// nandflash_block_is_bad @ 0xca207e1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int nandflash_block_is_bad(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  undefined4 uVar2;
  byte bVar3;
  int iVar4;
  undefined4 uVar5;
  int extraout_r3;
  int unaff_r5;
  uint uVar6;
  int unaff_r8;
  uint unaff_r9;
  int iVar7;
  undefined8 uVar8;
  
  uVar6 = *(uint *)(param_1 + 0x14);
  if (uVar6 == 0) {
    func_0x0ca3dfe4(_DAT_0ca208b0,0x32c,0,param_4,param_4);
    iVar4 = extraout_r3;
LAB_0ca20896:
    func_0x0ca3dfe4(_DAT_0ca208b0,0x334,unaff_r9,iVar4,param_4);
LAB_0ca208a2:
    uVar5 = 0x416d;
  }
  else {
    iVar4 = *(int *)(param_1 + 0x10);
    iVar7 = *(int *)(iVar4 + 0x20);
    unaff_r9 = 0;
    if (iVar7 == 0) goto LAB_0ca20896;
    unaff_r8 = iVar7 + 0xc;
    iVar4 = func_0x0ca42594(unaff_r8);
    if (iVar4 < 0) {
      return iVar4;
    }
    iVar4 = func_0x0ca20ac4(iVar7);
    if (iVar4 < 0) goto LAB_0ca20812;
    bVar1 = *(byte *)(uVar6 + 0x18);
    uVar6 = *(uint *)(uVar6 + 8);
    unaff_r9 = (uint)*(ushort *)(iVar7 + 10);
    func_0x0cbbb510(param_2,0,0x68);
    bVar3 = bVar1 & 7;
    unaff_r5 = param_2;
    if (bVar3 == 1) goto LAB_0ca208a2;
    if ((bVar1 & 6) != 2) {
      iVar4 = -2;
      goto LAB_0ca20812;
    }
    uVar5 = 0xa16d;
    if (bVar3 == 2) {
      uVar5 = 0x816d;
    }
    uVar2 = 0xa124;
    if (bVar3 == 2) {
      uVar2 = 0x8124;
    }
    if ((bVar1 & 8) == 0) {
      uVar5 = uVar2;
    }
  }
  iVar4 = 0;
  *(uint *)(unaff_r5 + 0x20) = uVar6;
  *(undefined4 *)(unaff_r5 + 8) = uVar5;
  *(short *)(unaff_r5 + 0x58) = (short)unaff_r9;
  *(undefined4 *)(unaff_r5 + 0x24) = 0;
  uVar8 = func_0x0ca9dcb8(uVar6 + unaff_r9 + -1,
                          (uint)CARRY4(uVar6,unaff_r9) - (uint)(uVar6 + unaff_r9 == 0),unaff_r9,0);
  *(undefined8 *)(unaff_r5 + 0x60) = uVar8;
LAB_0ca20812:
  func_0x0ca42720(unaff_r8);
  return iVar4;
}


