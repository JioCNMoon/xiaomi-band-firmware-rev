// FUN_0c893a6c @ 0xc893a6c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c893a6c(void)

{
  byte bVar1;
  uint uVar2;
  undefined1 uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r10;
  int iVar7;
  int unaff_r11;
  bool bVar8;
  
  if (unaff_r10 == unaff_r8) goto LAB_0c893acc;
  if ((*(ushort *)(unaff_r10 + 0x1e) & 0x400) == 0) {
    FUN_0c124180(0x2cc8eadc,0x692);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if ((int)((uint)*(ushort *)(unaff_r10 + 0x1e) << 0x13) < 0) {
    iVar7 = unaff_r10 + 0x10;
  }
  else {
    iVar7 = *(int *)(unaff_r10 + 0x18);
  }
  uVar2 = func_0x0c4c85b0(iVar7);
  if (uVar2 < 0xb) {
    *(char *)(unaff_r7 + 0x18) = (char)(uVar2 << 1);
    iVar4 = unaff_r7 + 0x19;
    if (uVar2 != 0) goto LAB_0c893b46;
  }
  else {
    uVar6 = uVar2 + 0x10 & 0xfffffff0;
    iVar4 = FUN_0c689664(uVar6);
    *(uint *)(unaff_r7 + 0x18) = uVar6 | 1;
    *(uint *)(unaff_r7 + 0x1c) = uVar2;
    *(int *)(unaff_r7 + 0x20) = iVar4;
LAB_0c893b46:
    iVar4 = func_0x0c4c7d80(iVar4,iVar7,uVar2);
  }
  *(undefined1 *)(iVar4 + uVar2) = 0;
  if ((int)((uint)*(byte *)(unaff_r7 + 0x18) << 0x1f) < 0) {
    iVar7 = *(int *)(unaff_r7 + 0x20);
  }
  else {
    iVar7 = unaff_r7 + 0x19;
  }
  iVar7 = FUN_0c96fbec(iVar7);
  if (iVar7 == 0x5a) {
    uVar3 = 0xc;
  }
  else {
    bVar8 = iVar7 == 0x10e;
    if (bVar8) {
      iVar7 = 0xc;
    }
    uVar3 = (undefined1)iVar7;
    if (!bVar8) {
      uVar3 = 3;
    }
  }
  bVar1 = *(byte *)(unaff_r7 + 0x18);
  *(undefined1 *)(unaff_r11 + 0x280) = uVar3;
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x20),*(uint *)(unaff_r7 + 0x18) & 0xfffffffe);
  }
LAB_0c893acc:
  piVar5 = *(int **)(unaff_r7 + 0x4c);
  if (piVar5 != (int *)0x0) {
    iVar7 = *piVar5;
    while (iVar7 != 0) {
      if (iVar7 == piVar5[2]) {
        *(undefined4 *)(iVar7 + 4) = 0;
        break;
      }
      iVar7 = *(int *)(iVar7 + 8);
      aod_alarm_cb();
      *piVar5 = iVar7;
    }
    if (piVar5[4] != 0) {
      FUN_0c688864(piVar5[4],1);
    }
    FUN_0c688864(piVar5,0x14);
  }
  aod_alarm_cb(*(undefined4 *)(unaff_r7 + 0x58));
  if (*(int *)(unaff_r7 + 0x54) != 0) {
    FUN_0c688864(*(int *)(unaff_r7 + 0x54),1);
  }
  return;
}


