/* LE_Remove_Device_From_Periodic_Advertiser_List @ 0xc3a0c90 */

void LE_Remove_Device_From_Periodic_Advertiser_List
               (int param_1,int param_2,int *param_3,int param_4)

{
  undefined2 uVar1;
  undefined1 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  int unaff_r4;
  int unaff_r5;
  undefined4 *puVar12;
  int unaff_r7;
  undefined4 *unaff_r8;
  int unaff_r9;
  undefined4 *puVar13;
  bool bVar14;
  
  if (param_4 == param_2) {
    *param_3 = param_1;
  }
  param_3[1] = param_1;
  *(int *)(param_1 + 4) = param_4;
  *(int *)(param_4 + 8) = param_1;
  iVar11 = *(int *)(*(int *)(param_4 + 8) + 8);
  *(undefined1 *)(*(int *)(param_4 + 8) + 0xc) = 1;
  piVar7 = *(int **)(iVar11 + 4);
  *(undefined1 *)(iVar11 + 0xc) = 0;
  iVar4 = *piVar7;
  *(int *)(iVar11 + 4) = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 8) = iVar11;
  }
  piVar3 = *(int **)(iVar11 + 8);
  piVar7[2] = (int)piVar3;
  iVar4 = *piVar3;
  if (iVar11 == iVar4) {
    *piVar3 = (int)piVar7;
  }
  if (iVar11 != iVar4) {
    piVar3[1] = (int)piVar7;
  }
  *piVar7 = iVar11;
  *(int **)(iVar11 + 8) = piVar7;
  uVar10 = *unaff_r8;
  *(int *)(unaff_r9 + 8) = *(int *)(unaff_r9 + 8) + 1;
  uVar2 = func_0x0c36d96c(uVar10,6);
  iVar11 = unaff_r7 + 0x28;
  uVar1 = *(undefined2 *)(iRam0c39ff6c + 10);
  *(int *)(unaff_r7 + 0x1c) = iVar11;
  *(undefined1 *)(unaff_r7 + 0x30) = uVar2;
  *(char *)(unaff_r7 + 0x31) = (char)uVar1;
  func_0x0c39d6bc(iVar11);
  iVar4 = func_0x0c39d6e0();
  func_0x0c130d74(6,uRam0c39ff70,uRam0c39ff60,*(undefined2 *)(iVar4 + 4));
  *(undefined1 *)(unaff_r5 + 0x38) = *(undefined1 *)(unaff_r4 + 0xb);
  *(undefined1 *)(unaff_r5 + 0x5a) = *(undefined1 *)(unaff_r4 + 0x13);
  iVar4 = func_0x0c3a4854();
  uVar10 = uRam0c39ff74;
  *(undefined4 *)(unaff_r7 + 0x28) = 0;
  *(int *)(unaff_r5 + 0x2c) = iVar4;
  uVar10 = func_0x0c2296b0(uVar10,0,iVar11,1);
  *(undefined4 *)(iVar4 + 0x24) = uVar10;
  if (*(byte *)(unaff_r5 + 0x38) < 2) {
    iVar4 = *(int *)(unaff_r5 + 0x2c);
    uVar10 = func_0x0c360ef0();
    *(undefined4 *)(iVar4 + 0x10) = uVar10;
    iVar4 = *(int *)(unaff_r5 + 0x2c);
    uVar10 = func_0x0c360ef0();
    *(undefined4 *)(iVar4 + 0x14) = uVar10;
    iVar4 = *(int *)(unaff_r5 + 300);
    if ((*(char *)(unaff_r5 + 0x128) == '\0') && (iVar4 < 0)) {
      *(undefined4 *)(unaff_r7 + 0x28) = 0;
      iVar4 = func_0x0c2296b0(uRam0c3a0cc8,0,*(undefined4 *)(unaff_r7 + 0x1c),5);
      *(int *)(unaff_r5 + 300) = iVar4;
    }
    func_0x0c3a462c(*(undefined4 *)(unaff_r5 + 0x2c),iVar4);
    uVar10 = uRam0c3a0ac8;
    uVar5 = *(undefined4 *)(unaff_r7 + 0x1c);
    *(undefined4 *)(unaff_r7 + 0x28) = 0;
    iVar4 = *(int *)(unaff_r5 + 0x2c);
    uVar10 = func_0x0c2296b0(uVar10,0,uVar5,1);
    *(undefined4 *)(iVar4 + 8) = uVar10;
    uVar10 = uRam0c3a0ac8;
    *(undefined4 *)(unaff_r7 + 0x24) = 1;
    iVar4 = *(int *)(unaff_r5 + 0x2c);
    uVar10 = func_0x0c2296b0(uVar10,0,unaff_r7 + 0x24,1);
    *(undefined4 *)(iVar4 + 0xc) = uVar10;
    uVar10 = uRam0c3a0acc;
    *(undefined4 *)(unaff_r7 + 0x28) = 0;
    iVar4 = *(int *)(unaff_r5 + 0x2c);
    uVar10 = func_0x0c2296b0(uVar10,0,uVar5,1);
    *(undefined4 *)(iVar4 + 0x1c) = uVar10;
    uVar10 = uRam0c3a0ad0;
    *(undefined4 *)(unaff_r7 + 0x28) = 0;
    iVar4 = *(int *)(unaff_r5 + 0x2c);
    uVar10 = func_0x0c2296b0(uVar10,0,uVar5,1);
    *(undefined4 *)(iVar4 + 0x20) = uVar10;
  }
  else if (*(byte *)(unaff_r5 + 0x38) == 2) {
    iVar4 = *(int *)(unaff_r5 + 0x2c);
    uVar10 = func_0x0c360ef0();
    *(undefined4 *)(iVar4 + 0x10) = uVar10;
    iVar4 = *(int *)(unaff_r5 + 0x2c);
    uVar10 = func_0x0c360ef0();
    *(undefined4 *)(iVar4 + 0x14) = uVar10;
    uVar10 = uRam0c3a0138;
    *(undefined4 *)(unaff_r7 + 0x28) = 0;
    iVar4 = *(int *)(unaff_r5 + 0x2c);
    uVar10 = func_0x0c2296b0(uVar10,0,*(undefined4 *)(unaff_r7 + 0x1c),1);
    *(undefined4 *)(iVar4 + 0x18) = uVar10;
  }
  uVar10 = func_0x0c360f64();
  *(undefined4 *)(unaff_r5 + 0x20) = uVar10;
  if (*(ushort *)(unaff_r4 + 0x32) == 0) {
    *(undefined4 *)(unaff_r5 + 0x54) = 0;
  }
  else {
    uVar6 = (uint)*(ushort *)(unaff_r4 + 0x30) / (uint)*(ushort *)(unaff_r4 + 0x32);
    *(uint *)(unaff_r5 + 0x54) = uVar6;
    if (uVar6 != 0) {
      uVar10 = func_0x0c360f64();
      goto code_r0x0c39fd44;
    }
  }
  uVar10 = func_0x0c360f64();
