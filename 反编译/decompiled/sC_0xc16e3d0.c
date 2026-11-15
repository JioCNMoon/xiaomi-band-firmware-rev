/* sC @ 0xc16e3d0 */

undefined4
sC(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,uint param_6,
  undefined4 param_7,undefined4 param_8,undefined4 param_9,uint param_10)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint unaff_r4;
  int unaff_r5;
  undefined1 *unaff_r6;
  int iVar5;
  undefined4 *unaff_r10;
  
  iVar4 = *(int *)(param_4 + unaff_r5 * 4) + unaff_r4 * 0x20;
  *(uint *)(iVar4 + 0x210) = *(uint *)(iVar4 + 0x210) & 0xfffffffd;
  uVar3 = *(uint *)(unaff_r6 + 0x14);
  if (uVar3 != 0) {
    *(uint *)(iRam0c16e418 + (param_3 + unaff_r4) * 4) = uVar3;
    uVar3 = 0xc000;
  }
  bVar1 = unaff_r6[1];
  iVar5 = *(int *)(iRam0c16e414 + unaff_r5 * 4);
  iVar4 = 1 << (unaff_r4 & 0xff);
  *(int *)(iVar5 + 8) = iVar4;
  *(int *)(iVar5 + 0x10) = iVar4;
  iVar4 = iVar5 + unaff_r4 * 0x20;
  *(undefined4 *)(iVar4 + 0x100) = *unaff_r10;
  *(undefined4 *)(iVar4 + 0x104) = unaff_r10[1];
  iVar4 = iVar5 + unaff_r4 * 0x20;
  *(undefined4 *)(iVar4 + 0x108) = unaff_r10[2];
  *(undefined4 *)(iVar4 + 0x10c) = unaff_r10[3];
  *(uint *)(iVar4 + 0x110) =
       (param_10 >> 8 & 0x1f) << 1 | (param_10 >> 0x10 & 0x1f) << 6 | (param_6 & 7) << 0xb |
       (uint)(0xf < bVar1) << 0x13 | uVar3;
  uVar2 = func_0x0c4c886c();
  if (*(code **)(unaff_r6 + 0x18) != (code *)0x0) {
    (**(code **)(unaff_r6 + 0x18))(*unaff_r6);
  }
  iVar5 = iVar5 + unaff_r4 * 0x20;
  *(uint *)(iVar5 + 0x110) = *(uint *)(iVar5 + 0x110) | 1;
  func_0x0c4c8c04(uVar2);
  return param_7;
}

