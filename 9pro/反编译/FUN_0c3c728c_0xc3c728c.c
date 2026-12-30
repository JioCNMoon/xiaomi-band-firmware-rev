// FUN_0c3c728c @ 0xc3c728c  (thumb)

undefined4 FUN_0c3c728c(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uStack_4b8;
  int iStack_4b4;
  undefined1 uStack_4b0;
  int iStack_4ac;
  int iStack_4a8;
  int iStack_4a4;
  
  iVar1 = FUN_0c07110c(1);
  if (iVar1 != 0) {
    func_0x0c4349f0(iVar1,param_1,param_2);
  }
  func_0x0c4349c0(&uStack_4b8,0,0x4a0);
  uStack_4b8 = *(undefined4 *)(iRam200d6b08 + 8);
  iStack_4b4 = iRam200d6b08;
  uStack_4b0 = 0x50;
  iStack_4a4 = param_2;
  if (iVar1 == 0) {
    iStack_4a4 = 0;
  }
  iStack_4ac = -(uint)(param_2 == 0);
  iStack_4a8 = iVar1;
  FUN_0c472020(1,&uStack_4b8,0x4a0);
  return 0;
}


