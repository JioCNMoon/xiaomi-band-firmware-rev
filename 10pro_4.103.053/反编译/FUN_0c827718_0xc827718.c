// FUN_0c827718 @ 0xc827718  (thumb)

void FUN_0c827718(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_24 [8];
  
  if (*(int *)(param_1 + 0x40) == 0) {
    return;
  }
  if ((*(int *)(param_1 + 0x54) == 0) || (*(int *)(param_1 + 0x50) == 0)) {
    return;
  }
  iVar5 = param_1 + 0x44;
  FUN_0c8270f0();
  puVar3 = *(undefined4 **)(param_1 + 0x40);
  iVar4 = puVar3[2];
LAB_0c827748:
  do {
    puVar3 = (undefined4 *)func_0x0c596278(iVar5,puVar3);
    iVar2 = iVar4;
joined_r0x0c827752:
    if (puVar3 == (undefined4 *)0x0) {
      iVar4 = *(int *)(param_1 + 0x40);
      iVar2 = *(int *)(iVar4 + 8);
      while( true ) {
        iVar4 = func_0x0c597628(iVar5,iVar4);
        iVar2 = iVar2 + 1;
        if (iVar4 == 0) break;
        *(int *)(iVar4 + 8) = iVar2;
        FUN_0c8270f0(param_1,iVar4);
      }
      return;
    }
    iVar4 = iVar2 + -1;
    uVar1 = *puVar3;
    puVar3[2] = iVar4;
    if ((iVar2 < 0 != SCARRY4(iVar4,1)) || (*(int *)(param_1 + 0x50) <= iVar4)) {
      func_0x0c596cf0(uVar1,1);
      goto LAB_0c827748;
    }
    if (*(char *)(param_1 + 0x58) == '\0') {
      if (iVar2 == 0) {
        func_0x0c596cf0(uVar1);
        goto LAB_0c827748;
      }
      func_0x0c5964b8(uVar1,1);
LAB_0c827774:
      uVar1 = puVar3[1];
      iVar2 = *(int *)(*(int *)(param_1 + 0x54) + iVar4 * 4);
      if (iVar2 == 1) goto LAB_0c8277da;
      auStack_24[2] = (char)((uint)iVar2 >> 0x10);
      auStack_24._0_2_ = *(undefined2 *)(*(int *)(param_1 + 0x54) + iVar4 * 4);
      func_0x0c5964d0(uVar1,auStack_24._0_3_,0);
      puVar3 = (undefined4 *)func_0x0c596278(iVar5,puVar3);
      iVar2 = iVar4;
      goto joined_r0x0c827752;
    }
    func_0x0c5964b8(uVar1,1);
    if (iVar2 != 0) goto LAB_0c827774;
    uVar1 = puVar3[1];
LAB_0c8277da:
    func_0x0c5964d0(uVar1,0xffffff,0);
  } while( true );
}


