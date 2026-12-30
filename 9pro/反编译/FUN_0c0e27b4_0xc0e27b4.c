// FUN_0c0e27b4 @ 0xc0e27b4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c0e27b4(int param_1,undefined1 *param_2,undefined2 *param_3)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  int *piVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int *piVar13;
  byte bVar14;
  uint uVar15;
  byte bVar16;
  byte bVar17;
  uint uVar18;
  uint uVar19;
  uint uStack_34c;
  uint uStack_348;
  int iStack_33c;
  byte bStack_331;
  int iStack_330;
  uint uStack_32c;
  undefined1 auStack_328 [256];
  undefined1 auStack_228 [516];
  
  FUN_0c0e0f60(param_1 + 8,auStack_328);
  if (param_3 == (undefined2 *)0x0) goto LAB_0c0e28f2;
  uStack_32c = 0;
  iVar3 = FUN_0c456478(auStack_228,&uStack_32c);
  if (iVar3 < 0) goto LAB_0c0e28f2;
  bVar16 = *(byte *)(uStack_32c + 0x47);
  if (bVar16 < 0xfe) {
    if (bVar16 < 0xfc) goto LAB_0c0e29b2;
LAB_0c0e2802:
    *param_3 = *(undefined2 *)(uStack_32c + 0x45);
    *(undefined4 *)(param_3 + 1) = *(undefined4 *)(uStack_32c + 7);
    *(undefined4 *)(param_3 + 3) = *(undefined4 *)(uStack_32c + 0xb);
    *(undefined4 *)(param_3 + 5) = *(undefined4 *)(uStack_32c + 0xf);
    param_3[9] = *(undefined2 *)(uStack_32c + 0x13);
    *(undefined1 *)(param_3 + 0x15) = *(undefined1 *)(uStack_32c + 0x15);
    *(undefined1 *)((int)param_3 + 0x2b) = *(undefined1 *)(uStack_32c + 0x16);
    *(undefined1 *)(param_3 + 0x16) = *(undefined1 *)(uStack_32c + 0x17);
    *(undefined4 *)((int)param_3 + 0x85) = *(undefined4 *)(uStack_32c + 0x1e);
    *(undefined1 *)(param_3 + 0x47) = *(undefined1 *)(uStack_32c + 0x23);
    *(undefined2 *)((int)param_3 + 0x8f) = *(undefined2 *)(uStack_32c + 0x24);
    *(undefined4 *)((int)param_3 + 0x41) = *(undefined4 *)(uStack_32c + 0x26);
    *(undefined4 *)((int)param_3 + 0x45) = *(undefined4 *)(uStack_32c + 0x2a);
    *(undefined4 *)((int)param_3 + 0x49) = *(undefined4 *)(uStack_32c + 0x2e);
    *(undefined4 *)((int)param_3 + 0x4d) = *(undefined4 *)(uStack_32c + 0x32);
    *(undefined4 *)((int)param_3 + 0x51) = *(undefined4 *)(uStack_32c + 0x36);
    *(undefined2 *)((int)param_3 + 0x57) = *(undefined2 *)(uStack_32c + 0x3a);
    *(undefined4 *)((int)param_3 + 0x61) = *(undefined4 *)(uStack_32c + 0x3c);
    *(undefined4 *)((int)param_3 + 0x91) = *(undefined4 *)(uStack_32c + 0x40);
    *(undefined4 *)(param_3 + 0x6e) = *(undefined4 *)(uStack_32c + 0x51);
    param_3[0x70] = *(undefined2 *)(uStack_32c + 0x55);
    *(uint *)((int)param_3 + 0x89) = (uint)*(byte *)(uStack_32c + 0x22);
    *(uint *)((int)param_3 + 0x95) = (uint)*(byte *)(uStack_32c + 0x44);
    *(undefined2 *)((int)param_3 + 0x99) = *(undefined2 *)(uStack_32c + 0x57);
    *(uint *)((int)param_3 + 0x9f) = (uint)*(byte *)(uStack_32c + 0x5a);
    *(undefined1 *)((int)param_3 + 0xa3) = *(undefined1 *)(uStack_32c + 0x70);
    param_3[0x7a] = *(undefined2 *)(uStack_32c + 0x6a);
    param_3[0x7b] = *(undefined2 *)(uStack_32c + 0x6c);
    param_3[0x7c] = *(undefined2 *)(uStack_32c + 0x6e);
    *(undefined1 *)(param_3 + 0x2b) = *(undefined1 *)(uStack_32c + 0x47);
    uVar8 = *(undefined4 *)(uStack_32c + 0x4c);
    *(undefined4 *)((int)param_3 + 0x59) = *(undefined4 *)(uStack_32c + 0x48);
    *(undefined4 *)((int)param_3 + 0x5d) = uVar8;
  }
  else {
    if (bVar16 == 0xff) goto LAB_0c0e2802;
LAB_0c0e29b2:
    *param_3 = *(undefined2 *)(uStack_32c + 0x45);
    *(undefined4 *)(param_3 + 1) = *(undefined4 *)(uStack_32c + 7);
    *(undefined4 *)(param_3 + 3) = *(undefined4 *)(uStack_32c + 0xb);
    *(undefined4 *)(param_3 + 5) = *(undefined4 *)(uStack_32c + 0xf);
    param_3[9] = *(undefined2 *)(uStack_32c + 0x13);
    *(undefined1 *)(param_3 + 0x15) = *(undefined1 *)(uStack_32c + 0x15);
    *(undefined1 *)((int)param_3 + 0x2b) = *(undefined1 *)(uStack_32c + 0x16);
    *(undefined1 *)(param_3 + 0x16) = *(undefined1 *)(uStack_32c + 0x17);
    *(undefined4 *)((int)param_3 + 0x85) = *(undefined4 *)(uStack_32c + 0x1e);
    *(undefined1 *)(param_3 + 0x47) = *(undefined1 *)(uStack_32c + 0x23);
    *(undefined2 *)((int)param_3 + 0x8f) = *(undefined2 *)(uStack_32c + 0x24);
    *(undefined4 *)((int)param_3 + 0x41) = *(undefined4 *)(uStack_32c + 0x26);
    *(undefined4 *)((int)param_3 + 0x45) = *(undefined4 *)(uStack_32c + 0x2a);
    *(undefined4 *)((int)param_3 + 0x49) = *(undefined4 *)(uStack_32c + 0x2e);
    *(undefined4 *)((int)param_3 + 0x4d) = *(undefined4 *)(uStack_32c + 0x32);
    *(undefined4 *)((int)param_3 + 0x51) = *(undefined4 *)(uStack_32c + 0x36);
    *(undefined2 *)((int)param_3 + 0x57) = *(undefined2 *)(uStack_32c + 0x3a);
    *(undefined4 *)((int)param_3 + 0x61) = *(undefined4 *)(uStack_32c + 0x3c);
    *(undefined4 *)((int)param_3 + 0x91) = *(undefined4 *)(uStack_32c + 0x40);
    *(undefined4 *)(param_3 + 0x6e) = *(undefined4 *)(uStack_32c + 0x49);
    param_3[0x70] = *(undefined2 *)(uStack_32c + 0x4d);
    *(uint *)((int)param_3 + 0x89) = (uint)*(byte *)(uStack_32c + 0x22);
    *(uint *)((int)param_3 + 0x95) = (uint)*(byte *)(uStack_32c + 0x44);
    *(undefined2 *)((int)param_3 + 0x99) = *(undefined2 *)(uStack_32c + 0x4f);
    *(uint *)((int)param_3 + 0x9f) = (uint)*(byte *)(uStack_32c + 0x52);
    *(undefined1 *)((int)param_3 + 0xa3) = *(undefined1 *)(uStack_32c + 0x68);
    param_3[0x7a] = *(undefined2 *)(uStack_32c + 0x62);
    param_3[0x7b] = *(undefined2 *)(uStack_32c + 100);
    param_3[0x7c] = *(undefined2 *)(uStack_32c + 0x66);
  }
  FUN_0c476a88();
