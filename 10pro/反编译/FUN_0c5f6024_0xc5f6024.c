// FUN_0c5f6024 @ 0xc5f6024  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c5f6024(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  short sVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  uint uVar8;
  int unaff_r9;
  int *unaff_r10;
  undefined4 *in_r12;
  char in_ZR;
  bool bVar9;
  
  uVar4 = uRam2cbff8a4;
  uVar3 = uRam2cbff8a0;
  uVar5 = uRam2cbff89c;
  if (in_ZR == '\0') {
    *(uint *)((int)in_r12 + 0xcbf) = (uint)*(byte *)(unaff_r8 - 0xbf);
    sVar1 = (short)(param_1 >> 0x1f);
    *(short *)((param_1 >> 0x1f) + param_4) = sVar1;
    *(undefined2 *)((param_1 >> 0x1f) + param_4) = 0x12;
    *(short *)(param_4 * 2) = sVar1;
    FUN_0c5ed29c(0x2cbff768,param_2,*(undefined4 *)((int)in_r12 + 0xcbf));
    FUN_0c135d0c(1000);
  }
  else {
    *in_r12 = uRam2cbff898;
    in_r12[1] = uVar5;
    in_r12[2] = uVar3;
    in_r12[3] = uVar4;
    uVar3 = uRam2cbff8b0;
    uVar5 = uRam2cbff8ac;
    in_r12[4] = uRam2cbff8a8;
    in_r12[5] = uVar5;
    *(short *)(in_r12 + 6) = (short)uVar3;
    do {
      iVar6 = FUN_0c12a8bc(unaff_r6 + unaff_r8,0x100 - unaff_r8,0x2cbff908,
                 *(undefined4 *)(*unaff_r10 + unaff_r5 * 0x28 + 0x4b8));
      bVar9 = unaff_r5 == 4;
      unaff_r8 = unaff_r8 + iVar6;
      unaff_r5 = unaff_r5 + 1;
      if (bVar9) goto LAB_0c5f617e;
    } while (unaff_r8 < 0x101);
    FUN_0c130d20(3,0x2cbff8cc);
LAB_0c5f617e:
    iVar6 = 5;
    uVar8 = 0;
    do {
      iVar7 = FUN_0c12a8bc(unaff_r9 + uVar8,0x100 - uVar8,0x2cbff908,
                 *(undefined4 *)(*unaff_r10 + iVar6 * 0x28 + 0x4b8));
      bVar9 = iVar6 == 9;
      uVar8 = uVar8 + iVar7;
      iVar6 = iVar6 + 1;
      if (bVar9) goto LAB_0c5f5df2;
    } while (uVar8 < 0x101);
    FUN_0c130d20(3,0x2cbff8cc);
LAB_0c5f5df2:
    FUN_0c5ed29c(0x2cb417c4);
    FUN_0c5ed29c(0x2cb417c4);
    FUN_0c135d0c(1000);
    uVar5 = FUN_0c2266f8(*(undefined4 *)(unaff_r7 + 4));
    FUN_0c130d20(1,0x2cbff9cc,*(undefined4 *)(unaff_r4 * 0xa8 + 0x20124f74),uVar5);
  }
  puVar2 = puRam0c5f6010;
  *_FUN_0c5f600c = 0;
  uRam20124ee3 = 0;
  *puVar2 = 0;
  uRam20124ee2 = 0;
  uRam20124ee1 = 0;
  aod_alarm_cb();
  aod_alarm_cb();
  if (*unaff_r10 != 0) {
    aod_alarm_cb();
    *unaff_r10 = 0;
  }
  uRam20124ee8 = 0;
  return 1;
}


