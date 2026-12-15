// FUN_0ca58b88 @ 0xca58b88  (thumb)

undefined4 FUN_0ca58b88(byte *param_1,ushort *param_2,uint *param_3)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  if (*param_1 != 2) {
    return 0xffffff9f;
  }
  if (*param_3 < 0x10) {
    uVar2 = 0xffffffda;
  }
  else if (param_1[1] == 1) {
    iVar3 = *(int *)(param_1 + 4);
    param_2[1] = *(ushort *)(iVar3 + 0x6c);
    iVar4 = *(int *)(iVar3 + 0x34);
    iVar3 = *(int *)(iVar3 + 0x38);
    if (iVar4 == 0) {
      bVar1 = *param_1;
      param_2[2] = 0;
      param_2[3] = 0;
      *param_2 = (ushort)bVar1;
      param_2[4] = 0;
      param_2[5] = 0;
      param_2[6] = 0;
      param_2[7] = 0;
      *param_3 = 0x10;
    }
    else {
      FUN_0ca42594(*(int *)(param_1 + 4) + 0x10);
      if (iVar3 == 0) {
        iVar3 = iVar4;
      }
      iVar3 = FUN_0ca5bfb0(iVar4,iVar3);
      if (iVar3 == 0) {
        FUN_0ca42720(*(int *)(param_1 + 4) + 0x10);
        return 0xffffffea;
      }
      *param_2 = (ushort)*param_1;
      uVar2 = *(undefined4 *)(iVar3 + 0x34);
      param_2[4] = 0;
      param_2[5] = 0;
      *(undefined4 *)(param_2 + 2) = uVar2;
      param_2[6] = 0;
      param_2[7] = 0;
      *param_3 = 0x10;
      FUN_0ca42720(*(int *)(param_1 + 4) + 0x10);
    }
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffa1;
  }
  return uVar2;
}


