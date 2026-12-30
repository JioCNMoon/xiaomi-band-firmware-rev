// FUN_0c3cd8f8 @ 0xc3cd8f8  (thumb)

void FUN_0c3cd8f8(int param_1,int param_2,uint param_3,byte *param_4)

{
  byte bVar1;
  char cVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined2 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  bool bVar13;
  undefined1 uStack_7c;
  undefined1 uStack_7b;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  uint uStack_60;
  uint uStack_5c;
  uint uStack_58;
  uint uStack_54;
  
  if (uRam2010b92c == 0 && uRam2010b928 == 0) {
    uStack_60 = 0;
    uStack_5c = 0;
    uStack_58 = 0;
    uStack_54 = 0;
    FUN_0c141fe0(0,&uStack_60);
    iVar5 = uStack_5c +
            ((((uStack_5c << 5 | uStack_60 >> 0x1b) - uStack_5c) -
             (uint)(uStack_60 * 0x20 < uStack_60)) * 4 | uStack_60 * 0x1f >> 0x1e) +
            (uint)CARRY4(uStack_60 * 0x7c,uStack_60);
  }
  else {
    uStack_60 = 0;
    uStack_5c = 0;
    uStack_58 = 0;
    uStack_54 = 0;
    FUN_0c141fe0(0,&uStack_60);
    uVar8 = (int)uStack_58 / 1000000;
    uVar11 = ((uStack_5c +
              ((((uStack_5c << 5 | uStack_60 >> 0x1b) - uStack_5c) -
               (uint)(uStack_60 * 0x20 < uStack_60)) * 4 | uStack_60 * 0x1f >> 0x1e) +
              (uint)CARRY4(uStack_60 * 0x7c,uStack_60)) * 8 | uStack_60 * 0x7d >> 0x1d) +
             ((int)uVar8 >> 0x1f) + (uint)CARRY4(uStack_60 * 1000,uVar8);
    bVar13 = uRam2010b928 <= uStack_60 * 1000 + uVar8;
    if (uRam2010b92c < uVar11 || uVar11 - uRam2010b92c < (uint)bVar13) {
      uStack_60 = 0;
      uStack_5c = 0;
      uStack_58 = 0;
      uStack_54 = 0;
      FUN_0c141fe0(0,&uStack_60,(uVar11 - uRam2010b92c) - (uint)!bVar13);
      uVar8 = (int)uStack_58 / 1000000;
      uVar11 = uStack_60 * 1000 + uVar8;
      uVar7 = uVar11 - uRam2010b928;
      uVar8 = ((((uStack_5c +
                 ((((uStack_5c << 5 | uStack_60 >> 0x1b) - uStack_5c) -
                  (uint)(uStack_60 * 0x20 < uStack_60)) * 4 | uStack_60 * 0x1f >> 0x1e) +
                 (uint)CARRY4(uStack_60 * 0x7c,uStack_60)) * 8 | uStack_60 * 0x7d >> 0x1d) +
               ((int)uVar8 >> 0x1f) + (uint)CARRY4(uStack_60 * 1000,uVar8)) - uRam2010b92c) -
              (uint)(uVar11 < uRam2010b928);
      if (uVar8 != 0 || uVar8 < (60000 < uVar7)) {
        uStack_60 = 0;
        uStack_5c = 0;
        uStack_58 = 0;
        uStack_54 = 0;
        FUN_0c141fe0(0,&uStack_60,uVar7,uVar8 - (60000 >= uVar7));
        uVar8 = (int)uStack_58 / 1000000;
        uRam2010b928 = uStack_60 * 1000 + uVar8;
        uRam2010b92c = ((uStack_5c +
                        ((((uStack_5c << 5 | uStack_60 >> 0x1b) - uStack_5c) -
                         (uint)(uStack_60 * 0x20 < uStack_60)) * 4 | uStack_60 * 0x1f >> 0x1e) +
                        (uint)CARRY4(uStack_60 * 0x7c,uStack_60)) * 8 | uStack_60 * 0x7d >> 0x1d) +
                       ((int)uVar8 >> 0x1f) + (uint)CARRY4(uStack_60 * 1000,uVar8);
      }
      goto LAB_0c3cd96c;
    }
    FUN_0c130d20(6,0x2cb7dae0,0x2cb7ce68);
    uVar4 = *(undefined4 *)(param_1 + 0x28);
    uStack_60 = 0;
    uStack_5c = 0;
    uStack_58 = 0;
    uStack_54 = 0;
    FUN_0c141fe0(0,&uStack_60);
    uVar8 = (uint)((ulonglong)uStack_60 * 1000000000);
    func_0x0c4c8d88(uVar4,uStack_58,uVar8 + uStack_58,
                    uStack_5c * 1000000000 + (int)((ulonglong)uStack_60 * 1000000000 >> 0x20) +
                    ((int)uStack_58 >> 0x1f) + (uint)CARRY4(uVar8,uStack_58));
    uStack_60 = 0;
    uStack_5c = 0;
    uStack_58 = 0;
    uStack_54 = 0;
    FUN_0c141fe0(0,&uStack_60);
    iVar5 = uStack_5c +
            ((((uStack_5c << 5 | uStack_60 >> 0x1b) - uStack_5c) -
             (uint)(uStack_60 * 0x20 < uStack_60)) * 4 | uStack_60 * 0x1f >> 0x1e) +
            (uint)CARRY4(uStack_60 * 0x7c,uStack_60);
  }
  uVar8 = (int)uStack_58 / 1000000;
  uRam2010b928 = uStack_60 * 1000 + uVar8;
  uRam2010b92c = (iVar5 << 3 | uStack_60 * 0x7d >> 0x1d) +
                 ((int)uVar8 >> 0x1f) + (uint)CARRY4(uStack_60 * 1000,uVar8);
LAB_0c3cd96c:
  cVar2 = cRam2010a1e4;
  if (param_2 == 0x2ccf2e2c) {
    uStack_60 = 0;
    uStack_5c = 0;
    uStack_58 = 0;
    uStack_54 = 0;
    FUN_0c141fe0(0,&uStack_60);
    uVar8 = (uint)((ulonglong)uStack_60 * 1000000000);
    iVar12 = uVar8 + uStack_58;
    iVar5 = uStack_5c * 1000000000 + (int)((ulonglong)uStack_60 * 1000000000 >> 0x20) +
            ((int)uStack_58 >> 0x1f) + (uint)CARRY4(uVar8,uStack_58);
    uStack_78 = FUN_0c67e7f8(iVar12,iVar5,1000000000,0);
    func_0x0c4c8980(&uStack_60,0,0x2c);
    FUN_0c36f52c(&uStack_78,&uStack_60);
    uStack_7c = (undefined1)uStack_58;
    uStack_7b = (undefined1)uStack_5c;
    func_0x0c4c8020(*(undefined4 *)(param_4 + 8),*(undefined4 *)(param_4 + 0xc),
                    *(undefined4 *)(param_4 + 0x10),*(undefined4 *)(param_1 + 0x28),&uStack_7c,
                    iVar12,iVar5);
    uStack_70 = 0;
    uStack_6c = 0;
    uStack_68 = 0;
    uStack_64 = 0;
    FUN_0c141fe0(0,&uStack_70);
    FUN_0c67ddfc(*(undefined4 *)(param_4 + 0x10));
    FUN_0c67ddfc(*(undefined4 *)(param_4 + 0xc));
    FUN_0c67ddfc(*(undefined4 *)(param_4 + 8));
    FUN_0c67e7f8(*(undefined4 *)param_4,*(undefined4 *)(param_4 + 4),1000,0);
    LE_Set_Resolvable_Private_Address_Timeout(param_1,0,0x2cb7db0c);
    return;
  }
  if (param_2 == 0x2ccf2fc4) {
    if (param_3 < 3) {
      uVar11 = *(uint *)(param_4 + 8);
      uStack_60 = 0;
      uStack_5c = 0;
      uStack_58 = 0;
      uStack_54 = 0;
      uVar4 = *(undefined4 *)(param_1 + 0x28);
      FUN_0c141fe0(0,&uStack_60);
      uVar8 = (uint)((ulonglong)uStack_60 * 1000000000);
      func_0x0c4c7d18((float)uVar11,uVar4,1000000000,uVar8 + uStack_58,
                      uStack_5c * 1000000000 + (int)((ulonglong)uStack_60 * 1000000000 >> 0x20) +
                      ((int)uStack_58 >> 0x1f) + (uint)CARRY4(uVar8,uStack_58));
      uStack_60 = 0;
      uStack_5c = 0;
      uStack_58 = 0;
      uStack_54 = 0;
      FUN_0c141fe0(0,&uStack_60);
      FUN_0c67e7f8(*(undefined4 *)param_4,*(undefined4 *)(param_4 + 4),1000,0);
      LE_Set_Resolvable_Private_Address_Timeout(param_1,0,0x2cb7db2c);
      return;
    }
  }
  else {
    if (param_2 == 0x2ccdb8c8) {
      bVar1 = param_4[8];
      uStack_60 = 0;
      uStack_5c = 0;
      uStack_58 = 0;
      uStack_54 = 0;
      uVar4 = *(undefined4 *)(param_1 + 0x28);
      bRam2010b924 = bVar1;
      FUN_0c141fe0(0,&uStack_60);
      uVar8 = (uint)((ulonglong)uStack_60 * 1000000000);
      func_0x0c4c8920(uVar4,uStack_58,uVar8 + uStack_58,
                      uStack_5c * 1000000000 + (int)((ulonglong)uStack_60 * 1000000000 >> 0x20) +
                      ((int)uStack_58 >> 0x1f) + (uint)CARRY4(uVar8,uStack_58),bVar1);
      if ((cRam2010a15b != '\x01') && (cRam2010a15c != '\x01')) {
        return;
      }
      FUN_0c3caaac(param_1,bVar1);
      return;
    }
    if (param_2 == 0x2cd46484) {
      if ((*(char *)(param_1 + 0xaa) != '\0') &&
         (*(int *)(param_1 + 0xd8) == 0 && *(int *)(param_1 + 0xdc) == 0)) {
        uStack_60 = 0;
        uStack_5c = 0;
        uStack_58 = 0;
        uStack_54 = 0;
        FUN_0c141fe0(0,&uStack_60);
        uVar8 = (int)uStack_58 / 1000000;
        *(uint *)(param_1 + 0xd8) = uStack_60 * 1000 + uVar8;
        *(uint *)(param_1 + 0xdc) =
             ((uStack_5c +
              ((((uStack_5c << 5 | uStack_60 >> 0x1b) - uStack_5c) -
               (uint)(uStack_60 * 0x20 < uStack_60)) * 4 | uStack_60 * 0x1f >> 0x1e) +
              (uint)CARRY4(uStack_60 * 0x7c,uStack_60)) * 8 | uStack_60 * 0x7d >> 0x1d) +
             ((int)uVar8 >> 0x1f) + (uint)CARRY4(uStack_60 * 1000,uVar8);
      }
      FUN_0c3ccbc0(param_1,param_4);
      return;
    }
    if ((param_2 == 0x2cd112fc) && (param_3 == 1)) {
      FUN_0c130d20(6,0x2cb7d8c4,0x2cb7ce68,*(undefined2 *)(param_4 + 2),*(undefined4 *)(param_4 + 8)
                   ,*(undefined4 *)(param_4 + 0xc),*param_4);
      if (cVar2 != '\x01') {
        return;
      }
      if (*param_4 == 10) {
        uVar6 = *(undefined2 *)(param_4 + 2);
        uVar4 = *(undefined4 *)(param_4 + 8);
      }
      else {
        if (*param_4 != 100) {
          return;
        }
        uVar6 = 0;
        uVar4 = *(undefined4 *)(param_4 + 8);
      }
      FUN_0c3ccacc(uVar4,1,uVar6);
      return;
    }
  }
  if (param_2 == 0x2cd1133c) {
    FUN_0c3cd864(param_1,param_4);
  }
  else if (param_2 == 0x2cd464bc) {
    if (param_4[8] == 2) {
      FUN_0c130d20(7,0x2cb7db6c,0x2cb7ce68);
      uRam2010b2cc = 0;
      uRam2010b2c8 = 0;
    }
    else if (param_4[8] == 3) {
      FUN_0c130d20(6,0x2cb7db78,0x2cb7ce68);
      uRam2010b2c4 = 0;
      uRam2010b2c0 = 0;
    }
  }
  else if (param_2 == 0x2cd11344) {
    FUN_0c130d20(6,0x2cb7db84,0x2cb7ce68);
    if (((int)((uint)param_4[0xc] << 0x1e) < 0) || (param_4[0xd] == 3)) {
      FUN_0c130d20(6,0x2cb7d694,0x2cb7ce68);
      func_0x0c4c9460(*(undefined4 *)(param_1 + 0x28),&UNK_0c48b459);
      func_0x0c4c9230(*(undefined4 *)(param_1 + 0x28),&UNK_0c48a4c5);
      func_0x0c4c7ae8(*(undefined4 *)(param_1 + 0x28),&UNK_0c48b099);
      func_0x0c4c7bd8(*(undefined4 *)(param_1 + 0x28),&UNK_0c48cf49);
      func_0x0c4c8970(*(undefined4 *)(param_1 + 0x28),&UNK_0c48a6a9);
      func_0x0c4c9460(*(undefined4 *)(param_1 + 0x28),&UNK_0c48b459);
      func_0x0c4c8f78(*(undefined4 *)(param_1 + 0x28),&UNK_0c48a861);
      func_0x0c4c93a0(*(undefined4 *)(param_1 + 0x28));
      func_0x0c4c7998(*(undefined4 *)(param_1 + 0x28));
      *(undefined4 *)(param_1 + 0x28) = 0;
      FUN_0c3cc054(param_1);
      uVar3 = bRam2010b924;
      uStack_60 = 0;
      uStack_5c = 0;
      uStack_58 = 0;
      uStack_54 = 0;
      uVar4 = *(undefined4 *)(param_1 + 0x28);
      FUN_0c141fe0(0,&uStack_60);
      uVar8 = (uint)((ulonglong)uStack_60 * 1000000000);
      func_0x0c4c8920(uVar4,uStack_58,uVar8 + uStack_58,
                      uStack_5c * 1000000000 + (int)((ulonglong)uStack_60 * 1000000000 >> 0x20) +
                      ((int)uStack_58 >> 0x1f) + (uint)CARRY4(uVar8,uStack_58),uVar3);
      if ((cRam2010a15b == '\x01') || (cRam2010a15c == '\x01')) {
        FUN_0c3caaac(param_1,uVar3);
      }
    }
  }
  else if (param_2 == 0x2cdc3088) {
    FUN_0c130d20(6,0x2cb7db90,0x2cb7ce68,((uint)param_4[4] << 0x1d) >> 0x1f);
    uVar11 = (uint)*param_4;
    uVar8 = (uint)param_4[4];
    if (uVar11 == 0) {
      FUN_0c130d20(6,0x2cb7dba0,0x2cb7ce68,(uVar8 << 0x1e) >> 0x1f);
      *(byte *)(param_1 + 0xd2) = (byte)(((uint)param_4[4] << 0x1e) >> 0x1f);
      uStack_60 = uVar11;
      uStack_5c = uVar11;
      uStack_58 = uVar11;
      uStack_54 = uVar11;
      FUN_0c141fe0(0,&uStack_60);
      uVar7 = (int)uStack_58 / 1000000;
      uVar8 = uStack_60 * 0x7d;
      iVar5 = uStack_5c +
              ((((uStack_5c << 5 | uStack_60 >> 0x1b) - uStack_5c) -
               (uint)(uStack_60 * 0x20 < uStack_60)) * 4 | uStack_60 * 0x1f >> 0x1e) +
              (uint)CARRY4(uStack_60 * 0x7c,uStack_60);
      uVar9 = uStack_60 * 1000;
      uStack_60 = uVar11;
      uStack_5c = uVar11;
      uStack_58 = uVar11;
      uStack_54 = uVar11;
      FUN_0c141fe0(1,&uStack_60);
      uVar10 = (uint)((ulonglong)uStack_60 * 1000000000);
      LE_Set_Resolvable_Private_Address_Timeout
                (param_1,0,0x2cb7dbb0,*(undefined1 *)(param_1 + 0xd2),uVar9 + uVar7,
                 (iVar5 * 8 | uVar8 >> 0x1d) + ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar9,uVar7),
                 uVar10 + uStack_58,
                 uStack_5c * 1000000000 + (int)((ulonglong)uStack_60 * 1000000000 >> 0x20) +
                 ((int)uStack_58 >> 0x1f) + (uint)CARRY4(uVar10,uStack_58),
                 *(undefined1 *)(param_1 + 0xd2));
      uVar4 = *(undefined4 *)(param_1 + 0x28);
      uStack_60 = uVar11;
      uStack_5c = uVar11;
      uStack_58 = uVar11;
      uStack_54 = uVar11;
      FUN_0c141fe0(0,&uStack_60);
      uVar8 = (uint)((ulonglong)uStack_60 * 1000000000);
      func_0x0c4c7ba0(uVar4,uStack_58,uVar8 + uStack_58,
                      uStack_5c * 1000000000 + (int)((ulonglong)uStack_60 * 1000000000 >> 0x20) +
                      ((int)uStack_58 >> 0x1f) + (uint)CARRY4(uVar8,uStack_58),
                      '\x02' - *(char *)(param_1 + 0xd2));
      uVar8 = (uint)param_4[4];
    }
    else if ((int)(uVar8 << 0x1d) < 0) {
      uVar4 = FUN_0c31afe0(0x2cb719a0,0);
      FUN_0c130d20(6,0x2cb7dbcc,0x2cb7ce68,uVar4);
      iVar5 = FUN_0c31af80(0x2cb73ce0,uVar4);
      if (iVar5 < 0) {
        FUN_0c130d20(6,0x2cb7dbdc,0x2cb7ce68,1,uVar4);
      }
      uVar8 = (uint)param_4[4];
    }
    if ((int)(uVar8 << 0x1e) < 0) {
      uStack_60 = 0;
      uStack_5c = 0;
      uStack_58 = 0;
      uStack_54 = 0;
      FUN_0c141fe0(0,&uStack_60);
      uVar8 = (int)uStack_58 / 1000000;
      iVar5 = uStack_60 * 1000 + uVar8;
      FUN_0c130d20(6,0x2cb7dbf8,0x2cb7ce68,iVar5,iVar5,
                   ((uStack_5c +
                    ((((uStack_5c << 5 | uStack_60 >> 0x1b) - uStack_5c) -
                     (uint)(uStack_60 * 0x20 < uStack_60)) * 4 | uStack_60 * 0x1f >> 0x1e) +
                    (uint)CARRY4(uStack_60 * 0x7c,uStack_60)) * 8 | uStack_60 * 0x7d >> 0x1d) +
                   ((int)uVar8 >> 0x1f) + (uint)CARRY4(uStack_60 * 1000,uVar8));
      *(undefined4 *)(param_1 + 0xd8) = 0;
      *(undefined4 *)(param_1 + 0xdc) = 0;
    }
  }
  return;
}


