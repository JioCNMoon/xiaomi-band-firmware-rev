// FUN_0c301a7c @ 0xc301a7c  (thumb)

void FUN_0c301a7c(void)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int unaff_r4;
  int iVar6;
  
  FUN_0c2f8a44(6,unaff_r4 + 0xc);
  iVar6 = *(int *)(unaff_r4 + 8);
  uVar1 = *(ushort *)(unaff_r4 + 2);
  uVar2 = *(ushort *)(unaff_r4 + 4);
  if (iVar6 == 0) {
    iVar6 = FUN_0c3042a4(3);
    if (iVar6 != 0) {
      FUN_0c130d20(3,0x2cb56d70,0x2ccffedc);
    }
  }
  else {
    iVar5 = iRam20104740;
    if (cRam20104730 != '\0') {
      for (; iVar5 != 0x2010473c; iVar5 = *(int *)(iVar5 + 4)) {
        if (*(ushort *)(iVar5 + 0x30) == uVar1 >> 6) {
          if (*(char *)(iVar5 + 0x71) != '\0') {
            iVar3 = FUN_0c3042a4(4);
            if (iVar3 != 0) {
              FUN_0c130d20(4,0x2cb56dbc,uVar1,iVar6);
            }
            piVar4 = (int *)report_screen_on_count_power_event(0x10);
            if (piVar4 == (int *)0x0) {
              FUN_0c300c84();
            }
            else {
              piVar4[2] = iVar6;
              *(ushort *)(piVar4 + 3) = uVar2;
              iVar6 = *(int *)(iVar5 + 0x1c);
              *piVar4 = iVar6;
              piVar4[1] = iVar5 + 0x1c;
              *(int **)(iVar6 + 4) = piVar4;
              *(int **)(iVar5 + 0x1c) = piVar4;
            }
            goto LAB_0c301b08;
          }
          if (*(int *)(iVar5 + 0x20) == iVar5 + 0x1c) {
            *(uint *)(iVar5 + 100) = *(int *)(iVar5 + 100) + (uint)uVar2;
            iVar3 = FUN_0c2e9bfc(*(undefined4 *)(iVar5 + 0xc),iVar6,(uint)uVar2,&UNK_0c3c0e91);
            if (iVar3 == 0) goto LAB_0c301b08;
            iVar3 = FUN_0c3042a4(3);
            if (iVar3 != 0) {
              FUN_0c130d20(3,0x2cb56e3c,*(undefined2 *)(iVar5 + 0x2e));
            }
            FUN_0c3006b0(iVar5);
            goto LAB_0c301db4;
          }
          iVar3 = FUN_0c3042a4(4);
          if (iVar3 != 0) {
            FUN_0c130d20(4,0x2cb56df8,uVar1,iVar6);
          }
          piVar4 = (int *)report_screen_on_count_power_event(0x10);
          if (piVar4 == (int *)0x0) {
            FUN_0c300c84();
          }
          else {
            piVar4[2] = iVar6;
            *(ushort *)(piVar4 + 3) = uVar2;
            iVar6 = *(int *)(iVar5 + 0x1c);
            *piVar4 = iVar6;
            piVar4[1] = iVar5 + 0x1c;
            *(int **)(iVar6 + 4) = piVar4;
            *(int **)(iVar5 + 0x1c) = piVar4;
          }
          FUN_0c300614(iVar5);
          goto LAB_0c301b08;
        }
      }
      iVar5 = FUN_0c3042a4(4);
      if (iVar5 != 0) {
        FUN_0c130d20(4,0x2cb56ad0,uVar1 >> 6);
      }
    }
    iVar5 = FUN_0c3042a4(3);
    if (iVar5 != 0) {
      FUN_0c130d20(3,0x2cb56d90,0x2ccffedc);
    }
LAB_0c301db4:
    aod_alarm_cb(iVar6);
  }
LAB_0c301b08:
  FUN_0c2f8a28(6,unaff_r4 + 0xc);
  FUN_0c144f08(0x20104754);
  aod_alarm_cb();
  return;
}


