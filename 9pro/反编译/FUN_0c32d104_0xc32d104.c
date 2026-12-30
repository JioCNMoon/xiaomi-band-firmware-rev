// FUN_0c32d104 @ 0xc32d104  (thumb)

int FUN_0c32d104(undefined4 param_1)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined1 auStack_18 [6];
  undefined2 uStack_12;
  
  iVar2 = FUN_0c32ce24();
  if ((iVar2 == 0) || ((*(uint *)(iVar2 + 8) & 0x8005) == 0)) {
    uVar3 = 0;
    iVar4 = iRam200d5160;
    while (iVar4 != 0) {
      puVar1 = (uint *)(iVar4 + 8);
      iVar4 = *(int *)(iVar4 + -8);
      if ((*puVar1 & 0x8005) != 0) {
        uVar3 = uVar3 + 1;
      }
    }
    if (0xe < uVar3) {
      FUN_0c324340(param_1,0,8);
      return 0;
    }
    if (iVar2 == 0) {
      uStack_12 = 0x100;
      func_0x0c4349f0(auStack_18,param_1,6);
      iVar2 = FUN_0c324778(auStack_18);
      if (iVar2 == 0) {
        return 0;
      }
      goto LAB_0c32d16a;
    }
  }
  *(uint *)(iVar2 + 8) = *(uint *)(iVar2 + 8) & 0xfffffeff;
LAB_0c32d16a:
  *(uint *)(iVar2 + 8) = *(uint *)(iVar2 + 8) | 0x8000;
  return iVar2;
}


