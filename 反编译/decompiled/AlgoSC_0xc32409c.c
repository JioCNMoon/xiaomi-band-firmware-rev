/* AlgoSC @ 0xc32409c */

undefined4 AlgoSC(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *unaff_r4;
  undefined4 uVar4;
  undefined4 *unaff_r7;
  
  func_0x0c142034();
  func_0x0c134ac4();
  if (unaff_r4 != (undefined4 *)0x0) {
    iVar3 = unaff_r7[9];
    uVar1 = unaff_r7[4];
    uVar2 = unaff_r7[5];
    uVar4 = unaff_r7[6];
    unaff_r4[4] = unaff_r7[8] + 1;
    unaff_r4[5] = iVar3 + 0x76c;
    *unaff_r4 = uVar1;
    unaff_r4[1] = uVar2;
    unaff_r4[2] = uVar4;
    unaff_r4[3] = unaff_r7[7];
    func_0x0c130d74(6,uRam0c3240ec,uRam0c3240e8);
  }
  return *unaff_r7;
}

