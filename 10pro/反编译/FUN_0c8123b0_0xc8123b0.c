// FUN_0c8123b0 @ 0xc8123b0  (thumb)

void FUN_0c8123b0(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int unaff_r4;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int *unaff_r5;
  undefined4 *unaff_r6;
  undefined4 unaff_r8;
  undefined4 *unaff_r9;
  int unaff_r10;
  
  iVar2 = FUN_0c689664(1);
  unaff_r5[3] = iVar2;
  unaff_r5[4] = iVar2;
  if (unaff_r10 == -0xc) {
    unaff_r6[-2] = 0;
  }
  else {
    piVar1 = (int *)report_screen_on_count_power_event();
    if (piVar1 != (int *)0x0) {
      *piVar1 = unaff_r10;
      piVar1[1] = 0;
      piVar1[2] = *unaff_r5;
      *unaff_r5 = (int)piVar1;
      puVar6 = (undefined4 *)((int)piVar1 + piVar1[1] + 0xc);
      piVar1[1] = piVar1[1] + unaff_r4;
      unaff_r6[-2] = puVar6;
      if (unaff_r9 != unaff_r6) {
        puVar7 = unaff_r6;
        if (unaff_r6 == puVar6) goto LAB_0c812382;
        while( true ) {
          uVar3 = puVar7[1];
          uVar4 = puVar7[2];
          uVar5 = puVar7[3];
          puVar8 = puVar7 + 4;
          *puVar6 = *puVar7;
          puVar6[1] = uVar3;
          puVar6[2] = uVar4;
          puVar6[3] = uVar5;
          *(undefined2 *)((int)puVar7 + 0xe) = 0;
          puVar6 = puVar6 + 4;
          if (unaff_r9 == puVar8) break;
          puVar7 = puVar8;
          if (puVar8 == puVar6) {
LAB_0c812382:
            FUN_0c124180(0x2cc8eadc,0x2f5,0);
            unaff_r6[-2] = puVar6;
            if (unaff_r9 == unaff_r6) break;
LAB_0c812398:
            puVar6 = (undefined4 *)0x0;
            puVar7 = unaff_r6;
          }
        }
      }
      goto LAB_0c812292;
    }
    unaff_r6[-2] = 0;
  }
  if (unaff_r9 != unaff_r6) goto LAB_0c812398;
LAB_0c812292:
  unaff_r6[-4] = unaff_r8;
  unaff_r6[-3] = unaff_r8;
  return;
}


