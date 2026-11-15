// miwear_ble_fast_conn_req_by_hdl @ 0xc4bb4c0  (thumb)

void miwear_ble_fast_conn_req_by_hdl(int *param_1,uint *param_2,int *param_3)

{
  ushort uVar1;
  int iVar2;
  float *pfVar3;
  uint uVar4;
  float fVar5;
  int iVar6;
  undefined1 uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  float *pfVar13;
  float fVar14;
  float fVar15;
  undefined4 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  int iStack_48;
  float fStack_44;
  float fStack_40;
  undefined4 auStack_3c [2];
  
  uVar10 = 0;
  do {
    if (*param_2 <= uVar10) {
      return;
    }
    iVar11 = uVar10 * 0x104 + *param_1;
    iVar12 = *param_3;
    iStack_4c = 0;
    iStack_48 = 0;
    uStack_58 = 0;
    uStack_54 = 0;
    uStack_50 = 0;
    fStack_44 = 0.0;
    fStack_40 = 0.0;
    FUN_0c4bb1f0(iVar11,&uStack_58,&uStack_54,&uStack_50,&iStack_4c,&iStack_48,&fStack_44,&fStack_40
                );
    iVar2 = iStack_48;
    if ((iStack_4c - iStack_48) + 9U < 0x13) {
      uVar17 = func_0x0c486004();
      uVar17 = func_0x0c4860d8((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0x9999999a,0x3fe99999);
      uVar18 = func_0x0c486004(iVar2);
      uVar18 = func_0x0c4860d8((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),0x9999999a,0x3fc99999);
      func_0x0c485d6c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar18,
                      (int)((ulonglong)uVar18 >> 0x20));
      iVar2 = func_0x0c486638();
      fVar5 = fStack_40;
      if (-1 < (int)((uint)(fStack_44 < fStack_40) << 0x1f)) {
        fVar5 = fStack_44;
      }
    }
    else {
      iVar2 = iStack_4c;
      fVar5 = fStack_44;
      if ((iStack_4c == 0) && (0 < iStack_48)) {
        iVar2 = iStack_48;
        fVar5 = fStack_40;
      }
    }
    if (param_2[7] != 0) {
      pfVar3 = (float *)FUN_0c4b78bc(0x1f0);
      iVar8 = 0;
      uVar1 = *(ushort *)(iVar11 + 0xfc);
      pfVar13 = pfVar3;
      while (iVar8 < (int)(uVar1 - 1)) {
        iVar8 = iVar8 + 1;
        *pfVar13 = (float)(longlong)
                          (int)((uint)*(ushort *)(*(int *)(iVar11 + 0xf8) + iVar8 * 2) -
                               (uint)*(ushort *)(*(int *)(iVar11 + 0xf8) + iVar8 * 2 + -2));
        pfVar13 = pfVar13 + 1;
      }
      FUN_0c4b7138(pfVar3,0x7c);
      fVar14 = (float)FUN_0c4b71cc(0x42f80000,pfVar3);
      func_0x0c4b796c(pfVar3);
      iVar8 = uVar10 * 0x28;
      iVar11 = iVar12 + iVar8;
      if ((fVar5 == 80.0 || fVar5 < 80.0 != NAN(fVar5)) ||
         (fVar14 == 100.0 || fVar14 < 100.0 != NAN(fVar14))) {
        iVar6 = 0;
      }
      else {
        iVar6 = *(int *)(iVar12 + iVar8) + 1;
      }
      *(int *)(iVar12 + iVar8) = iVar6;
      if ((fVar5 == 80.0 || fVar5 < 80.0 != NAN(fVar5)) ||
         (-1 < (int)((uint)(fVar14 < 50.0) << 0x1f))) {
        iVar12 = 0;
      }
      else {
        iVar12 = *(int *)(iVar11 + 4) + 1;
      }
      *(int *)(iVar11 + 4) = iVar12;
      if (iVar6 < 5) {
        if (4 < iVar12) {
          uVar7 = 0;
          goto LAB_0c4bb616;
        }
      }
      else {
        uVar7 = 1;
LAB_0c4bb616:
        *(undefined1 *)(iVar11 + 0x24) = uVar7;
      }
      if (iVar2 < 1) {
        *(char *)(iVar11 + 8) = *(char *)(iVar11 + 8) + '\x01';
      }
      else {
        iVar8 = iVar11 + 0x14;
        fVar15 = (float)FUN_0c4b74d0(iVar8);
        iVar6 = (int)fVar15;
        iVar12 = iVar6 - iVar2;
        if (iVar12 < 0) {
          iVar12 = -iVar12;
        }
        if (*(char *)(iVar11 + 0x24) == 0) {
          iVar9 = 200;
        }
        else if (((int)*(char *)(iVar11 + 0x24) - 1U & 0xff) < 2) {
          iVar9 = 2000;
        }
        else {
          iVar9 = 0;
        }
        if (iVar12 < 10) {
          if (iVar6 == 0) {
LAB_0c4bb6b6:
            if ((((iVar2 < 0x33) || (0x59 < iVar2)) || (fVar5 == 40.0 || fVar5 < 40.0 != NAN(fVar5))
                ) && (fVar5 == 70.0 || fVar5 < 70.0 != NAN(fVar5))) goto LAB_0c4bb6da;
          }
          else if ((fVar5 == 50.0 || fVar5 < 50.0 != NAN(fVar5)) && (4 < iVar12)) goto LAB_0c4bb6da;
LAB_0c4bb704:
          if (((int)((uint)((float)(longlong)iVar9 < fVar14) << 0x1f) < 0) && (iVar6 != 0)) {
            iVar2 = iVar6;
          }
          FUN_0c4b7438((float)(longlong)iVar2,iVar8);
          *(undefined1 *)(iVar11 + 8) = 0;
        }
        else {
          if (iVar6 == 0) goto LAB_0c4bb6b6;
LAB_0c4bb6da:
          if ((9 < *(byte *)(iVar11 + 8)) &&
             ((fVar5 != 70.0 && fVar5 < 70.0 == NAN(fVar5) ||
              ((iVar2 - 0x33U < 0x27 && (fVar5 != 40.0 && fVar5 < 40.0 == NAN(fVar5)))))))
          goto LAB_0c4bb704;
          *(byte *)(iVar11 + 8) = *(byte *)(iVar11 + 8) + 1;
        }
        FUN_0c4b74ec(iVar8,iVar11 + 0xc);
        uVar4 = FUN_0c4b74ca(iVar8);
        if (uVar4 < 2) {
          *(undefined4 *)(iVar11 + 0x10) = 0;
        }
        else {
          auStack_3c[0] = 0;
          uVar17 = func_0x0c486028(*(undefined4 *)(iVar11 + 0xc));
          func_0x0c4860d8((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0x9999999a,0x3fa99999);
          fVar5 = (float)func_0x0c4866c8();
          FUN_0c4b74fe(iVar8,auStack_3c);
          uVar16 = FUN_0c4bb3ec(-fVar5,fVar5,0,auStack_3c[0],0x3dcccccd);
          *(undefined4 *)(iVar11 + 0x10) = uVar16;
        }
      }
    }
    uVar10 = uVar10 + 1;
  } while( true );
}


