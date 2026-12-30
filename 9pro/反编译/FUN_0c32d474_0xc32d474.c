// FUN_0c32d474 @ 0xc32d474  (thumb)

void FUN_0c32d474(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined *puStack_28;
  undefined2 uStack_24;
  undefined1 uStack_22;
  undefined1 uStack_21;
  
  iVar3 = *(int *)(param_3 + 0xc);
  if (((param_1 == 0) || (iVar1 = FUN_0c32ce24(param_3), iVar1 == 0)) ||
     (-1 < *(int *)(iVar1 + 8) << 0x1d)) {
    if (pcRam200d5278 != (code *)0x0) {
      (*pcRam200d5278)(param_3,iVar3,1);
    }
    FUN_0c070790(*(int *)(iVar3 + 0x24) + -4);
    FUN_0c070790(iVar3);
  }
  else {
    uVar4 = *(undefined4 *)(iVar3 + 0x24);
    *(undefined4 *)(iVar3 + 0x24) = 0;
    iVar3 = FUN_0c32893c(iVar1,5,iVar3);
    puStack_28 = &UNK_0c3a8c29;
    uStack_24 = *(undefined2 *)(iVar1 + 0xe);
    uStack_22 = (undefined1)*(undefined4 *)(iVar3 + 4);
    uStack_21 = 0;
    iVar3 = FUN_0c32a3a4(&puStack_28,0x74);
    FUN_0c30e976(iVar3 + 0xc,uVar4);
    if (param_2 == 0) {
      uVar2 = 0x72;
    }
    else {
      uVar2 = 0x70;
    }
    *(undefined2 *)(iVar3 + 0x14) = uVar2;
    pluginsInstalled(uRam200d513c,&UNK_0c3af0f5,&UNK_0c3af0f5,iVar3,1);
  }
  FUN_0c070790(param_3);
  return;
}


