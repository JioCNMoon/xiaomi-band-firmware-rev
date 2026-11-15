/* LE_Generate_DHKey_Complete @ 0xc384be4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 LE_Generate_DHKey_Complete(undefined4 param_1,int param_2,int param_3)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  undefined1 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  uint uVar14;
  uint uVar15;
  int unaff_r6;
  int unaff_r7;
  uint uVar16;
  undefined4 uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  float fVar21;
  byte bStack_2c;
  
  piVar5 = *(int **)(*(int *)(param_3 * 2) + *(int *)(unaff_r7 + param_3));
  *(char *)((int)piVar5 + unaff_r6) = (char)*(int *)(unaff_r7 + param_3);
  piVar5 = (int *)((int)piVar5 + *(int *)(*piVar5 + -0x50));
  *(undefined4 *)((int)piVar5 + 0x1f) = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)((int)piVar5 + 0x23) = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)((int)piVar5 + 0x27) = *(undefined4 *)(param_2 + 0x14);
  *(undefined2 *)((int)piVar5 + 0x2b) = *(undefined2 *)(param_2 + 0x4c);
  *(undefined2 *)((int)piVar5 + 0x2d) = *(undefined2 *)(param_2 + 0x4e);
  *(undefined1 *)((int)piVar5 + 0x32) = *(undefined1 *)(param_2 + 0x38);
  *(undefined1 *)((int)piVar5 + 0x33) = *(undefined1 *)(param_2 + 0x39);
  *(undefined1 *)(piVar5 + 0xd) = *(undefined1 *)(param_2 + 0x3a);
  *(undefined4 *)((int)piVar5 + 0x35) = *(undefined4 *)(param_2 + 200);
  *(undefined4 *)((int)piVar5 + 0x39) = *(undefined4 *)(param_2 + 0xcc);
  *(undefined4 *)((int)piVar5 + 0x3d) = *(undefined4 *)(param_2 + 0xd0);
  *(undefined4 *)((int)piVar5 + 0x41) = *(undefined4 *)(param_2 + 0xd4);
  *(undefined4 *)((int)piVar5 + 0x45) = *(undefined4 *)(param_2 + 0xd8);
  *(undefined1 *)((int)piVar5 + 0x49) = *(undefined1 *)(param_2 + 0xdc);
  *(undefined1 *)((int)piVar5 + 0x4a) = *(undefined1 *)(param_2 + 0xdd);
  *(undefined1 *)((int)piVar5 + 0x4b) = *(undefined1 *)(param_2 + 0xde);
  *(undefined1 *)(piVar5 + 0x13) = *(undefined1 *)(param_2 + 0xdf);
  *(undefined1 *)((int)piVar5 + 0x4d) = *(undefined1 *)(param_2 + 0xe0);
  *(undefined4 *)((int)piVar5 + 0x4f) = *(undefined4 *)(param_2 + 0xe4);
  *(undefined4 *)((int)piVar5 + 0x53) = *(undefined4 *)(param_2 + 0xe8);
  *(undefined4 *)((int)piVar5 + 0x57) = *(undefined4 *)(param_2 + 0xec);
  *(undefined4 *)((int)piVar5 + 0x5b) = *(undefined4 *)(param_2 + 0xf0);
  *(undefined1 *)((int)piVar5 + 0x5f) = *(undefined1 *)(param_2 + 0xf4);
  *(undefined1 *)(piVar5 + 0x18) = *(undefined1 *)(param_2 + 0xf5);
  *(undefined1 *)((int)piVar5 + 0x61) = *(undefined1 *)(param_2 + 0xf6);
  *(undefined1 *)((int)piVar5 + 0x62) = *(undefined1 *)(param_2 + 0xf7);
  *(undefined2 *)(piVar5 + 0x19) = *(undefined2 *)(param_2 + 0xfa);
  uVar2 = *(undefined2 *)(param_2 + 0xfe);
  *(undefined2 *)((int)piVar5 + 0x66) = uVar2;
  uVar14 = (uint)*(ushort *)(param_2 + 0x100);
  *(ushort *)(piVar5 + 0x1a) = *(ushort *)(param_2 + 0x100);
  *(undefined2 *)((int)piVar5 + 0x6a) = *(undefined2 *)(param_2 + 0x102);
  *(undefined2 *)(piVar5 + 0x1b) = *(undefined2 *)(param_2 + 0x104);
  *(undefined2 *)((int)piVar5 + 0x6e) = *(undefined2 *)(param_2 + 0x106);
  *(undefined2 *)(piVar5 + 0x1c) = *(undefined2 *)(param_2 + 0x108);
  *(undefined2 *)((int)piVar5 + 0x72) = *(undefined2 *)(param_2 + 0x10a);
  *(undefined2 *)(piVar5 + 0x1d) = *(undefined2 *)(param_2 + 0x10c);
  *(undefined2 *)((int)piVar5 + 0x76) = *(undefined2 *)(param_2 + 0x10e);
  piVar5[0x1e] = *(int *)(param_2 + 0x110);
  piVar5[0x1f] = *(int *)(param_2 + 0x114);
  piVar5[0x20] = *(int *)(param_2 + 0x118);
  piVar5[0x21] = *(int *)(param_2 + 0x11c);
  piVar5[0x22] = *(int *)(param_2 + 0x120);
  if (*(ushort *)(param_2 + 0xfe) == 0) {
    bStack_2c = *(byte *)((int)piVar5 + 99);
  }
  else {
    fVar21 = ((float)*(ushort *)(param_2 + 0xfc) / (float)*(ushort *)(param_2 + 0xfe)) *
             fRam0c384bf8;
    bStack_2c = (0.0 < fVar21) * (char)(int)fVar21;
    *(byte *)((int)piVar5 + 99) = bStack_2c;
  }
  uVar6 = (uint)bStack_2c;
  uVar7 = (uint)*(ushort *)(param_2 + 0xfc);
  func_0x0c130d74(6,uRam0c384bd4,uRam0c384bd8,uVar2,uVar6,uVar14,uVar7);
  (**(code **)(*piVar5 + 0x14))(piVar5);
  func_0x0c130d74(6,uRam0c384bdc,uRam0c384bd8,*(undefined1 *)(param_2 + 0x39));
  uVar16 = *(uint *)((int)piVar5 + 0x35);
  uVar15 = *(uint *)((int)piVar5 + 0x45);
  uVar20 = *(uint *)((int)piVar5 + 0x41);
  uVar19 = *(uint *)((int)piVar5 + 0x3d);
  uVar18 = *(uint *)((int)piVar5 + 0x39);
  func_0x0c130d74(6,uRam0c384be0,uRam0c384bd8,uVar16);
  if (uVar15 == 0) {
    *(undefined1 *)(piVar5 + 0x23) = 0;
  }
  else {
    *(undefined1 *)(piVar5 + 0x23) = 1;
  }
  if (uVar15 < uVar20) {
    *(undefined1 *)(piVar5 + 0x23) = 2;
    uVar15 = uVar20;
  }
  if (uVar15 < uVar19) {
    *(undefined1 *)(piVar5 + 0x23) = 3;
    uVar15 = uVar19;
  }
  if (uVar15 < uVar18) {
    *(undefined1 *)(piVar5 + 0x23) = 4;
    if (uVar16 <= uVar18) {
      func_0x0c130d74(6,_LE_Generate_DHKey_Complete,uRam0c384bd8,4,uVar6,uVar14,uVar7);
code_r0x0c384bc0:
      uVar8 = 3;
      goto code_r0x0c384a2a;
    }
code_r0x0c384a16:
    uVar13 = _LE_Generate_DHKey_Complete;
    uVar12 = uRam0c384bd8;
    *(undefined1 *)(piVar5 + 0x23) = 5;
    func_0x0c130d74(6,uVar13,uVar12,5,uVar6,uVar14,uVar7);
  }
  else {
    if (uVar15 < uVar16) goto code_r0x0c384a16;
    bVar1 = *(byte *)(piVar5 + 0x23);
    func_0x0c130d74(6,_LE_Generate_DHKey_Complete,uRam0c384bd8,bVar1,uVar6,uVar14,uVar7);
    if (bVar1 == 1) {
      uVar8 = 0;
      goto code_r0x0c384a2a;
    }
    if (bVar1 == 2) {
      uVar8 = 1;
      goto code_r0x0c384a2a;
    }
    if (bVar1 == 3) {
      uVar8 = 2;
      goto code_r0x0c384a2a;
    }
    if (bVar1 == 4) goto code_r0x0c384bc0;
    if (bVar1 < 5) {
      uVar8 = 0x65;
      goto code_r0x0c384a2a;
    }
  }
  uVar8 = 4;
code_r0x0c384a2a:
  *(undefined1 *)((int)piVar5 + 0x4e) = uVar8;
  func_0x0c130d74(6,uRam0c384be8,uRam0c384bd8,uVar8,*(undefined4 *)((int)piVar5 + 0x45),
                  *(undefined4 *)((int)piVar5 + 0x41),*(undefined4 *)((int)piVar5 + 0x3d),
                  *(undefined4 *)((int)piVar5 + 0x39),*(undefined4 *)((int)piVar5 + 0x35));
  iVar9 = piVar5[0x22];
  iVar10 = piVar5[0x21];
  iVar11 = piVar5[0x20];
  func_0x0c130d74(6,uRam0c384bec,uRam0c384bd8,*(undefined2 *)((int)piVar5 + 0x6a),
                  *(undefined2 *)((int)piVar5 + 0x6e),(short)piVar5[0x1c],
                  *(undefined2 *)((int)piVar5 + 0x72),(short)piVar5[0x1d],
                  *(undefined2 *)((int)piVar5 + 0x76),piVar5[0x1e],piVar5[0x1f],iVar11,iVar10,iVar9)
  ;
  uVar14 = (uint)*(byte *)(param_2 + 0xf7);
  uVar15 = (uint)*(byte *)(param_2 + 0xf6);
  uVar6 = (uint)*(byte *)(param_2 + 0xf5);
  uVar7 = (uint)*(byte *)(param_2 + 0xf4);
  uVar12 = *(undefined4 *)(param_2 + 0xf0);
  uVar13 = *(undefined4 *)(param_2 + 0xec);
  func_0x0c130d74(6,uRam0c384bf0,uRam0c384bd8,*(undefined4 *)(param_2 + 0xe4),
                  *(undefined4 *)(param_2 + 0xe8),uVar13,uVar12,uVar7,uVar6,uVar15,uVar14);
  iVar3 = func_0x0c367470((int)piVar5 + *(int *)(*piVar5 + -0xc) + 0x30,(int)piVar5 + 0x1f,0x6d);
  if (iVar3 != 0x6d) {
    uVar17 = *(undefined4 *)((int)piVar5 + *(int *)(*piVar5 + -0xc) + 0x658);
    puVar4 = (undefined4 *)func_0x0c124610();
    func_0x0c130d74(3,uRam0c384bf4,uRam0c384bd8,uVar17,*puVar4,uVar13,uVar12,uVar7,uVar6,uVar15,
                    uVar14,iVar11,iVar10,iVar9);
  }
  *(uint *)((int)piVar5 + *(int *)(*piVar5 + -0xc) + 0xd8) =
       *(uint *)((int)piVar5 + *(int *)(*piVar5 + -0xc) + 0xd8) & 0xff000000 |
       *(uint *)(param_2 + 0x14) & 0xffffff;
  func_0x0c366c28((int)piVar5 + *(int *)(*piVar5 + -0xc) + 0x30);
  func_0x0c366d34((int)piVar5 + *(int *)(*piVar5 + -0xc) + 8);
  return 1;
}

