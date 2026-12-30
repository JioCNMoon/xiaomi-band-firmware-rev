// FUN_0c5f0d58 @ 0xc5f0d58  (thumb)

/* WARNING: Instruction at (ram,0x0c5f0ca8) overlaps instruction at (ram,0x0c5f0ca6)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c5f0d58(undefined4 param_1,undefined4 *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int extraout_r1;
  uint *unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 *unaff_r8;
  uint uVar4;
  uint unaff_r9;
  undefined8 uVar5;
  
  uVar3 = param_4 >> 0x17;
  *param_2 = param_3;
  param_2[1] = param_4;
  param_2[2] = unaff_r6;
  param_2[3] = unaff_r7;
  if (unaff_r4 < (uint *)0xbf) {
    if (unaff_r4 < (uint *)0xbf) {
      uVar3 = (uint)bRam0000002e;
      if (SBORROW4((int)unaff_r4,0xbf)) {
        uVar4 = *unaff_r4;
        FUN_0c67ddfc(*(undefined4 *)(uVar4 + 0xc0),0xf0002b00);
        FUN_0c67ddfc(*(undefined4 *)(uVar4 + 0xbc));
        FUN_0c67ddfc(*(undefined4 *)(uVar4 + 0xb8));
        iVar2 = FUN_0c12a8bc(unaff_r5 + uVar3,0x200 - uVar3,0x2cbfd2e8);
        uVar3 = iVar2 + uVar3;
        if (uVar3 < 0x201) {
          uVar4 = *unaff_r4;
          FUN_0c67ddfc(*(undefined4 *)(uVar4 + 0xcc));
          FUN_0c67ddfc(*(undefined4 *)(uVar4 + 200));
          FUN_0c67ddfc(*(undefined4 *)(uVar4 + 0xc4));
          iVar2 = FUN_0c12a8bc(unaff_r5 + uVar3,0x200 - uVar3,0x2cbfd2e8);
          uVar3 = iVar2 + uVar3;
          if (uVar3 < 0x201) {
            uVar4 = *unaff_r4;
            FUN_0c67ddfc(*(undefined4 *)(uVar4 + 0xd8));
            FUN_0c67ddfc(*(undefined4 *)(uVar4 + 0xd4));
            FUN_0c67ddfc(*(undefined4 *)(uVar4 + 0xd0));
            iVar2 = FUN_0c12a8bc(unaff_r5 + uVar3,0x200 - uVar3,0x2cbfd2e8);
            uVar3 = iVar2 + uVar3;
            if (uVar3 < 0x201) {
              uVar4 = *unaff_r4;
              FUN_0c67ddfc(*(undefined4 *)(uVar4 + 0xe4));
              FUN_0c67ddfc(*(undefined4 *)(uVar4 + 0xe0));
              FUN_0c67ddfc(*(undefined4 *)(uVar4 + 0xdc));
              FUN_0c12a8bc(unaff_r5 + uVar3,0x200 - uVar3,0x2cbfd2e8);
            }
          }
        }
      }
      FUN_0c5ed29c(0x2cbfd2fc);
      FUN_0c5ed29c(_FUN_0c5f0d58);
      func_0x0c4c8980();
      uVar3 = *unaff_r4;
      FUN_0c67ddfc(*(undefined4 *)(uVar3 + 0xf0));
      FUN_0c67ddfc(*(undefined4 *)(uVar3 + 0xec));
      FUN_0c67ddfc(*(undefined4 *)(uVar3 + 0xe8));
      iVar1 = FUN_0c12a8bc();
      if (0x200 < iVar1) goto LAB_0c5f0be0;
      uVar3 = *unaff_r4;
      FUN_0c67ddfc(*(undefined4 *)(uVar3 + 0xfc));
      FUN_0c67ddfc(*(undefined4 *)(uVar3 + 0xf8));
      FUN_0c67ddfc(*(undefined4 *)(uVar3 + 0xf4));
      uVar5 = FUN_0c12a8bc(unaff_r5 + iVar1,0x200 - iVar1,0x2cbfd2e8);
      iVar2 = (int)((ulonglong)uVar5 >> 0x20);
      unaff_r9 = (int)uVar5 + iVar1;
      if (0x200 < unaff_r9) goto LAB_0c5f0be0;
    }
    else {
      func_0x0c3fa2ac(uVar3,param_2 + 4);
      iVar2 = extraout_r1 << 0x18;
    }
    uVar3 = *unaff_r4;
    FUN_0c67ddfc(*(undefined4 *)(uVar3 + 0x108),iVar2);
    FUN_0c67ddfc(*(undefined4 *)(uVar3 + 0x104));
    FUN_0c67ddfc(*(undefined4 *)(uVar3 + 0x100));
    iVar2 = FUN_0c12a8bc(unaff_r5 + unaff_r9,0x200 - unaff_r9,0x2cbfd2e8);
    uVar3 = iVar2 + unaff_r9;
    if (0x200 < uVar3) goto LAB_0c5f0be0;
    uVar4 = *unaff_r4;
    FUN_0c67ddfc(*(undefined4 *)(uVar4 + 0x114));
    FUN_0c67ddfc(*(undefined4 *)(uVar4 + 0x110));
    FUN_0c67ddfc(*(undefined4 *)(uVar4 + 0x10c));
    iVar2 = FUN_0c12a8bc(unaff_r5 + uVar3,0x200 - uVar3,0x2cbfd2e8);
    uVar3 = iVar2 + uVar3;
    if (0x200 < uVar3) goto LAB_0c5f0be0;
    unaff_r9 = *unaff_r4;
  }
  FUN_0c67ddfc(*(undefined4 *)(unaff_r9 + 0x120));
  FUN_0c67ddfc(*(undefined4 *)(unaff_r9 + 0x11c));
  FUN_0c67ddfc(*(undefined4 *)(unaff_r9 + 0x118));
  FUN_0c12a8bc(unaff_r5 + uVar3,0x200 - uVar3,0x2cbfd2e8);
LAB_0c5f0be0:
  FUN_0c5ed29c(_FUN_0c5f0d58);
  FUN_0c2266f8(*unaff_r4);
  aod_alarm_cb();
  aod_alarm_cb(*unaff_r4);
  *unaff_r4 = 0;
  *unaff_r8 = 0;
  FUN_0c21e860(0x20124768);
  return 1;
}


