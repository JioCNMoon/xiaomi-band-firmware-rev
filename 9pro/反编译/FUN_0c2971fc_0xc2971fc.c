//  @ 0xc2971fc  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c29724e) */

int FUN_0c2971fc(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  undefined4 uStack00000020;
  
  *(short *)(unaff_r5 + 0x2c) = (short)unaff_r7;
  *(short *)(unaff_r7 + 0x2c) = (short)param_3;
  uRam0000003a = 0x19;
  *(undefined2 *)(param_3 + 0x2e) = 0x19;
  *(undefined2 *)(unaff_r4 + 0x2e) = 0x19;
  uRam00000047 = 0x19;
  uStack00000020 = param_1;
  if (iRam200cec80 == 0) {
    uVar3 = 0x2c69545e;
  }
  else {
    uVar3 = 0;
    func_0x0c06b0e8(6,0x2c6c8600,0x2c6c66a1,0x2c6c9c84,0);
    iVar1 = func_0x0c1f02b4(0xc);
    if (iVar1 != 0) {
      iVar2 = func_0x0c292be0();
      if (iVar2 == 1) {
        func_0x0c06b0e8(6,0x2c6c8616,0x2c6c66a1,0x2c6c9c84,uVar3);
        func_0x0c464704(iVar1,0x2c62996e,10);
        func_0x0c42d058(iVar1);
        iVar2 = iRam200cec80;
        uVar3 = func_0x0c293440(iVar1);
        *(undefined4 *)(iVar2 + 0x1c) = uVar3;
        return iVar1;
      }
      FUN_0c2970e4(iVar1,**(undefined4 **)(*(int *)(iRam200cec80 + 0x20) + 4),10,&UNK_0c31226f);
      return iVar1;
    }
    uVar3 = 0x2c6c6802;
  }
  func_0x0c06b0e8(3,0x2c63b1de,0x2c6c66a1,0x2c6c9c84,uVar3);
  return 0;
}


