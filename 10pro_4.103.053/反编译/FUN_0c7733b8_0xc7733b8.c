// FUN_0c7733b8 @ 0xc7733b8  (thumb)

void FUN_0c7733b8(ushort *param_1)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 auStack_40 [11];
  
  FUN_0ca4ef40(6,0,0x2cc8dc30,0x2cca1904,0x2cddcbe8);
  uVar8 = (uint)*param_1;
  FUN_0ca4ef40(6,0,0x2cc8dc68,0x2cca1904,0x2cddcbe8,uVar8);
  if ((char)param_1[1] == '\0') {
    cVar1 = (char)param_1[0xc];
  }
  else {
    uVar8 = *(uint *)(param_1 + 2);
    FUN_0ca4ef40(6,0,0x2cc8dc84,0x2cca1904,0x2cddcbe8,uVar8);
    cVar1 = (char)param_1[0xc];
  }
  if (cVar1 != '\0') {
    uVar8 = *(uint *)(param_1 + 0xe);
    FUN_0ca4ef40(6,0,0x2cc8dc9c,0x2cca1904,0x2cddcbe8,uVar8);
  }
  if ((char)param_1[0x10] != '\0') {
    uVar8 = 0x2cbbcec4;
    if (*(char *)((int)param_1 + 0x21) != '\0') {
      uVar8 = 0x2cbbcebc;
    }
    FUN_0ca4ef40(6,0,0x2cc8dcb4,0x2cca1904,0x2cddcbe8,uVar8);
  }
  if ((char)param_1[0x11] != '\0') {
    uVar8 = 0x2cbbcec4;
    if (*(char *)((int)param_1 + 0x23) != '\0') {
      uVar8 = 0x2cbbcebc;
    }
    FUN_0ca4ef40(6,0,0x2cc8dcc8,0x2cca1904,0x2cddcbe8,uVar8);
  }
  if ((char)param_1[0x12] == '\0') {
    if ((char)param_1[0x13] != '\0') {
LAB_0c773448:
      uVar8 = 0x2cbbcec4;
      if (*(char *)((int)param_1 + 0x27) != '\0') {
        uVar8 = 0x2cbbcebc;
      }
      FUN_0ca4ef40(6,0,0x2cc8dce0,0x2cca1904,0x2cddcbe8,uVar8);
      goto LAB_0c773466;
    }
  }
  else {
    uVar8 = (uint)*(byte *)((int)param_1 + 0x25);
    FUN_0ca4ef40(6,0,0x2cc8d400,0x2cca1904,0x2cddcbe8,uVar8);
    if ((char)param_1[0x13] != '\0') goto LAB_0c773448;
LAB_0c773466:
    if ((char)param_1[0x12] != '\0') {
      uVar8 = (uint)*(byte *)((int)param_1 + 0x25);
      FUN_0ca4ef40(6,0,0x2cc8d400,0x2cca1904,0x2cddcbe8,uVar8);
      cVar1 = (char)param_1[0x18];
      goto joined_r0x0c773500;
    }
  }
  cVar1 = (char)param_1[0x18];
joined_r0x0c773500:
  if (cVar1 != '\0') {
    iVar9 = *(int *)(param_1 + 0x24);
    uVar8 = (uint)(byte)param_1[0x1c];
    if (iVar9 == 0) {
      iVar9 = 0x2cbe70b8;
    }
    FUN_0ca4ef40(6,0,0x2cc8dcfc,0x2cca1904,0x2cddcbd4,uVar8,*(undefined4 *)(param_1 + 0x20),
                 *(undefined4 *)(param_1 + 0x22),iVar9);
    puVar7 = *(undefined4 **)(param_1 + 0x24);
    if (puVar7 != (undefined4 *)0x0) {
      uVar2 = func_0x0c5975d8(puVar7);
      func_0x0c596e18(auStack_40,0,0x28);
      if (uVar2 < 0x28) {
        func_0x0c595e30(auStack_40,puVar7,uVar2);
      }
      else {
        puVar11 = puVar7 + 8;
        puVar10 = auStack_40;
        do {
          uVar3 = *puVar7;
          uVar4 = puVar7[1];
          uVar5 = puVar7[2];
          uVar6 = puVar7[3];
          puVar7 = puVar7 + 4;
          *puVar10 = uVar3;
          puVar10[1] = uVar4;
          puVar10[2] = uVar5;
          puVar10[3] = uVar6;
          puVar10 = puVar10 + 4;
        } while (puVar7 != puVar11);
        *puVar10 = *puVar7;
        FUN_0ca4e92c(auStack_40,0x2cc1b65c,4);
      }
      FUN_0c8ee948(0x2cc35268,auStack_40,0);
    }
  }
  FUN_0ca4ef40(6,0,0x2cc8dc30,0x2cca1904,0x2cddcbe8,uVar8);
  return;
}


