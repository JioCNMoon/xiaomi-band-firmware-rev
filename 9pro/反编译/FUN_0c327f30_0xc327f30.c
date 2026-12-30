// FUN_0c327f30 @ 0xc327f30  (thumb)

undefined4 FUN_0c327f30(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_28 [6];
  undefined1 auStack_22 [16];
  undefined1 uStack_12;
  undefined1 uStack_11;
  
  iVar1 = FUN_0c312630(0x200d5150,0,6,param_1 + 6);
  func_0x0c4349f0(auStack_28,param_1 + 6,6);
  if ((iVar1 == 0) || (-1 < *(int *)(iVar1 + 0x108) << 0x1f)) {
    uStack_11 = 0;
    func_0x0c4349c0(auStack_22,0,0x10);
  }
  else {
    uStack_11 = 1;
    func_0x0c4349f0(auStack_22,iVar1 + 0xe7,0x10);
    uStack_12 = *(undefined1 *)(iVar1 + 0xf7);
  }
  if (iRam200d4eac != 0) {
    uVar2 = FUN_0c322858(0,0x10000000,auStack_28,0x18,0);
    pluginsInstalled(iRam200d4eac,&UNK_0c3a0841,&UNK_0c3977b1,uVar2,1);
  }
  return 1;
}


