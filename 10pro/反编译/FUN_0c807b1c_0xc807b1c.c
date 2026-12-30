// FUN_0c807b1c @ 0xc807b1c  (thumb)

int * FUN_0c807b1c(int param_1,int *param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int extraout_r1_01;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  int *unaff_r5;
  uint uVar10;
  uint unaff_r6;
  undefined4 uVar11;
  int *piVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  bool bVar15;
  undefined8 uVar16;
  int iStack_94;
  uint uStack_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  uint uStack_78;
  int iStack_74;
  int iStack_70;
  undefined4 uStack_6c;
  int *piStack_68;
  uint uStack_64;
  uint uStack_60;
  uint uStack_5c;
  undefined2 uStack_58;
  undefined4 uStack_50;
  uint uStack_4c;
  int iStack_48;
  int iStack_40;
  int iStack_38;
  int iStack_34;
  
  uVar11 = *(undefined4 *)(param_1 + 8);
  if (*(code **)(*param_2 + 0x48) == (code *)&UNK_0c8a138d) {
    iStack_70 = param_2[0x4f];
    if (iStack_70 == 0) goto LAB_0c807ece;
LAB_0c807b46:
    iVar1 = FUN_0c8008d0(param_2);
    if (iVar1 != 0) {
      uStack_80 = *(undefined4 *)(*(int *)(iVar1 + 0x20) + 0x10);
      uStack_7c = *(undefined4 *)(*(int *)(iVar1 + 0x20) + 0x14);
      iStack_74 = FUN_0c81f69c(uVar11);
      piVar12 = *(int **)(iVar1 + 0x98);
      uStack_6c = *(undefined4 *)(param_5 + 0x10);
      if (piVar12 == (int *)0x0) {
        return (int *)0x0;
      }
      piVar5 = piVar12 + 1;
      piVar4 = (int *)*piVar12;
joined_r0x0c807b84:
      if (piVar4 != piVar5) {
        unaff_r6 = (uint)(piVar4 + 4);
        if (*(char *)(piVar4[7] + 0x10) != '\0') {
          uVar2 = func_0x0c4c85b0(uStack_6c);
          iVar1 = piVar12[3];
          if (uVar2 < 0xb) {
            uStack_50 = (int *)CONCAT31(uStack_50._1_3_,(char)(uVar2 << 1));
            iVar6 = (int)&uStack_50 + 1;
            if (uVar2 != 0) goto LAB_0c807e3c;
          }
          else {
            uVar9 = uVar2 + 0x10 & 0xfffffff0;
            iVar6 = FUN_0c689664(uVar9);
            uStack_50 = (int *)(uVar9 | 1);
            uStack_4c = uVar2;
            iStack_48 = iVar6;
LAB_0c807e3c:
            iVar6 = func_0x0c4c7d80(iVar6,uStack_6c,uVar2);
          }
          *(undefined1 *)(iVar6 + uVar2) = 0;
          iVar1 = FUN_0c80640c(iVar1,&uStack_50,unaff_r6);
          if ((int)uStack_50 << 0x1f < 0) {
            FUN_0c688864(iStack_48,(uint)uStack_50 & 0xfffffffe);
          }
          if (iVar1 != 0) {
            piVar12 = (int *)piVar4[7];
            goto LAB_0c807c8e;
          }
        }
        piVar8 = (int *)piVar4[1];
        if ((int *)piVar4[1] == (int *)0x0) {
          do {
            piVar8 = (int *)piVar4[2];
            bVar15 = piVar4 == (int *)*piVar8;
            piVar4 = piVar8;
            if (bVar15) break;
            piVar4 = (int *)piVar8[2];
          } while (piVar8 != (int *)*piVar4);
        }
        else {
          do {
            piVar4 = piVar8;
            piVar8 = (int *)*piVar4;
          } while (piVar8 != (int *)0x0);
        }
        goto joined_r0x0c807b84;
      }
      uVar2 = func_0x0c4c85b0(uStack_6c);
      if (uVar2 < 0xb) {
        uStack_50 = (int *)CONCAT31(uStack_50._1_3_,(char)(uVar2 << 1));
        iVar1 = (int)&uStack_50 + 1;
        if (uVar2 != 0) goto LAB_0c807f50;
      }
      else {
        uVar9 = uVar2 + 0x10 & 0xfffffff0;
        iVar1 = FUN_0c689664(uVar9);
        unaff_r6 = uVar9 | 1;
        uStack_50 = (int *)unaff_r6;
        uStack_4c = uVar2;
        iStack_48 = iVar1;
LAB_0c807f50:
        iVar1 = func_0x0c4c7d80(iVar1,uStack_6c,uVar2);
      }
      uVar9 = (uint)uStack_50;
      *(undefined1 *)(iVar1 + uVar2) = 0;
      iVar1 = iStack_48;
      if ((int *)piVar12[1] == (int *)0x0) {
LAB_0c807f10:
        uStack_78 = uVar9 & 1;
        if (uStack_78 == 0) {
          return (int *)0x0;
        }
        goto LAB_0c807f94;
      }
      uStack_78 = (uint)uStack_50 & 1;
      bVar15 = ((uint)uStack_50 & 1) == 0;
      if (bVar15) {
        unaff_r6 = (uint)uStack_50 >> 1 & 0x7f;
      }
      iVar6 = iStack_48;
      uVar2 = uStack_4c;
      if (bVar15) {
        iVar6 = (int)&uStack_50 + 1;
        uVar2 = unaff_r6;
      }
      iStack_94 = iStack_48;
      uStack_88 = uStack_4c;
      piVar12 = (int *)piVar12[1];
      piVar4 = piVar5;
      do {
        while( true ) {
          piVar8 = piVar12;
          if ((int)((uint)*(byte *)(piVar8 + 4) << 0x1f) < 0) {
            uVar10 = piVar8[5];
            iVar3 = piVar8[6];
          }
          else {
            uVar10 = (uint)(*(byte *)(piVar8 + 4) >> 1);
            iVar3 = (int)piVar8 + 0x11;
          }
          uVar7 = uVar2;
          if (uVar10 <= uVar2) {
            uVar7 = uVar10;
          }
          iVar3 = FUN_0c130b48(iVar3,iVar6,uVar7);
          if (iVar3 != 0) break;
          if (uVar10 < uVar2) goto LAB_0c807e4e;
LAB_0c807c32:
          piVar12 = (int *)*piVar8;
          piVar4 = piVar8;
          if ((int *)*piVar8 == (int *)0x0) goto LAB_0c807c3a;
        }
        if (-1 < iVar3) goto LAB_0c807c32;
LAB_0c807e4e:
        piVar12 = (int *)piVar8[1];
      } while ((int *)piVar8[1] != (int *)0x0);
LAB_0c807c3a:
      if (piVar5 == piVar4) goto LAB_0c807f10;
      unaff_r5 = piVar4 + 4;
      if ((int)((uint)*(byte *)(piVar4 + 4) << 0x1f) < 0) {
        uVar9 = piVar4[5];
        iVar6 = piVar4[6];
      }
      else {
        iVar6 = (int)piVar4 + 0x11;
        uVar9 = (uint)(*(byte *)(piVar4 + 4) >> 1);
      }
      if (uStack_78 == 0) {
        iVar1 = (int)&uStack_50 + 1;
        uStack_88 = uVar2;
      }
      goto LAB_0c807c66;
    }
    FUN_0c85475c(3,0x2cc960e0,0x2cc9ad94,0x2bf,0x2cc9ae90,0x2cc9ada4,0x2cb343d8,0x2cc9a748);
    FUN_0c124180(0x2cc9ae50,0x2bf,0);
LAB_0c807f94:
    iStack_94 = iStack_48;
LAB_0c807f98:
    FUN_0c688864(iStack_94,(uint)uStack_50 & 0xfffffffe);
  }
  else {
    iStack_70 = (**(code **)(*param_2 + 0x48))(param_2);
    if (iStack_70 != 0) goto LAB_0c807b46;
LAB_0c807ece:
    uVar9 = 0x2cc9ae0c;
    FUN_0c85475c(3,0x2cc960e0,0x2cc9ad94,700,0x2cc9ae0c,0x2cc9ada4,0x2cb343d8,0x2cc9a8a8);
    FUN_0c124180(0x2cc9ae50,700,iStack_70);
    iVar1 = iStack_94;
    iVar6 = extraout_r1_01;
LAB_0c807c66:
    uVar2 = uStack_88;
    if (uVar9 <= uStack_88) {
      uVar2 = uVar9;
    }
    iVar1 = FUN_0c130b48(iVar1,iVar6,uVar2);
    if (iVar1 == 0) {
      if (uStack_88 < uVar9) {
LAB_0c807f62:
        if (uStack_78 == 0) {
          return (int *)0x0;
        }
        goto LAB_0c807f98;
      }
    }
    else if (iVar1 < 0) goto LAB_0c807f62;
    if (uStack_78 != 0) {
      FUN_0c688864(iStack_94,(uint)uStack_50 & 0xfffffffe);
    }
    piVar12 = (int *)unaff_r5[3];
LAB_0c807c8e:
    if ((piVar12 != (int *)0x0) && (iStack_74 != 0)) {
      (**(code **)(*piVar12 + 8))(&piStack_68);
      piVar4 = (int *)FUN_0c689664(400);
      if (piVar4 != (int *)0x0) {
        uStack_50 = piStack_68;
        piStack_68 = (int *)0x0;
        find_wear_reminder_stop(piVar4,0,&uStack_50);
        piVar5 = uStack_50;
        uStack_50 = (int *)0x0;
        if (piVar5 != (int *)0x0) {
          (**(code **)(*piVar5 + 4))();
        }
      }
      uVar16 = (**(code **)(*(int *)piVar4[0x61] + 8))();
      iVar1 = FUN_0c689664(0x60);
      if (iVar1 != 0) {
        FUN_0c842c84(iVar1,uVar11,(int)uVar16,(int)((ulonglong)uVar16 >> 0x20),uStack_80,uStack_7c,
                     piVar4,uStack_6c);
      }
      piVar5 = (int *)piVar4[0x62];
      piVar4[0x62] = iVar1;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))();
      }
      piVar4[0x4f] = iStack_70;
      FUN_0c7e2e64(param_2,piVar4);
      piVar5 = (int *)piVar4[0x62];
      FUN_0c820564(piVar5,iStack_74);
      FUN_0c82041c(iStack_74,piVar5);
      if ((*(int *)(param_5 + 0x20) == 0) || (*(int *)(param_5 + 0x1c) == 0)) {
        uVar16 = 0x300000000;
      }
      else {
        uVar16 = FUN_0c7fec1c(uVar11,extraout_r1,param_3,param_4,*(int *)(param_5 + 0x20),
                              *(int *)(param_5 + 0x1c));
      }
      uVar13 = (undefined4)((ulonglong)uVar16 >> 0x20);
      uVar14 = (undefined4)uVar16;
      FUN_0c7d57f0(&uStack_50,uVar11,uVar14,uVar13);
      while (uVar2 = FUN_0c7d5854(&uStack_50), uVar2 != 0) {
        if (iStack_34 == 0) {
          iStack_34 = app_mijia_start_timer
                                (uStack_50,*(undefined4 *)(iStack_40 + iStack_38 * 8 + 4));
        }
        FUN_0c80271c(uVar11,piVar5,iStack_34);
      }
      FUN_0c802640(uVar11,piVar5,uVar14,uVar13,piVar12);
      FUN_0c7d63f8(uVar11,extraout_r1_00,uVar14,uVar13);
      uStack_58 = 0;
      uStack_64 = uVar2;
      uStack_60 = uVar2;
      uStack_5c = uVar2;
      (**(code **)(*piVar5 + 0x30))(piVar5,&uStack_64);
      (**(code **)(*piVar4 + 0x44))(piVar4);
      (**(code **)(*piVar5 + 0x28))(piVar5);
      if ((int)(uStack_64 << 0x1f) < 0) {
        FUN_0c688864(uStack_5c,uStack_64 & 0xfffffffe);
      }
      FUN_0c7d58c8(&uStack_50);
      piVar12 = piStack_68;
      piStack_68 = (int *)0x0;
      if (piVar12 != (int *)0x0) {
        (**(code **)(*piVar12 + 4))();
      }
      return piVar4;
    }
  }
  return (int *)0x0;
}


