//  @ 0xc30340c  (thumb)

undefined4 FUN_0c30340c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_14 [4];
  
  iVar3 = *(int *)(*(int *)(param_1 + 0x1c) + 8);
  if ((iVar3 == 0) && (iVar1 = func_0x0c3078d0(0), iVar1 < 0)) {
    FUN_0c2ff1ae(0xffffffdc);
  }
  else {
    FUN_0c3029d4();
    if ((iVar3 == 0) && (iVar3 = func_0x0c307788(0,auStack_14), iVar3 == 0)) {
      uVar2 = 0xffffffed;
    }
    else if (*(int *)(iVar3 + 0xe4) == 0) {
      uVar2 = 0xffffffea;
    }
    else {
      if (*(int *)(iVar3 + 0xe8) == 0) {
        func_0x0c428a0a(iVar3);
        func_0x0c472d00(iVar3);
        FUN_0c302580();
        return 0;
      }
      uVar2 = 0xffffffe2;
    }
    FUN_0c2ff1ae(uVar2);
    FUN_0c302580();
  }
  uVar2 = FUN_0c2ff1be();
  return uVar2;
}


