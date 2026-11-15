/* FCFPF @ 0xc25b004 */

undefined8 FCFPF(undefined2 param_1)

{
  uint uVar1;
  int iVar2;
  int unaff_r4;
  uint uVar3;
  uint uVar4;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  undefined8 uVar5;
  
  *(undefined2 *)(unaff_r6 + 0xe) = param_1;
  uVar5 = func_0x0c67e7ac();
  iVar2 = (int)((ulonglong)uVar5 >> 0x20);
  uVar4 = (uint)uVar5;
  if ((int)((unaff_r4 - iVar2) - (uint)(unaff_r8 < uVar4)) < 0 ==
      (SBORROW4(unaff_r4,iVar2) != SBORROW4(unaff_r4 - iVar2,(uint)(unaff_r8 < uVar4)))) {
    uVar3 = uVar4 * 1000;
    uVar4 = (((((iVar2 << 5 | uVar4 >> 0x1b) - iVar2) - (uint)(uVar4 * 0x20 < uVar4)) * 4 |
             uVar4 * 0x1f >> 0x1e) + iVar2 + (uint)CARRY4(uVar4 * 0x7c,uVar4)) * 8 |
            uVar4 * 0x7d >> 0x1d;
  }
  else {
    uVar3 = 0xffffffff;
    uVar4 = 0x7fffffff;
  }
  uVar5 = func_0x0c2615e4(*(undefined4 *)(unaff_r7 + 0x30),*(undefined4 *)(unaff_r7 + 0x34),
                          *(undefined4 *)(unaff_r7 + 0x38),*(undefined4 *)(unaff_r7 + 0x3c));
  iVar2 = (int)((ulonglong)uVar5 >> 0x20);
  uVar1 = (uint)uVar5;
  if ((int)((iVar2 - uVar4) - (uint)(uVar1 < uVar3)) < 0 ==
      (SBORROW4(iVar2,uVar4) != SBORROW4(iVar2 - uVar4,(uint)(uVar1 < uVar3)))) {
    return 0;
  }
  return CONCAT44((uVar4 - iVar2) - (uint)(uVar3 < uVar1),uVar3 - uVar1);
}