code_r0x0c39fd44:
  *(undefined4 *)(unaff_r5 + 0x24) = uVar10;
  iVar4 = iRam0c39ff88;
  piVar7 = *(int **)(*(int *)(unaff_r5 + 0x2c) + 0x5c);
  piVar3 = (int *)(*(int *)(unaff_r5 + 0x2c) + 0x60);
  if (piVar7 != piVar3) {
    uVar10 = *(undefined4 *)(unaff_r7 + 0x1c);
    do {
      if (((int *)piVar7[5] != (int *)0x0) &&
         (iVar11 = (**(code **)(*(int *)piVar7[5] + 8))(), iVar11 != 0)) {
        if (piVar7[4] == iVar4) {
          func_0x0c360e68();
        }
        else {
          func_0x0c360e68();
        }
      }
      piVar8 = (int *)piVar7[1];
      if ((int *)piVar7[1] == (int *)0x0) {
        do {
          piVar8 = (int *)piVar7[2];
          bVar14 = piVar7 == (int *)*piVar8;
          piVar7 = piVar8;
          if (bVar14) break;
          piVar7 = (int *)piVar8[2];
        } while (piVar8 != (int *)*piVar7);
      }
      else {
        do {
          piVar7 = piVar8;
          piVar8 = (int *)*piVar7;
        } while (piVar8 != (int *)0x0);
      }
    } while (piVar3 != piVar7);
    *(undefined4 *)(unaff_r7 + 0x1c) = uVar10;
  }
  func_0x0c39f31c();
  (**(code **)(**(int **)(unaff_r5 + 0x2c) + 8))(*(int **)(unaff_r5 + 0x2c),unaff_r4);
  iVar4 = func_0x0c6896b8(0x16c);
  *(int *)(unaff_r7 + 0x18) = iVar4;
  if (iVar4 == 0) {
    *(int *)(unaff_r7 + 0x14) = unaff_r4 + 0x18;
  }
  else {
    func_0x0c4c89d4(unaff_r7 + 0x7a,0,0x76);
    puVar12 = *(undefined4 **)(unaff_r7 + 0x1c);
    *(undefined4 **)(unaff_r7 + 0x14) = (undefined4 *)(unaff_r4 + 0x18);
    uVar10 = *(undefined4 *)(unaff_r4 + 0x1c);
    uVar5 = *(undefined4 *)(unaff_r4 + 0x20);
    uVar9 = *(undefined4 *)(unaff_r4 + 0x24);
    *puVar12 = *(undefined4 *)(unaff_r4 + 0x18);
    puVar12[1] = uVar10;
    puVar12[2] = uVar5;
    puVar12[3] = uVar9;
    uVar10 = *(undefined4 *)(unaff_r4 + 0x2c);
    puVar12[4] = *(undefined4 *)(unaff_r4 + 0x28);
    puVar12[5] = uVar10;
    uVar10 = *(undefined4 *)(unaff_r4 + 0x74);
    uVar5 = *(undefined4 *)(unaff_r4 + 0x78);
    uVar9 = *(undefined4 *)(unaff_r4 + 0x7c);
    *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r4 + 0x70);
    *(undefined4 *)(unaff_r7 + 0x44) = uVar10;
    *(undefined4 *)(unaff_r7 + 0x48) = uVar5;
    *(undefined4 *)(unaff_r7 + 0x4c) = uVar9;
    uVar10 = *(undefined4 *)(unaff_r4 + 0x84);
    uVar5 = *(undefined4 *)(unaff_r4 + 0x88);
    *(undefined4 *)(unaff_r7 + 0x50) = *(undefined4 *)(unaff_r4 + 0x80);
    *(undefined4 *)(unaff_r7 + 0x54) = uVar10;
    *(undefined4 *)(unaff_r7 + 0x58) = uVar5;
    uVar10 = *(undefined4 *)(unaff_r4 + 0x74);
    uVar5 = *(undefined4 *)(unaff_r4 + 0x78);
    uVar9 = *(undefined4 *)(unaff_r4 + 0x7c);
    *(undefined4 *)(unaff_r7 + 0x5c) = *(undefined4 *)(unaff_r4 + 0x70);
    *(undefined4 *)(unaff_r7 + 0x60) = uVar10;
    *(undefined4 *)(unaff_r7 + 100) = uVar5;
    *(undefined4 *)(unaff_r7 + 0x68) = uVar9;
    uVar10 = *(undefined4 *)(unaff_r4 + 0x84);
    iVar4 = *(int *)(unaff_r5 + 0x2c);
    *(undefined4 *)(unaff_r7 + 0x6c) = *(undefined4 *)(unaff_r4 + 0x80);
    *(undefined4 *)(unaff_r7 + 0x70) = uVar10;
    *(int *)(unaff_r7 + 0x98) = iVar4 + 0xe8;
    uVar10 = *(undefined4 *)(unaff_r4 + 0x30);
    uVar5 = *(undefined4 *)(unaff_r4 + 0x34);
    *(int *)(unaff_r7 + 0x9c) = iVar4 + 0x68;
    *(undefined4 *)(unaff_r7 + 0x74) = uVar10;
    *(short *)(unaff_r7 + 0x78) = (short)uVar5;
    uVar10 = *(undefined4 *)(unaff_r4 + 0x3c);
    *(undefined4 *)(unaff_r7 + 0x7c) = *(undefined4 *)(unaff_r4 + 0x38);
    *(undefined4 *)(unaff_r7 + 0x80) = uVar10;
    *(int *)(unaff_r7 + 0xa0) = iVar4 + 0x210;
    *(int *)(unaff_r7 + 0xa8) = iVar4 + 0x3b8;
    *(int *)(unaff_r7 + 0xa4) = iVar4 + 0x2f0;
    uVar10 = *(undefined4 *)(unaff_r4 + 0x44);
    uVar5 = *(undefined4 *)(unaff_r4 + 0x48);
    *(undefined4 *)(unaff_r7 + 0x84) = *(undefined4 *)(unaff_r4 + 0x40);
    *(undefined4 *)(unaff_r7 + 0x88) = uVar10;
    *(undefined4 *)(unaff_r7 + 0x8c) = uVar5;
    uVar10 = *(undefined4 *)(unaff_r4 + 100);
    *(undefined4 *)(unaff_r7 + 0x90) = *(undefined4 *)(unaff_r4 + 0x60);
    *(undefined4 *)(unaff_r7 + 0x94) = uVar10;
    func_0x0c3a0cf0(*(undefined4 *)(unaff_r7 + 0x18),puVar12);
  }
  puVar12 = *(undefined4 **)(unaff_r7 + 0x18);
  uVar5 = *(undefined4 *)(unaff_r7 + 0x1c);
  *(undefined4 **)(unaff_r5 + 0x30) = puVar12;
  uVar10 = uRam0c39ff78;
  *(undefined4 *)(unaff_r7 + 0x28) = 0;
  uVar10 = func_0x0c2296b0(uVar10,0,uVar5,5);
  puVar13 = *(undefined4 **)(unaff_r7 + 0x14);
  *puVar12 = uVar10;
  uVar10 = puVar13[1];
  uVar5 = puVar13[2];
  uVar9 = puVar13[3];
  *(undefined4 *)(unaff_r5 + 0x3c) = *puVar13;
  *(undefined4 *)(unaff_r5 + 0x40) = uVar10;
  *(undefined4 *)(unaff_r5 + 0x44) = uVar5;
  *(undefined4 *)(unaff_r5 + 0x48) = uVar9;
  uVar10 = puVar13[5];
  *(undefined4 *)(unaff_r5 + 0x4c) = puVar13[4];
  *(undefined4 *)(unaff_r5 + 0x50) = uVar10;
  if (*(char *)(unaff_r4 + 0x68) != '\0') {
    *(undefined2 *)(unaff_r7 + 0x28) = *(undefined2 *)(unaff_r4 + 0x69);
    func_0x0c39f874();
  }
  func_0x0c130d74(6,uRam0c39ff7c,uRam0c39ff60,*(undefined2 *)(unaff_r4 + 0x8c));
  if (*(short *)(unaff_r4 + 0x8c) == 10) {
    *(undefined1 *)(unaff_r5 + 0x128) = 1;
  }
  return;
}

