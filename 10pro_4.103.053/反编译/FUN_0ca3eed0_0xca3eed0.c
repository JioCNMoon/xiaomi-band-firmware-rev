// FUN_0ca3eed0 @ 0xca3eed0  (thumb)

int FUN_0ca3eed0(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined1 auStack_78 [8];
  undefined4 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined8 uStack_58;
  
  func_0x0cbbb510(param_2,0,0xa8);
  iVar1 = FUN_0ca284b8(param_1,1);
  *(int *)(param_2 + 0x9c) = iVar1;
  if (iVar1 < 0) {
    piVar2 = (int *)FUN_0ca40254();
    return -*piVar2;
  }
  iVar1 = FUN_0ca27958(iVar1,auStack_78);
  if (iVar1 < 0) {
    piVar2 = (int *)FUN_0ca40254();
    if (0 < *piVar2) {
      return -*piVar2;
    }
  }
  else {
    *(undefined8 *)(param_2 + 0x18) = uStack_58;
    *(undefined4 *)(param_2 + 0x20) = uStack_68;
    *(undefined4 *)(param_2 + 0x24) = uStack_64;
    *(undefined4 *)(param_2 + 0x28) = uStack_70;
  }
  iVar3 = param_2 + 0x2c;
  iVar1 = FUN_0ca3f3f4(param_2,iVar3,0x34);
  if (iVar1 < 0) {
    return iVar1;
  }
  if ((iVar3 != 0) && (iVar1 = FUN_0ca4ed90(iVar3,0x2ce276f4,4), iVar1 == 0)) {
    if (2 < (ushort)(*(short *)(param_2 + 0x3c) - 1U)) {
      return -0x16;
    }
    iVar1 = FUN_0ca41bcc(iVar3);
    if (iVar1 != 0) {
      return 0;
    }
  }
  return -8;
}


