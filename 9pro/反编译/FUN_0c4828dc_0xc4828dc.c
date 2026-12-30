// FUN_0c4828dc @ 0xc4828dc  (thumb)

void FUN_0c4828dc(undefined4 *param_1,int param_2)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined8 uVar9;
  undefined4 auStack_34 [2];
  undefined4 *puStack_2c;
  
  *param_1 = 0x2c675f10;
  param_1[1] = 0xffffffff;
  param_1[2] = 0xffffffff;
  param_1[3] = 0xffffffff;
  param_1[4] = 0xffffffff;
  param_1[5] = 0xffffffff;
  param_1[6] = 0xffffffff;
  param_1[7] = 0xffffffff;
  param_1[8] = 0xffffffff;
  param_1[9] = 0xffffffff;
  param_1[10] = 0xffffffff;
  func_0x0c4349c0(param_1 + 0xc,0,0x10);
  param_1[0xc] = 0xffffffff;
  param_1[0xd] = 0xffffffff;
  param_1[0x13] = param_1 + 0x14;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x12] = 0;
  func_0x0c4349c0(param_1 + 0x16,0,0x50);
  func_0x0c4349c0(param_1 + 0x2a,0,0xe8);
  func_0x0c4349c0(param_1 + 100,0,0x98);
  func_0x0c4349c0(param_1 + 0x8a,0,0x68);
  func_0x0c4349c0(param_1 + 0xa4,0,0xe8);
  param_1[0xe0] = 0;
  param_1[0xe1] = 0;
  param_1[0xe2] = 0;
  param_1[0xe3] = 0;
  param_1[0xe4] = 0;
  param_1[0xe5] = 0;
  param_1[0xe6] = 0;
  param_1[0xe7] = 0;
  param_1[0xe8] = param_1 + 0x8d;
  param_1[0xe9] = 0;
  *(undefined1 *)(param_1 + 0xde) = 1;
  func_0x0c4349c0(param_1 + 0xea,0,0x98);
  func_0x0c4349c0(param_1 + 0x110,0,0x58);
  param_1[0x126] = 1000;
  param_1[0x127] = 0;
  param_1[0x128] = 0;
  param_1[0x129] = 0;
  uVar2 = *(undefined2 *)(param_2 + 8);
  param_1[0x12a] = 0;
  *(undefined2 *)(param_1 + 0x2c) = uVar2;
  *(undefined1 *)((int)param_1 + 0xe5) = 0xff;
  param_1[299] = 0;
  param_1[0x3e] = 0xc77fff00;
  *(undefined1 *)(param_1 + 300) = 0;
  param_1[0x3f] = 0x477fff00;
  param_1[0x33] = 0xffffffff;
  *(undefined1 *)((int)param_1 + 0xe2) = 0xff;
  *(undefined1 *)(param_1 + 0x3a) = 0xff;
  uVar3 = FUN_0c18b524();
  puVar7 = (undefined4 *)param_1[0x11];
  uVar1 = *(undefined1 *)(param_2 + 0x49);
  param_1[0x83] = uVar3;
  param_1[0x81] = 1;
  *(undefined1 *)((int)param_1 + 0x4af) = uVar1;
  if ((undefined4 *)param_1[0x12] <= puVar7) {
    uVar8 = param_1[0x10];
    uVar6 = ((int)((int)puVar7 - uVar8) >> 2) + 1;
    uVar9 = CONCAT44((undefined4 *)param_1[0x12],uVar6);
    if (uVar6 < 0x40000000) goto LAB_0c482a7a;
    goto LAB_0c482a76;
  }
  if (puVar7 != (undefined4 *)0x0) {
    *puVar7 = 4;
  }
  param_1[0x11] = puVar7 + 1;
  do {
    puVar7 = (undefined4 *)param_1[0x11];
    if (puVar7 < (undefined4 *)param_1[0x12]) {
      if (puVar7 != (undefined4 *)0x0) {
        *puVar7 = 0x11;
      }
      param_1[0x11] = puVar7 + 1;
LAB_0c482a2c:
      if (*(char *)(param_2 + 0xe) != '\0') {
        iVar4 = FUN_0c17fd9c(0x28);
        if (iVar4 != 0) {
          puVar7 = (undefined4 *)FUN_0c474abc(iVar4,param_1);
          *puVar7 = 0x2c6760b4;
          *(undefined1 *)(puVar7 + 9) = 0;
        }
        auStack_34[0] = 0x2c6763d8;
        piVar5 = (int *)FUN_0c198996(param_1 + 0x13,auStack_34);
        *piVar5 = iVar4;
      }
      return;
    }
    uVar8 = ((int)puVar7 - param_1[0x10] >> 2) + 1;
    if (uVar8 < 0x40000000) {
      uVar6 = (int)param_1[0x12] - param_1[0x10];
      if (uVar6 < 0x7ffffff9) {
        uVar6 = ((int)uVar6 >> 2) << 1;
        if (uVar6 < uVar8) {
          uVar6 = uVar8;
        }
      }
      else {
        uVar6 = 0x3fffffff;
      }
      FUN_0c187df8(auStack_34,uVar6);
      if (puStack_2c != (undefined4 *)0x0) {
        *puStack_2c = 0x11;
      }
      puStack_2c = puStack_2c + 1;
      FUN_0c187582(param_1 + 0x10,auStack_34);
      FUN_0c18755e(auStack_34);
      goto LAB_0c482a2c;
    }
LAB_0c482a76:
    uVar9 = FUN_0c064b80();
LAB_0c482a7a:
    uVar8 = (int)((ulonglong)uVar9 >> 0x20) - uVar8;
    if (uVar8 < 0x7ffffff9) {
      uVar6 = ((int)uVar8 >> 2) << 1;
      if (uVar6 < (uint)uVar9) {
        uVar6 = (uint)uVar9;
      }
    }
    else {
      uVar6 = 0x3fffffff;
    }
    FUN_0c187df8(auStack_34,uVar6);
    if (puStack_2c != (undefined4 *)0x0) {
      *puStack_2c = 4;
    }
    puStack_2c = puStack_2c + 1;
    FUN_0c187582(param_1 + 0x10,auStack_34);
    FUN_0c18755e(auStack_34);
  } while( true );
}


