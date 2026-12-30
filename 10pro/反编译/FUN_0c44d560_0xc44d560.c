// FUN_0c44d560 @ 0xc44d560  (thumb)

void FUN_0c44d560(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  undefined4 unaff_r4;
  int unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r7;
  char *pcVar7;
  char *pcVar8;
  int *piVar9;
  int unaff_r11;
  
  if (param_1 != 0) {
    iVar5 = *(int *)(unaff_r11 + 0x18);
    unaff_r7[1] = param_1;
    iVar5 = (**(code **)(iVar5 + 4))();
    if (iVar5 != 0) {
      iVar5 = -(unaff_r7[1] + 7 & 0xfffffff8);
      pcVar7 = &stack0x00000000 + iVar5;
      pcVar6 = &stack0x00000000 + iVar5;
      pcVar8 = &stack0x00000000 + iVar5;
      unaff_r7[1] = unaff_r7[1];
      func_0x0c4c9520((int)&stack0x00000000 + iVar5,0);
      iVar4 = unaff_r7[1];
      if (unaff_r5 == 0x13) {
        *unaff_r7 = unaff_r4;
        unaff_r7[1] = unaff_r6;
        piVar9 = (int *)(unaff_r6 + -4);
        do {
          piVar9 = piVar9 + 1;
          pcVar7 = (char *)*piVar9;
          if (((pcVar7 != (char *)0x0) &&
              (((cVar1 = cRam200cee75, *(int *)(pcVar7 + 4) != 0xd24 &&
                (cVar1 = cRam200ceedd, *(int *)(pcVar7 + 4) != 0xd25)) || (cVar1 != '\0')))) &&
             (((*pcVar7 == '\x02' && (*pcVar6 == '\0')) &&
              (iVar2 = (**(code **)(pcVar7 + 0x28))(0), iVar2 != 0)))) {
            *pcVar6 = '\x01';
            puVar3 = (undefined4 *)func_0x0c4c91a0(0x200d08bc);
            func_0x0c4c9520(puVar3,0,8);
            *puVar3 = *(undefined4 *)(*piVar9 + 4);
            puVar3[1] = 0;
          }
          pcVar6 = pcVar6 + 1;
        } while (pcVar6 != &stack0x00000000 + iVar4 + iVar5);
      }
      else if (unaff_r5 == 0x15) {
        *unaff_r7 = unaff_r4;
        unaff_r7[1] = unaff_r6;
        piVar9 = (int *)(unaff_r6 + -4);
        do {
          piVar9 = piVar9 + 1;
          pcVar7 = (char *)*piVar9;
          if (((pcVar7 != (char *)0x0) && (*(int *)(pcVar7 + 4) != 0x3821)) &&
             ((*pcVar7 == '\x02' &&
              ((*pcVar8 == '\0' && (iVar2 = (**(code **)(pcVar7 + 0x28))(0), iVar2 != 0)))))) {
            *pcVar8 = '\x01';
            puVar3 = (undefined4 *)func_0x0c4c91a0(0x200d08bc);
            func_0x0c4c9520(puVar3,0,8);
            *puVar3 = *(undefined4 *)(*piVar9 + 4);
            puVar3[1] = 0;
          }
          pcVar8 = pcVar8 + 1;
        } while (pcVar8 != &stack0x00000000 + iVar4 + iVar5);
      }
      else {
        *unaff_r7 = unaff_r4;
        unaff_r7[1] = unaff_r6;
        piVar9 = (int *)(unaff_r6 + -4);
        do {
          piVar9 = piVar9 + 1;
          pcVar6 = (char *)*piVar9;
          if ((((pcVar6 != (char *)0x0) && (*pcVar6 == '\x02')) && (*pcVar7 == '\0')) &&
             (iVar2 = (**(code **)(pcVar6 + 0x28))(0), iVar2 != 0)) {
            *pcVar7 = '\x01';
            puVar3 = (undefined4 *)func_0x0c4c91a0(0x200d08bc);
            func_0x0c4c9520(puVar3,0,8);
            *puVar3 = *(undefined4 *)(*piVar9 + 4);
            puVar3[1] = 0;
          }
          pcVar7 = pcVar7 + 1;
        } while (pcVar7 != &stack0x00000000 + iVar4 + iVar5);
      }
      unaff_r4 = *unaff_r7;
      aod_alarm_cb(unaff_r7[1]);
      goto LAB_0c44d536;
    }
  }
  aod_alarm_cb();
LAB_0c44d536:
  FUN_0c44d1d4(unaff_r4);
  return;
}


