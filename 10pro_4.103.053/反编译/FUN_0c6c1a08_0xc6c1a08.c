// FUN_0c6c1a08 @ 0xc6c1a08  (thumb)

int FUN_0c6c1a08(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uStack_20;
  int iStack_1c;
  
  uStack_20 = 0;
  iStack_1c = 0;
  iVar1 = FUN_0c5f77ac();
  if (iVar1 != 0) {
    func_0x0c596be0(iVar1,0x90,0);
    if (*(byte *)(param_2 + 0x34) - 1 < 3) {
      uVar5 = 0xac;
    }
    else {
      uVar5 = 0xe4;
    }
    *(undefined4 *)(param_1 + 0x44) = uVar5;
    FUN_0c5f7ad4(param_1,1);
    uVar2 = FUN_0c909348(0x20119f80);
    func_0x0c595d58(iVar1,uVar2,0);
    func_0x0c596420(iVar1,uVar5);
    func_0x0c596670(iVar1,0x200007d1);
    func_0x0c5974f0(iVar1);
    FUN_0c874a64(iVar1,&uStack_20);
    iVar1 = iStack_1c;
  }
  iVar3 = func_0x0c596100(param_1,0,0x10);
  iVar4 = func_0x0c596100(param_1,0,0x11);
  iVar1 = iVar4 + iVar3 + iVar1;
  if (iVar1 < 0x78) {
    iVar1 = 0x78;
  }
  return iVar1;
}


