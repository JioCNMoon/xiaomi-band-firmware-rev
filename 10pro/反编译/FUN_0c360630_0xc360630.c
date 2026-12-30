// FUN_0c360630 @ 0xc360630  (thumb)

int FUN_0c360630(void)

{
  char cVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 *unaff_r4;
  undefined4 unaff_r5;
  undefined4 *puVar7;
  int unaff_r7;
  undefined1 unaff_r8;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  
  *(undefined1 *)(unaff_r4[0x17] + 0x48c) = unaff_r8;
  iVar9 = unaff_r4[0x17];
  uVar5 = screen_init(0x20);
  *(undefined4 *)(iVar9 + 4) = uVar5;
  if (*(int *)(unaff_r4[0x17] + 4) == 0) {
    FUN_0c130d20(3,0x2cb70d88,0x2cd1120c);
LAB_0c360716:
    iVar9 = -1;
  }
  else {
    func_0x0c4c8980(*(int *)(unaff_r4[0x17] + 4),0,0x20);
    *(undefined4 *)(unaff_r4[0x17] + 4) = 0x2cd11278;
    puVar10 = (undefined4 *)unaff_r4[0x17];
    uVar5 = screen_init(4);
    *puVar10 = uVar5;
    if (*(undefined4 **)unaff_r4[0x17] == (undefined4 *)0x0) {
      FUN_0c130d20(3,0x2cb70dc4,0x2cd1120c);
      goto LAB_0c360716;
    }
    **(undefined4 **)unaff_r4[0x17] = 0;
    *unaff_r4 = 5;
    unaff_r4[0xb] = unaff_r5;
    unaff_r4[3] = 0x2cd11248;
    *(undefined1 *)(unaff_r4 + 2) = 0;
    puRam20109174 = unaff_r4;
    iVar9 = (**(code **)(*(int *)(unaff_r4[0x17] + 4) + 0x10))();
    if (iVar9 < 0) {
      FUN_0c130d20();
      FUN_0c130d20();
      return iVar9;
    }
    FUN_0c135d0c(15000);
    iVar8 = unaff_r4[0x17];
    iVar9 = (**(code **)(*(int *)(iVar8 + 4) + 8))();
    if (iVar9 < 0) {
      FUN_0c130d20(3,0x2cb70594,iVar9);
LAB_0c3606de:
      FUN_0c130d20(1,0x2cb70e28);
    }
    else {
      FUN_0c130d20(6,0x2cb70df8,*(undefined1 *)(unaff_r7 + 4));
      cVar1 = *(char *)(unaff_r7 + 4);
      *(char *)(iVar8 + 0x48d) = cVar1;
      if ((cVar1 != -0x1b) ||
         ((((cRam200cc54c != -0x1b && (cRam200cc54d != -0x1b)) && (cRam200cc54e != -0x1b)) &&
          (((cRam200cc54f != -0x1b && (cRam200cc550 != -0x1b)) &&
           ((cRam200cc551 != -0x1b && (cRam200cc552 != -0x1b)))))))) {
        iVar9 = -1;
        goto LAB_0c3606de;
      }
      FUN_0c130d20(6,0x2cb70e0c);
      uVar4 = uRam2cd112a4;
      uVar3 = uRam2cd112a0;
      uVar5 = uRam2cd1129c;
      *(undefined4 *)(unaff_r7 + 4) = uRam2cd11298;
      *(undefined4 *)(unaff_r7 + 8) = uVar5;
      *(undefined4 *)(unaff_r7 + 0xc) = uVar3;
      *(undefined4 *)(unaff_r7 + 0x10) = uVar4;
      uVar3 = uRam2cd112b0;
      uVar5 = uRam2cd112ac;
      *(undefined4 *)(unaff_r7 + 0x14) = uRam2cd112a8;
      *(undefined4 *)(unaff_r7 + 0x18) = uVar5;
      *(short *)(unaff_r7 + 0x1c) = (short)uVar3;
      puVar10 = (undefined4 *)(unaff_r7 + 4);
      do {
        puVar7 = (undefined4 *)((int)puVar10 + 1);
        uVar2 = *(undefined1 *)puVar10;
        iVar9 = (**(code **)(*(int *)(unaff_r4[0x17] + 4) + 8))();
        if (iVar9 < 0) {
          FUN_0c130d20(3,0x2cb70594,iVar9);
          break;
        }
        FUN_0c130d20(6,0x2cb70af0,uVar2,*(undefined1 *)(unaff_r7 + 3));
        puVar10 = puVar7;
      } while (puVar7 != (undefined4 *)(unaff_r7 + 0x1e));
      iVar9 = FUN_0c0e9c78();
      if (-1 < iVar9) {
        return iVar9;
      }
      FUN_0c130d20(3,0x2cb70e48);
    }
  }
  piVar6 = (int *)unaff_r4[0x17];
  if (*piVar6 != 0) {
    aod_alarm_cb();
    piVar6 = (int *)unaff_r4[0x17];
    if (piVar6 == (int *)0x0) goto LAB_0c3606f4;
  }
  aod_alarm_cb(piVar6);
LAB_0c3606f4:
  aod_alarm_cb();
  return iVar9;
}