LAB_0c0e28f2:
  if (param_2 != (undefined1 *)0x0) {
    iVar11 = 0;
    iStack_330 = 0;
    iVar4 = FUN_0c456478(auStack_328,&iStack_330);
    iVar3 = iStack_330;
    if (-1 < iVar4) {
      piVar13 = (int *)(iStack_330 + 3);
      iVar4 = iVar4 + -3;
      iVar5 = 0;
      piVar7 = piVar13;
      while (iVar11 < iVar4) {
        iVar11 = iVar11 + *piVar7 * 4 + 9;
        iVar5 = iVar5 + *piVar7;
        if ((iVar11 < 0) || (iVar4 < iVar11)) {
          FUN_0c06b0e8(3,0x2c63f44c,_FUN_0c0e2b34,0x2c6410ef,iVar11);
          return;
        }
        piVar7 = (int *)((int)piVar13 + iVar11);
      }
      bStack_331 = 0;
      uStack_32c = 0;
      FUN_0c453bdc(iVar5,&bStack_331,&uStack_32c);
      uVar10 = uStack_32c;
      bVar2 = false;
      uStack_34c = 0;
      bVar16 = 0;
      bVar14 = 0xff;
      iStack_33c = 0;
      uVar9 = 0;
      uVar12 = (uint)bStack_331;
      uStack_348 = 0;
      uVar18 = 0;
      while ((uVar19 = uVar18, iStack_33c < iVar4 && (uVar9 < uVar12))) {
        uVar15 = 0;
        puVar6 = (uint *)((int)piVar13 + iStack_33c);
        iStack_33c = iStack_33c + 9;
        while ((uVar18 = uVar15 + uVar19, uVar15 < *puVar6 && (uVar9 < uVar12))) {
          bVar1 = *(byte *)((int)piVar13 + iStack_33c);
          bVar17 = bVar16;
          if (bVar16 < bVar1) {
            bVar17 = bVar1;
          }
          param_2[uVar9 + 1] = bVar1;
          if (bVar16 < bVar1) {
            uStack_348 = uVar18;
          }
          if ((bVar1 != 0) && (bVar1 < bVar14)) {
            uStack_34c = uVar18;
            bVar14 = bVar1;
          }
          if (((bVar2) || (uVar18 == uStack_32c * (uVar18 / uStack_32c))) &&
             (uVar9 = uVar9 + 1 & 0xff, uVar12 <= uVar9)) {
            bVar2 = true;
            uVar9 = uVar12 - 1 & 0xff;
          }
          uVar15 = uVar15 + 1;
          iStack_33c = iStack_33c + 4;
          bVar16 = bVar17;
        }
      }
      if (bVar2) {
        uVar9 = uVar12;
      }
      *param_2 = (char)uVar9;
      *(uint *)(param_2 + 0x68) = uVar19;
      param_2[0x6c] = bVar14;
      FUN_0c06b0e8(6,0x2c63f46c,0x2c63f466,0x2c640f4e,uVar9,uVar19,uStack_34c,bVar14);
      uVar10 = uStack_348 / uVar10 & 0xff;
      if (uVar10 < 100) {
        param_2 = param_2 + uVar10;
      }
      else {
        param_2 = param_2 + 99;
      }
      param_2[1] = bVar16;
      FUN_0c476a88(iVar3);
    }
  }
  return;
}


