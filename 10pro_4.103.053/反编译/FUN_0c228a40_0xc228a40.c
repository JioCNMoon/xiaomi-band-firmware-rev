// FUN_0c228a40 @ 0xc228a40  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c228cd8) */
/* WARNING: Removing unreachable block (ram,0x0c228ce0) */
/* WARNING: Removing unreachable block (ram,0x0c228cea) */
/* WARNING: Removing unreachable block (ram,0x0c228da6) */
/* WARNING: Removing unreachable block (ram,0x0c228cf4) */
/* WARNING: Removing unreachable block (ram,0x0c228d08) */
/* WARNING: Removing unreachable block (ram,0x0c228d0a) */
/* WARNING: Removing unreachable block (ram,0x0c228d7c) */
/* WARNING: Removing unreachable block (ram,0x0c228dae) */
/* WARNING: Removing unreachable block (ram,0x0c228d8a) */
/* WARNING: Removing unreachable block (ram,0x0c228d9a) */
/* WARNING: Removing unreachable block (ram,0x0c228d0c) */

undefined8 FUN_0c228a40(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined2 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int extraout_r1;
  int *piVar5;
  uint uVar6;
  undefined8 uVar7;
  longlong lVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined4 uVar11;
  undefined4 uStack_d0;
  longlong lStack_c8;
  undefined8 auStack_c0 [9];
  uint uStack_74;
  undefined8 uStack_50;
  undefined1 auStack_44 [36];
  int iStack_20;
  
  if ((param_4 != -1) || (*(short *)(param_3 + 6) != 10)) {
LAB_0c228aee:
    FUN_0c22687c(param_1,0x2cbe2364);
    return 0x600000000;
  }
  piVar5 = *(int **)(param_3 + 0x20);
  uVar6 = *(uint *)(param_3 + 0x24);
  if (uVar6 == 0) {
    uVar7 = FUN_0ca9d338(piVar5);
    goto LAB_0c228a62;
  }
  if (uVar6 + 0xb < 0x12) goto LAB_0c228aee;
  if (uVar6 < 0xfffffff5) {
    uVar7 = CONCAT44(uVar6 + 0x7ff8000c,piVar5);
LAB_0c228a62:
    uVar11 = (undefined4)((ulonglong)uVar7 >> 0x20);
    uVar4 = (undefined4)uVar7;
    iVar2 = FUN_0ca9d940(uVar4,uVar11,uVar4,uVar11);
    if (iVar2 == 0) {
      uVar7 = FUN_0ca9de14(uVar4,uVar11);
      uStack_50 = FUN_0ca9dcb8((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),1000,0);
      FUN_0ca52f8c(&uStack_50,auStack_44);
      iVar2 = -(iStack_20 / 0x3c);
      uVar4 = 0;
    }
    else {
      iVar2 = 0;
      uVar4 = 0xfffffff4;
    }
    return CONCAT44(uVar4,iVar2);
  }
  *piVar5 = *piVar5 + 1;
  uVar7 = FUN_0c2217d4();
  iVar2 = (int)((ulonglong)uVar7 >> 0x20);
  if (iVar2 == 6) {
    return 0x600000000;
  }
  if (0x11 < iVar2 + 0xbU) {
    uVar7 = CONCAT44(iVar2 + 0x7ff8000c,(int)uVar7);
    goto LAB_0c228a62;
  }
  if (iVar2 == 0) {
    uVar7 = FUN_0ca9d338();
    goto LAB_0c228a62;
  }
  FUN_0ca47fd4();
  uVar1 = *(undefined2 *)(*(ushort *)(extraout_r1 + 4) + 4);
  uStack_74 = uVar6 + 0xb;
  uVar7 = FUN_0c226fec(uVar1,&lStack_c8);
  if ((int)uVar7 != 0) {
    return 0x600000000;
  }
  piVar5 = (int *)*uStack_50._4_4_;
  uVar6 = uStack_50._4_4_[1];
  if (uVar6 < 0xfffffff5) {
    if (uVar6 < 3) goto LAB_0c228b5a;
    if (uVar6 + 0xb < 0x12) goto LAB_0c228c88;
    lVar8 = CONCAT44(uVar6 + 0x7ff8000c,piVar5);
  }
  else {
    *piVar5 = *piVar5 + 1;
LAB_0c228c88:
    uVar7 = FUN_0c2217d4(uVar1,(int)((ulonglong)uVar7 >> 0x20),piVar5);
    iVar2 = (int)((ulonglong)uVar7 >> 0x20);
    if (iVar2 == 6) {
      return 0x600000000;
    }
    if (iVar2 + 0xbU < 0x12) {
      if (iVar2 != 0) goto LAB_0c228ca2;
LAB_0c228b5a:
      lVar8 = FUN_0ca9d338();
    }
    else {
      lVar8 = CONCAT44(iVar2 + 0x7ff8000c,(int)uVar7);
    }
  }
  uVar4 = (undefined4)lVar8;
  uVar6 = (uint)((ulonglong)lVar8 >> 0x20) & 0x7fffffff;
  iVar2 = FUN_0ca9d940(uVar4,uVar6,0xffffffff,0x7fefffff);
  lStack_c8 = lVar8;
  if ((iVar2 == 0) && (iVar2 = FUN_0ca9d92c(uVar4,uVar6,0xffffffff,0x7fefffff), iVar2 == 0)) {
    lVar8 = FUN_0ca9f950(uVar4);
    uVar4 = (undefined4)((ulonglong)lVar8 >> 0x20);
    uVar11 = (undefined4)lVar8;
    lStack_c8 = lVar8;
    iVar2 = FUN_0ca9d918(uVar11,uVar4,0,0);
    if ((iVar2 != 0) && (iVar2 = FUN_0ca9d8f0(uVar11,uVar4,0,0x40590000), iVar2 != 0)) {
      lStack_c8 = FUN_0ca9d0a0(uVar11,uVar4,0,0x409db000);
      lVar8 = lStack_c8;
    }
  }
  uVar6 = (uint)((ulonglong)lVar8 >> 0x20);
  piVar5 = (int *)lVar8;
  piVar3 = (int *)FUN_0ca9d96c(piVar5,uVar6);
  lVar9 = FUN_0ca9d338();
  if (lVar8 == lVar9) {
    uVar6 = 0;
    piVar5 = piVar3;
  }
  else if ((uVar6 & 0x7fffffff) < 0x7ff00000 ||
           0x7ff00000 - (uVar6 & 0x7fffffff) < (uint)(piVar5 == (int *)0x0)) {
    uVar6 = uVar6 + 0x8007fff4;
  }
  else {
    uVar6 = 0xfffffff4;
    piVar5 = (int *)0x0;
  }
  uVar4 = 1;
  uVar11 = 1;
  puVar10 = auStack_c0;
  uVar7 = FUN_0c227088(uVar1);
  if ((int)uVar7 < 0) {
    return 0x600000000;
  }
  if ((int)uVar7 == 0) goto code_r0x0c22687c;
  if (uVar6 < 0xfffffff5) {
    if (uVar6 < 3) goto LAB_0c228d4e;
    if (uVar6 + 0xb < 0x12) goto LAB_0c228d1c;
    uVar7 = CONCAT44(uVar6 + 0x7ff8000c,piVar5);
  }
  else {
    *piVar5 = *piVar5 + 1;
LAB_0c228d1c:
    uVar7 = FUN_0c2217d4(uVar1,(int)((ulonglong)uVar7 >> 0x20),piVar5,uVar6,puVar10,uVar4,uVar11);
    iVar2 = (int)((ulonglong)uVar7 >> 0x20);
    piVar5 = (int *)uVar7;
    if (iVar2 == 6) {
      return 0x600000000;
    }
    if (iVar2 + 0xbU < 0x12) {
      if (iVar2 != 0) {
LAB_0c228ca2:
        FUN_0ca47fd4();
        return 0x600000000;
      }
LAB_0c228d4e:
      uVar7 = FUN_0ca9d338(piVar5);
    }
    else {
      uVar7 = CONCAT44(iVar2 + 0x7ff8000c,piVar5);
    }
  }
  uStack_d0 = (undefined4)uVar7;
  uVar6 = (uint)((ulonglong)uVar7 >> 0x20) & 0x7fffffff;
  iVar2 = FUN_0ca9d940(uStack_d0,uVar6);
  if ((iVar2 == 0) && (iVar2 = FUN_0ca9d92c(uStack_d0,uVar6), iVar2 == 0)) {
    auStack_c0[0] = FUN_0ca9f950(uStack_d0);
    FUN_0c211260(auStack_c0,1);
  }
code_r0x0c22687c:
  uVar7 = FUN_0c226198(uVar1,4,0x2cbe2364);
  return uVar7;
}


