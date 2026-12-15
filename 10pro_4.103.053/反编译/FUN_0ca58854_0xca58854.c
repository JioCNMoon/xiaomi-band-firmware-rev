// FUN_0ca58854 @ 0xca58854  (thumb)

undefined4 FUN_0ca58854(int param_1,int param_2,int param_3,uint *param_4,uint param_5)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  if (param_2 != 0) {
    return 0xffffffa4;
  }
  if (param_3 == 0x18) {
    if ((param_4 == (uint *)0x0) || (param_5 == 0)) {
      return 0xffffffea;
    }
    iVar2 = *(int *)(param_1 + 4);
    if (param_5 < 4) {
      uVar4 = (uint)(byte)*param_4;
    }
    else {
      uVar4 = *param_4;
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
    if (param_3 != 0x19) {
      return 0xffffffa4;
    }
    iVar2 = *(int *)(param_1 + 4);
    if (param_5 < 4) {
      bVar1 = (byte)*param_4;
    }
    else {
      if (0xff < *param_4) {
        return 0xffffffea;
      }
      bVar1 = (byte)*param_4;
    }
    iVar3 = iVar2 + 0x10;
    FUN_0ca42594(iVar3);
    *(byte *)(iVar2 + 0x31) = bVar1;
    FUN_0ca42720(iVar3);
  }
  return 0;
}


