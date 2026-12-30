// FUN_0c815654 @ 0xc815654  (thumb)

void FUN_0c815654(void)

{
  uint *puVar1;
  byte bVar2;
  int iVar3;
  int unaff_r4;
  uint *puVar4;
  undefined4 *unaff_r5;
  uint *puVar5;
  int *piVar6;
  int iVar7;
  
  FUN_0c688864();
  if ((int)((uint)*(byte *)(unaff_r4 + 0x10) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r4 + 0x18),*(uint *)(unaff_r4 + 0x10) & 0xfffffffe);
  }
  FUN_0c688864();
  puVar5 = (uint *)unaff_r5[5];
  if (puVar5 != (uint *)0x0) {
    puVar4 = (uint *)unaff_r5[6];
    if (puVar5 != puVar4) {
LAB_0c81567a:
      puVar1 = puVar4 + -4;
      puVar4 = puVar4 + -10;
      if ((int)((uint)(byte)*puVar1 << 0x1f) < 0) goto LAB_0c815782;
LAB_0c815684:
      bVar2 = (byte)puVar4[3];
      do {
        if ((int)((uint)bVar2 << 0x1f) < 0) {
          FUN_0c688864(puVar4[5],puVar4[3] & 0xfffffffe);
        }
        if (-1 < (int)((uint)(byte)*puVar4 << 0x1f)) {
          if (puVar5 != puVar4) goto LAB_0c81567a;
LAB_0c815696:
          puVar4 = (uint *)unaff_r5[5];
          break;
        }
        FUN_0c688864(puVar4[2],*puVar4 & 0xfffffffe);
        if (puVar5 == puVar4) goto LAB_0c815696;
        puVar1 = puVar4 + -4;
        puVar4 = puVar4 + -10;
        if (-1 < (int)((uint)(byte)*puVar1 << 0x1f)) goto LAB_0c815684;
LAB_0c815782:
        FUN_0c688864(puVar4[8],puVar4[6] & 0xfffffffe);
        bVar2 = (byte)puVar4[3];
      } while( true );
    }
    unaff_r5[6] = puVar5;
    FUN_0c688864(puVar4,unaff_r5[7] - (int)puVar4);
  }
  if ((int)((uint)*(byte *)(unaff_r5 + 2) << 0x1f) < 0) {
    FUN_0c688864(unaff_r5[4],unaff_r5[2] & 0xfffffffe);
    iVar7 = unaff_r5[1];
    unaff_r5[1] = 0;
  }
  else {
    iVar7 = unaff_r5[1];
    unaff_r5[1] = 0;
  }
  if (iVar7 != 0) {
    piVar6 = *(int **)(iVar7 + 0x14);
    if (piVar6 != (int *)0x0) {
      iVar3 = *piVar6;
      while (iVar3 != 0) {
        if (iVar3 == piVar6[2]) {
          *(undefined4 *)(iVar3 + 4) = 0;
          break;
        }
        iVar3 = *(int *)(iVar3 + 8);
        aod_alarm_cb();
        *piVar6 = iVar3;
      }
      if (piVar6[4] != 0) {
        FUN_0c688864(piVar6[4],1);
      }
      FUN_0c688864(piVar6,0x14);
    }
    aod_alarm_cb(*(undefined4 *)(iVar7 + 0x20));
    if (*(int *)(iVar7 + 0x1c) != 0) {
      FUN_0c688864(*(int *)(iVar7 + 0x1c),1);
    }
    FUN_0c688864(iVar7,0x38);
  }
  piVar6 = (int *)*unaff_r5;
  *unaff_r5 = 0;
  if (piVar6 != (int *)0x0) {
    iVar7 = *piVar6;
    while (iVar7 != 0) {
      if (iVar7 == piVar6[2]) {
        *(undefined4 *)(iVar7 + 4) = 0;
        break;
      }
      iVar7 = *(int *)(iVar7 + 8);
      aod_alarm_cb();
      *piVar6 = iVar7;
    }
    if (piVar6[4] != 0) {
      FUN_0c688864(piVar6[4],1);
    }
    FUN_0c688864(piVar6,0x14);
  }
  FUN_0c688864();
  return;
}


