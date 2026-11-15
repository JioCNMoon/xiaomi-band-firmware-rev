/* unregister @ 0xc46166c */

void unregister(undefined4 param_1,uint *param_2,uint param_3,uint param_4)

{
  byte bVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  byte bVar5;
  int iVar6;
  uint *puVar7;
  int extraout_r1;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  uint unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  uint unaff_r7;
  
  *param_2 = param_4;
  param_2[1] = unaff_r4;
  param_2[2] = unaff_r5;
  param_2[3] = unaff_r7;
  param_2[4] = param_3;
  param_2[5] = param_4;
  param_2[6] = unaff_r5;
  param_2[7] = unaff_r7;
  param_2[8] = param_3;
  param_2[9] = unaff_r7;
  puVar7 = (uint *)(param_3 * -0x80000000);
  *puVar7 = param_3;
  puVar7[1] = param_4;
  uRam00000014 = param_3 >> 0x1f & ~unaff_r6;
  uRam00000000 = param_3;
  uRam00000004 = uRam00000014;
  uRam00000008 = unaff_r7;
  puVar7[2] = param_3;
  puVar7[3] = uRam00000014;
  puVar7[4] = unaff_r5;
  puVar7[5] = param_3;
  puVar7[6] = param_4;
  puVar7[7] = uRam00000014;
  puVar7[8] = unaff_r6;
  uRam0000000c = param_3;
  uRam00000010 = param_4;
  uRam00000018 = unaff_r5;
  uRam0000001c = param_3;
  uRam00000020 = uRam00000014;
  uRam00000024 = unaff_r6;
  if (((iRam00000029 == 0) || (unaff_r5 << 0x18 != iRam0c461764)) ||
     (*(char *)(iRam00000029 + 8) == '\x02')) {
    return;
  }
  func_0x0c130d74(3,uRam0c461770,uRam0c46176c,uRam0c461768);
  iVar6 = func_0x0c44cd04();
  piVar2 = piRam0c461774;
  if (iVar6 != 0) {
    return;
  }
  if ((*piRam0c461774 == 0) || (iVar6 = func_0x0c4c9004(), iVar6 == 0)) {
    func_0x0c130d74(3,uRam0c46178c,uRam0c46176c,uRam0c461788);
    return;
  }
  iVar6 = *piVar2;
  bVar5 = func_0x0c1316b8(0);
  uVar4 = uRam0c461780;
  uVar3 = uRam0c46177c;
  uVar8 = uRam0c46176c;
  bVar5 = bVar5 & 3;
  if (extraout_r1 < 0) {
    bVar5 = (bVar5 - 1 | 0xfc) + 1;
  }
  uVar10 = (uint)bVar5;
  bVar1 = *pbRam0c461778;
  if (bVar1 == uVar10) {
    if (uVar10 == 3) {
      *pbRam0c461778 = 0;
      func_0x0c130d74((uint)bVar1,uVar4,uVar8,uVar3,0);
      uVar8 = uRam0c461790;
      goto code_r0x0c461728;
    }
    uVar9 = uVar10 + 1 & 0xff;
    bVar5 = (byte)(uVar10 + 1);
  }
  else {
    uVar9 = uVar10;
    uVar10 = uVar10 - 1 & 0xff;
  }
  *pbRam0c461778 = bVar5;
  func_0x0c130d74(3,uRam0c461780,uRam0c46176c,uRam0c46177c,uVar9);
  uVar8 = uRam0c461790;
  if (uVar10 < 3) {
    uVar8 = *(undefined4 *)(iRam0c461784 + uVar10 * 4);
  }
code_r0x0c461728:
  func_0x0c4c7ff4(iVar6,uVar8);
  return;
}

