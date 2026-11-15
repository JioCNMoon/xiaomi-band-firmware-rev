// nfc_bt_event_cb @ 0xc1b5580  (thumb)

void nfc_bt_event_cb(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  byte bVar1;
  longlong lVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 uVar8;
  uint uVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  float fVar17;
  float fVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  longlong lVar21;
  char acStack_50 [4];
  uint *puStack_4c;
  char acStack_48 [4];
  uint *puStack_44;
  undefined8 uStack_40;
  uint uStack_38;
  undefined4 uStack_34;
  
  if (param_2 == 0x2c6418a8) {
    uVar13 = (uint)*(byte *)(param_4 + 2);
    *(byte *)(param_1 + 0x38) = *(byte *)(param_4 + 2);
    func_0x0c06b0e8(6,0x2c67ba0e,0x2c67aeb3,*(undefined1 *)(param_1 + 0x39),uVar13);
    uStack_40 = CONCAT44(uStack_40._4_4_,(undefined4)uStack_40);
    if (*(char *)(param_1 + 0x39) != '\0') {
      bVar1 = *(byte *)(param_1 + 0x38);
      if (bVar1 == 0) {
        uStack_40 = CONCAT44(uStack_40._4_4_,(undefined4)uStack_40);
        if (*(char *)(param_1 + 0x3a) == '\x02') {
          func_0x0c06b0e8(6,0x2c67ba37,0x2c67aeb3,2,uVar13);
          func_0x0c4349c0(&uStack_40,0,0x10);
          uStack_40 = func_0x0c18c804();
          uStack_38 = (uint)bVar1;
          FUN_0c1b4ae4(param_1,&uStack_40);
          if (cRam200bee0c == '\0') {
            uVar8 = *(undefined1 *)(param_1 + 0x28);
          }
          else {
            uVar8 = 0;
          }
          FUN_0c1b26bc(param_1,uVar8);
          *(undefined1 *)(param_1 + 0x3a) = 1;
        }
      }
      else {
        uStack_40 = CONCAT44(uStack_40._4_4_,(undefined4)uStack_40);
        if (*(char *)(param_1 + 0x3a) == '\x01') {
          func_0x0c06b0e8(6,0x2c67ba28,0x2c67aeb3,1,uVar13);
          if (cRam200bee0c == '\0') {
            uVar8 = *(undefined1 *)(param_1 + 0x28);
          }
          else {
            uVar8 = 0;
          }
          FUN_0c1b405c(param_1,uVar8);
          uStack_40 = CONCAT44(uStack_40._4_4_,(undefined4)uStack_40);
        }
      }
    }
  }
  else {
    if (param_2 == 0x2c5eba9c) {
      fVar17 = ABS((float)param_4[2]);
      uVar19 = *(undefined8 *)(param_4 + 2);
      fVar18 = (float)((ulonglong)uVar19 >> 0x20);
      if (((fVar17 != 200.0 && fVar17 < 200.0 == NAN(fVar17)) ||
          (fVar17 = ABS(fVar18), fVar17 != 200.0 && fVar17 < 200.0 == NAN(fVar17))) ||
         (fVar17 = ABS((float)param_4[4]), fVar17 != 200.0 && fVar17 < 200.0 == NAN(fVar17))) {
        func_0x0c486028(param_4[4]);
        func_0x0c486028(fVar18);
        func_0x0c486028((int)uVar19);
        func_0x0c486a24(*param_4,param_4[1],1000,0);
        func_0x0c06b0e8(3,0x2c677dd6,0x2c67aeb3);
        return;
      }
      func_0x0c19034c(param_1 + 0x8c,param_4);
      piVar10 = (int *)0x200bede0;
    }
    else {
      uStack_40 = CONCAT44(uStack_40._4_4_,(undefined4)uStack_40);
      if ((param_2 != 0x2c5ebb84) ||
         (uStack_40 = CONCAT44(uStack_40._4_4_,(undefined4)uStack_40), param_3 != 0))
      goto LAB_0c1b571e;
      func_0x0c19034c(param_1 + 0x9c,param_4);
      piVar10 = (int *)0x200bede4;
    }
    *piVar10 = *piVar10 + 1;
    uStack_40 = CONCAT44(uStack_40._4_4_,(undefined4)uStack_40);
  }
LAB_0c1b571e:
  do {
    while( true ) {
      while( true ) {
        iVar16 = param_1 + 0x8c;
        iVar5 = func_0x0c1903a4(iVar16);
        if (iVar5 != 0) {
          return;
        }
        iVar15 = param_1 + 0x9c;
        iVar5 = func_0x0c1903a4(iVar15);
        if (iVar5 != 0) {
          return;
        }
        func_0x0c1903b4(acStack_50,iVar16);
        puVar3 = puStack_4c;
        func_0x0c1903b4(acStack_48,iVar15);
        puVar4 = puStack_44;
        if ((acStack_50[0] != '\0') && (acStack_48[0] != '\0')) break;
        uVar6 = func_0x0c190382(iVar16);
        uVar7 = func_0x0c190382(iVar15);
        func_0x0c06b0e8(6,0x2c67bac1,0x2c67aeb3,uVar6,uVar7);
      }
      uVar9 = *puVar3;
      uVar13 = puVar3[1];
      uVar11 = *puStack_44;
      uVar14 = puStack_44[1];
      if (uVar13 <= uVar14 && (uint)(uVar11 <= uVar9) <= uVar13 - uVar14) break;
LAB_0c1b57b0:
      *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + 1;
      *(uint *)(param_1 + 0x78) = puVar3[2];
      *(uint *)(param_1 + 0x7c) = puVar3[3];
      *(uint *)(param_1 + 0x80) = puVar3[4];
      uVar19 = func_0x0c486a24(*puStack_44,puStack_44[1],1000,0);
      *(undefined8 *)(param_1 + 0x48) = uVar19;
      uVar19 = func_0x0c486a24(*puVar3,puVar3[1],1000,0);
      *(undefined8 *)(param_1 + 0x70) = uVar19;
      *(bool *)(param_1 + 0x84) = cRam200a1abc == '\0';
      *(uint *)(param_1 + 0x50) = puVar4[2];
      *(uint *)(param_1 + 0x54) = puVar4[3];
      func_0x0c4349c0(param_1 + 0x88,0,4);
      func_0x0c41b148(uRam200bedd4,param_1 + 0x48,param_1 + 0x88);
      uVar19 = func_0x0c18c7c4();
      func_0x0c486028(*(undefined4 *)(param_1 + 0x80));
      func_0x0c486028(*(undefined4 *)(param_1 + 0x7c));
      func_0x0c486028(*(undefined4 *)(param_1 + 0x78));
      uVar6 = *(undefined4 *)(param_1 + 0x44);
      uVar20 = func_0x0c486a24(*puVar4,puVar4[1],1000,0);
      func_0x0c19a874(param_1,0,0x2c67ba46,(int)((ulonglong)uVar19 >> 0x20),uVar19,uVar20,uVar6);
      if (cRam200a1cc4 != *(char *)(param_1 + 0x8a)) {
        func_0x0c06b0e8(7,0x2c67ba8a,0x2c67aeb3,*(char *)(param_1 + 0x8a),
                        *(undefined1 *)(param_1 + 0x89),*(undefined1 *)(param_1 + 0x8b),
                        *(undefined1 *)(param_1 + 0x88));
        cRam200a1cc4 = *(char *)(param_1 + 0x8a);
      }
      if (*(char *)(param_1 + 0x8a) != '\0') {
        lVar21 = func_0x0c18c804();
        uVar13 = (uint)*(byte *)(param_1 + 0x8a);
        if ((*(uint *)(param_1 + 0x24) != uVar13) ||
           (lVar2 = lVar21 - *(longlong *)(param_1 + 0x30),
           (uint)((uint)lVar2 < 1000000) <= (uint)-(int)((ulonglong)lVar2 >> 0x20))) {
          *(uint *)(param_1 + 0x24) = uVar13;
          uStack_34 = 0;
          uStack_38 = uVar13;
          uStack_40 = lVar21;
          FUN_0c1b4ae4(param_1,&uStack_40);
          *(longlong *)(param_1 + 0x30) = lVar21;
        }
      }
      func_0x0c1903e8(iVar15);
    }
    uVar12 = uVar11 - uVar9;
    uVar13 = (uVar14 - uVar13) - (uint)(uVar11 < uVar9);
    if (uVar13 == 0 && (20000 < uVar12) <= uVar13) goto LAB_0c1b57b0;
    func_0x0c1903e8(iVar16,0x4e21,uVar12,uVar13 - (20000 >= uVar12));
    iRam200bedd8 = iRam200bedd8 + 1;
  } while( true );
}


