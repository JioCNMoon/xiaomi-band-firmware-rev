/* ROW_WRAP @ 0xc3fb498 */

void ROW_WRAP(int param_1,int param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 unaff_r4;
  uint uVar4;
  int *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int in_r12;
  undefined4 in_cr2;
  undefined4 uStack00000060;
  int iStack000000c0;
  undefined4 uStack000001b0;
  
  coprocessor_loadlong(0xc,in_cr2,in_r12 + -0x2cc);
  *(undefined4 *)(param_2 + 0x5c) = unaff_r4;
  *(undefined4 *)(param_1 + 0x34) = unaff_r4;
  *(undefined4 *)(unaff_r7 + 0x30) = unaff_r4;
  *(undefined4 *)(unaff_r6 + 0x30) = unaff_r4;
  uVar4 = (uint)*(ushort *)(unaff_r7 + 0x3e);
  unaff_r5[0x15] = param_1;
  *unaff_r5 = param_4;
  unaff_r5[1] = uVar4;
  *(undefined4 *)(unaff_r7 + 0x4c) = 0x10;
  unaff_r5[2] = param_3;
  unaff_r5[3] = uVar4;
  *(undefined4 *)(param_3 + 0x50) = 0x10;
  uStack000001b0 = 0x10;
  unaff_r5[4] = 0x10;
  unaff_r5[5] = param_4;
  unaff_r5[6] = uVar4;
  *(uint *)(unaff_r7 + 0x50) = uVar4;
  uStack00000060 = 0x10;
  *(uint *)(param_4 + 0x4c) = uVar4;
  *(uint *)(param_3 + 0x58) = uVar4;
  *(undefined4 *)(unaff_r6 + 0x58) = 0x10;
  iStack000000c0 = param_1;
  iVar2 = func_0x0c3fae10();
  if (iVar2 == 0) {
    iVar2 = func_0x0c1306b0(0x10,uRam0c3fb684);
    if (iVar2 != 0) {
      iVar2 = func_0x0c1306b0(0x10,uRam0c3fb688);
      if (iVar2 == 0) {
        iVar2 = 1;
      }
      else {
        iVar2 = func_0x0c1306b0(0x10,uRam0c3fb68c);
        if (iVar2 != 0) {
          func_0x0c130d74(3,uRam0c3fb698,uRam0c3fb694,uRam0c3fb690,0x10);
          goto code_r0x0c3fb530;
        }
        iVar2 = 2;
      }
    }
    uVar1 = *(undefined1 *)(iRam0c3fb69c + iVar2 * 0xc + 8);
    *puRam0c3fb6a0 = uVar1;
    func_0x0c130d74(6,uRam0c3fb6a4,uRam0c3fb694,uRam0c3fb690,uVar1,0x10);
  }
  else {
    iVar3 = func_0x0c1306b0(iVar2,uRam0c3fb684);
    if (iVar3 != 0) {
      iVar3 = func_0x0c1306b0(iVar2,uRam0c3fb688);
      if (iVar3 == 0) {
        iVar3 = 1;
      }
      else {
        iVar3 = func_0x0c1306b0(iVar2,uRam0c3fb68c);
        if (iVar3 != 0) {
          func_0x0c130d74(3,uRam0c3fb698,uRam0c3fb694,uRam0c3fb690,iVar2);
          goto code_r0x0c3fb530;
        }
        iVar3 = 2;
      }
    }
    uVar1 = *(undefined1 *)(iRam0c3fb69c + iVar3 * 0xc + 8);
    *puRam0c3fb6a0 = uVar1;
    func_0x0c130d74(6,uRam0c3fb6a4,uRam0c3fb694,uRam0c3fb690,uVar1,iVar2);
  }
code_r0x0c3fb530:
  func_0x0c3fafc8(0x10,0);
  iVar2 = func_0x0c3fae10(0x10);
  if (iVar2 == 0) {
    iVar2 = func_0x0c1306b0(0x10,uRam0c3fb684);
    if (iVar2 != 0) {
      iVar2 = func_0x0c1306b0(0x10,uRam0c3fb688);
      if (iVar2 == 0) {
        iVar2 = 1;
      }
      else {
        iVar2 = func_0x0c1306b0(0x10,uRam0c3fb68c);
        if (iVar2 != 0) {
          func_0x0c130d74(3,uRam0c3fb698,uRam0c3fb694,uRam0c3fb690,0x10);
          return;
        }
        iVar2 = 2;
      }
    }
    uVar1 = *(undefined1 *)(iRam0c3fb69c + iVar2 * 0xc + 8);
    *puRam0c3fb6a0 = uVar1;
    func_0x0c130d74(6,uRam0c3fb6a4,uRam0c3fb694,uRam0c3fb690,uVar1,0x10);
    return;
  }
  iVar3 = func_0x0c1306b0(iVar2,uRam0c3fb684);
  if (iVar3 != 0) {
    iVar3 = func_0x0c1306b0(iVar2,uRam0c3fb688);
    if (iVar3 == 0) {
      iVar3 = 1;
    }
    else {
      iVar3 = func_0x0c1306b0(iVar2,uRam0c3fb68c);
      if (iVar3 != 0) {
        func_0x0c130d74(3,uRam0c3fb698,uRam0c3fb694,uRam0c3fb690,iVar2);
        return;
      }
      iVar3 = 2;
    }
  }
  uVar1 = *(undefined1 *)(iRam0c3fb69c + iVar3 * 0xc + 8);
  *puRam0c3fb6a0 = uVar1;
  func_0x0c130d74(6,uRam0c3fb6a4,uRam0c3fb694,uRam0c3fb690,uVar1,iVar2);
  return;
}

