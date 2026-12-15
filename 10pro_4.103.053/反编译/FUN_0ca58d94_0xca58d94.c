// FUN_0ca58d94 @ 0xca58d94  (thumb)

undefined4 FUN_0ca58d94(int param_1,int param_2,uint *param_3,uint param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  if (param_2 == 0x18) {
    if ((param_3 == (uint *)0x0) || (param_4 == 0)) {
      return 0xffffffea;
    }
    iVar2 = *(int *)(param_1 + 4);
    if (param_4 < 4) {
      uVar4 = (uint)(byte)*param_3;
    }
    else {
      uVar4 = *param_3;
    }
    FUN_0ca42594(iVar2 + 0x10);
    if (uVar4 == 0) {
      uVar4 = *(uint *)(iVar2 + 0x28) & 0xfeffffff;
    }
    else {
      uVar4 = *(uint *)(iVar2 + 0x28) | 0x1000000;
    }
    *(uint *)(iVar2 + 0x28) = uVar4;
    FUN_0ca42720(iVar2 + 0x10);
  }
  else {
    if (param_2 != 0x19) {
      return 0xffffffa4;
    }
    iVar2 = *(int *)(param_1 + 4);
    if (param_4 < 4) {
      bVar1 = (byte)*param_3;
    }
    else {
      if (0xff < *param_3) {
        return 0xffffffea;
      }
      bVar1 = (byte)*param_3;
    }
    iVar3 = iVar2 + 0x10;
    FUN_0ca42594(iVar3);
    *(byte *)(iVar2 + 0x31) = bVar1;
    FUN_0ca42720(iVar3);
  }
  return 0;
}


