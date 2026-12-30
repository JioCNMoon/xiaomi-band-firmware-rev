// FUN_0c8210fc @ 0xc8210fc  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c82112e) */
/* WARNING: Removing unreachable block (ram,0x0c8210d4) */

int * FUN_0c8210fc(int param_1,int param_2,uint param_3,uint param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int iVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint unaff_r4;
  int *unaff_r5;
  int iVar11;
  int unaff_r7;
  char cVar12;
  char cVar13;
  bool bVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined4 uStack_34;
  uint uStack_30;
  int iStack_2c;
  undefined4 uStack_24;
  int iStack_1c;
  
  do {
    if (((int)param_4 >> 0xc == 5) && (piVar7 = *(int **)(param_2 + 4), piVar7 != (int *)0x0)) {
      iVar11 = *piVar7;
      cVar13 = '\0';
      if (iVar11 == 0) {
        uVar8 = 0x60;
        FUN_0c85475c(3,0x2cc960e0,0x2cc967bc);
        bVar14 = false;
        cVar12 = '\0';
        iVar5 = iVar11;
        uVar15 = FUN_0c124180(0x2cc9c574);
        iVar4 = (int)((ulonglong)uVar15 >> 0x20);
        if (!bVar14 && cVar12 == cVar13) {
          *(undefined4 *)((int)uVar15 + 0x7c) = 0x2cc9c53c;
          puVar1 = (undefined4 *)~uVar8;
          *(short *)(iVar4 + 10) = (short)puVar1;
          *unaff_r5 = iVar5;
          unaff_r5[1] = uVar8;
          unaff_r5[2] = 0x2cc9c53c;
          unaff_r5[3] = (int)unaff_r5;
          *(undefined4 *)(unaff_r7 + 0x78) = 0x2cc9c53c;
          puRam2cc9c548 = puVar1;
          *unaff_r5 = iVar5;
          unaff_r5[1] = 0x2cc9c53c;
          unaff_r5[2] = (int)unaff_r5;
          unaff_r5[3] = 0;
          uStack_24 = 0x2cc9c53c;
          iStack_1c = iVar11;
          uVar15 = FUN_0c7d63c8(iVar4);
          if ((int *)uVar15 == (int *)0x0) {
            uVar10 = 0x48;
            uVar9 = 0x2cc9de14;
LAB_0c821232:
            FUN_0c85475c(3,uVar9,0x2cc9de04,uVar10);
            FUN_0c7d63f8(iVar4,extraout_r1,iVar5,uVar8);
            return (int *)0x0;
          }
          iVar11 = FUN_0c7d7604(iVar4,(int)((ulonglong)uVar15 >> 0x20),iVar5,uVar8);
          if (1 < iVar11 - 2U) {
            uVar10 = 0x50;
            uVar9 = 0x2cc9de5c;
            goto LAB_0c821232;
          }
          if (iVar11 != 3) {
            uRam2cc9c53c = render_sport_list(iVar4,0,iVar5,uVar8,0);
            uVar9 = 1;
            goto LAB_0c82120a;
          }
          uVar16 = render_sport_list(iVar4,0,iVar5,uVar8,0);
          uVar9 = (undefined4)((ulonglong)uVar16 >> 0x20);
          uVar17 = FUN_0c7d759c(iVar4,uVar9,(int)uVar16,uVar9,0x2cc9dea8);
          iVar11 = (int)uVar17;
          FUN_0c7d63f8(iVar4,(int)((ulonglong)uVar17 >> 0x20),(int)uVar16,uVar9);
          if (iVar11 == 0) goto LAB_0c8212c0;
          uVar2 = func_0x0c4c85b0(iVar11);
          uVar9 = *puVar1;
          if (uVar2 < 0xb) {
            uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar2 << 1));
            iVar3 = (int)&uStack_34 + 1;
            if (uVar2 != 0) goto LAB_0c82131a;
          }
          else {
            uVar6 = uVar2 + 0x10 & 0xfffffff0;
            iVar3 = FUN_0c689664(uVar6);
            uStack_34 = uVar6 | 1;
            uStack_30 = uVar2;
            iStack_2c = iVar3;
LAB_0c82131a:
            iVar3 = func_0x0c4c7d80(iVar3,iVar11,uVar2);
          }
          *(undefined1 *)(iVar3 + uVar2) = 0;
          iVar3 = FUN_0c820dd4(uVar9,&uStack_34);
          if (iVar3 == 0) {
            if ((int)((uStack_34 & 0xff) << 0x1f) < 0) {
              FUN_0c688864(iStack_2c,uStack_34 & 0xfffffffe);
            }
LAB_0c8212c0:
            FUN_0c85475c(3,0x2cc9deb4,0x2cc9de04,0x5c,iVar11);
            detail_refresh(iVar4,iVar11);
            return (int *)0x0;
          }
          if ((int)((uStack_34 & 0xff) << 0x1f) < 0) {
            FUN_0c688864(iStack_2c,uStack_34 & 0xfffffffe);
          }
          detail_refresh(iVar4,iVar11);
          uRam2cc9c53c = render_sport_list(iVar4,extraout_r1_00,iVar5,uVar8,1);
          uVar9 = 2;
LAB_0c82120a:
          uRam2cc98148 = render_sport_list(iVar4,0x2cc9c53c,iVar5,uVar8,uVar9);
          return (int *)uVar15;
        }
        FUN_0c85475c(3,0x2cc9ddd0,0x2cc9dd94,0x30);
        param_3 = (uint)*(ushort *)(unaff_r7 + 0x12);
        if (param_3 == 0) {
          aod_alarm_cb(*(undefined4 *)(unaff_r7 + 0xc));
          return unaff_r5;
        }
        unaff_r4 = 0;
        param_1 = *(int *)(unaff_r7 + 0xc);
      }
      else {
        *piVar7 = iVar11 + -1;
        if (iVar11 + -1 < 1) {
          aod_alarm_cb(piVar7);
        }
        param_3 = (uint)*(ushort *)(unaff_r7 + 0x12);
        unaff_r4 = unaff_r4 + 1;
        param_1 = *(int *)(unaff_r7 + 0xc);
        if (param_3 <= (unaff_r4 & 0xffff)) goto LAB_0c821122;
      }
    }
    else {
      unaff_r4 = unaff_r4 + 1;
      if (param_3 <= (unaff_r4 & 0xffff)) {
LAB_0c821122:
        aod_alarm_cb();
        return unaff_r5;
      }
    }
    param_4 = (uint)*(ushort *)(param_1 + unaff_r4 * 8);
    param_2 = param_1 + unaff_r4 * 8;
  } while( true );
}


