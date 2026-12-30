// FUN_0c7ba088 @ 0xc7ba088  (thumb)

void FUN_0c7ba088(undefined4 *param_1,int param_2)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *extraout_r1;
  undefined1 *extraout_r1_00;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int unaff_r5;
  int *unaff_r6;
  undefined1 unaff_r8;
  undefined1 *puVar8;
  undefined1 *in_r12;
  undefined8 uVar9;
  
  iVar7 = param_1[4];
  if (param_1[3] == iVar7) {
    if (*(char *)(param_1 + 8) == '\0') {
      *(undefined1 *)(param_1 + 8) = 1;
      return;
    }
    uVar9 = FUN_0c124180(0x2cc8ebb8,0x1c4,0);
LAB_0c7ba1b4:
    if (*unaff_r6 == 0) {
      iVar2 = FUN_0c689664(1);
      *unaff_r6 = iVar2;
      unaff_r6[1] = iVar2;
      uVar9 = CONCAT44(unaff_r6[3],unaff_r6[2]);
    }
    puVar4 = (undefined1 *)unaff_r6[5];
    param_2 = unaff_r5;
LAB_0c7ba130:
    iVar2 = (int)((ulonglong)uVar9 >> 0x20) - (int)uVar9;
    puVar8 = (undefined1 *)(iVar2 + 1);
    if ((undefined1 *)(iVar2 + 1) < puVar4) {
      puVar8 = puVar4;
    }
    if (puVar8 == (undefined1 *)0x0) {
      aod_alarm_cb();
      unaff_r6[2] = 0;
      unaff_r6[3] = iVar2;
      unaff_r6[4] = 0;
      goto LAB_0c7ba15e;
    }
    iVar3 = power_event_report_callback((int)uVar9,puVar8);
    puVar4 = (undefined1 *)(iVar3 + iVar2);
    unaff_r6[2] = iVar3;
    unaff_r6[3] = (int)puVar4;
    puVar1 = puVar4 + 1;
    unaff_r6[4] = (int)(puVar8 + iVar3);
    if (puVar8 + iVar3 < puVar1) goto LAB_0c7ba15e;
  }
  else {
    if ((uint)(iVar7 - param_1[3]) < 8) {
      FUN_0c124180(0x2cc8eb6c,0x90,0);
      puVar4 = extraout_r1;
LAB_0c7ba11e:
      iVar2 = unaff_r6[2];
      uVar9 = CONCAT44(puVar4,iVar2);
      if (iVar2 == 0) goto LAB_0c7ba1b4;
      in_r12 = in_r12 + -iVar2;
      puVar4 = in_r12 + ((uint)(in_r12 + 1) >> 1);
      param_2 = unaff_r5;
      goto LAB_0c7ba130;
    }
    uVar6 = *(uint *)(iVar7 + -8);
    uVar5 = (uint)*(byte *)(iVar7 + -4);
    if (uVar6 == 0) goto LAB_0c7ba0ea;
    unaff_r6 = (int *)*param_1;
    puVar4 = (undefined1 *)unaff_r6[3];
    in_r12 = (undefined1 *)unaff_r6[4];
    puVar1 = puVar4 + 1;
    if (uVar5 != 0) {
      if (in_r12 < puVar1) {
        do {
          iVar2 = unaff_r6[2];
          if (iVar2 == 0) {
            if (*unaff_r6 == 0) {
              iVar2 = FUN_0c689664(1);
              puVar4 = (undefined1 *)unaff_r6[3];
              *unaff_r6 = iVar2;
              unaff_r6[1] = iVar2;
              iVar2 = unaff_r6[2];
            }
            puVar1 = (undefined1 *)unaff_r6[5];
          }
          else {
            in_r12 = in_r12 + -iVar2;
            puVar1 = in_r12 + ((uint)(in_r12 + 1) >> 1);
          }
          iVar3 = (int)puVar4 - iVar2;
          puVar8 = (undefined1 *)(iVar3 + 1);
          if ((undefined1 *)(iVar3 + 1) < puVar1) {
            puVar8 = puVar1;
          }
          if (puVar8 == (undefined1 *)0x0) {
            aod_alarm_cb();
            unaff_r6[2] = 0;
            unaff_r6[3] = iVar3;
            unaff_r6[4] = 0;
          }
          else {
            iVar2 = power_event_report_callback(iVar2,puVar8);
            puVar4 = (undefined1 *)(iVar2 + iVar3);
            unaff_r6[2] = iVar2;
            puVar1 = puVar4 + 1;
            unaff_r6[3] = (int)puVar4;
            unaff_r6[4] = (int)(puVar8 + iVar2);
            if (puVar1 <= puVar8 + iVar2) break;
          }
LAB_0c7ba15e:
          FUN_0c124180(0x2cc8eb6c,0x81,0);
          puVar4 = extraout_r1_00;
        } while( true );
      }
      unaff_r6[3] = (int)puVar1;
      *puVar4 = 0x2c;
      goto LAB_0c7ba0cc;
    }
    if ((uVar6 & 1) == 0) {
      unaff_r8 = 0x2c;
    }
    else {
      unaff_r8 = 0x3a;
    }
    unaff_r5 = param_2;
    if (in_r12 < puVar1) goto LAB_0c7ba11e;
  }
  unaff_r6[3] = (int)puVar1;
  *puVar4 = unaff_r8;
LAB_0c7ba0cc:
  uVar6 = *(uint *)(iVar7 + -8);
  if ((*(char *)(iVar7 + -4) == '\0') && (-1 < (int)(uVar6 << 0x1f))) {
    do {
      if (param_2 == 5) break;
      uVar5 = 0;
      FUN_0c124180(0x2cc8ebb8,0x1c0);
LAB_0c7ba0ea:
    } while (uVar5 == 0);
  }
  *(uint *)(iVar7 + -8) = uVar6 + 1;
  return;
}


