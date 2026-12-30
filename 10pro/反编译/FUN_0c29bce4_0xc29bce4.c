// FUN_0c29bce4 @ 0xc29bce4  (thumb)

int FUN_0c29bce4(int param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  byte *pbVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int unaff_r4;
  int *piVar7;
  int unaff_r6;
  int iVar8;
  int *piVar9;
  int *piVar10;
  
  iVar8 = *(int *)(param_4 + 0x60);
  if (0 < unaff_r6) {
    func_0x0c4c8db0(*(undefined4 *)(param_1 + 0x84),*(undefined4 *)(param_1 + 0x88),
                    (uint)*(ushort *)(param_1 + 0x80) << 3);
  }
  func_0x0c4c8db0(*(int *)(unaff_r4 + 0x9c) + 0x120,*(int *)(unaff_r4 + 4) + 0xb4,0x44);
  if (param_2 == 0) {
    *(undefined4 *)(*(int *)(unaff_r4 + 0x9c) + 0xe0) =
         *(undefined4 *)(*(int *)(*(int *)(unaff_r4 + 4) + 0x2c) + 4);
    *(undefined4 *)(*(int *)(unaff_r4 + 0x9c) + 0xe4) =
         *(undefined4 *)(*(int *)(*(int *)(unaff_r4 + 4) + 0x2c) + 8);
  }
  else {
    *(undefined4 *)(*(int *)(unaff_r4 + 0x9c) + 0xe0) = 0x10000;
    *(undefined4 *)(*(int *)(unaff_r4 + 0x9c) + 0xe4) = 0x10000;
    func_0x0c4c8db0(*(undefined4 *)(unaff_r4 + 0x8c),*(undefined4 *)(unaff_r4 + 0x88),
                    (uint)*(ushort *)(unaff_r4 + 0x80) << 3);
  }
  iVar4 = *(ushort *)(unaff_r4 + 0x80) + 0x1ffffffc;
  *(uint *)(*(int *)(unaff_r4 + 0x88) + iVar4 * 8) =
       *(int *)(*(int *)(unaff_r4 + 0x88) + iVar4 * 8) + 0x20U & 0xffffffc0;
  iVar4 = *(ushort *)(unaff_r4 + 0x80) + 0x1ffffffd;
  *(uint *)(*(int *)(unaff_r4 + 0x88) + iVar4 * 8) =
       *(int *)(*(int *)(unaff_r4 + 0x88) + iVar4 * 8) + 0x20U & 0xffffffc0;
  iVar4 = *(int *)(unaff_r4 + 0x88) + (*(ushort *)(unaff_r4 + 0x80) + 0x1ffffffe) * 8;
  *(uint *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 0x20U & 0xffffffc0;
  iVar4 = *(int *)(unaff_r4 + 0x88) + (*(ushort *)(unaff_r4 + 0x80) + 0x1fffffff) * 8;
  *(uint *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 0x20U & 0xffffffc0;
  if (unaff_r6 < 1) {
    iVar8 = *(int *)(iVar8 + 0x40);
  }
  else {
    iVar4 = *(int *)(unaff_r4 + 0x9c);
    pbVar2 = *(byte **)(*(int *)(unaff_r4 + 0xc) + 0x40);
    *(int *)(iVar4 + 0x1d4) = unaff_r6;
    *(undefined4 *)(iVar4 + 0x1d0) = *(undefined4 *)(iVar4 + 0x18c);
    *(char *)(*(int *)(unaff_r4 + 0x9c) + 0x234) = (char)param_2;
    iVar4 = *(int *)(unaff_r4 + 0x9c);
    uVar1 = *(undefined4 *)(unaff_r4 + 0x7c);
    uVar3 = *(undefined4 *)(unaff_r4 + 0x80);
    uVar6 = *(undefined4 *)(unaff_r4 + 0x84);
    *(undefined4 *)(iVar4 + 0x90) = *(undefined4 *)(unaff_r4 + 0x78);
    *(undefined4 *)(iVar4 + 0x94) = uVar1;
    *(undefined4 *)(iVar4 + 0x98) = uVar3;
    *(undefined4 *)(iVar4 + 0x9c) = uVar6;
    uVar1 = *(undefined4 *)(unaff_r4 + 0x8c);
    uVar3 = *(undefined4 *)(unaff_r4 + 0x90);
    uVar6 = *(undefined4 *)(unaff_r4 + 0x94);
    *(undefined4 *)(iVar4 + 0xa0) = *(undefined4 *)(unaff_r4 + 0x88);
    *(undefined4 *)(iVar4 + 0xa4) = uVar1;
    *(undefined4 *)(iVar4 + 0xa8) = uVar3;
    *(undefined4 *)(iVar4 + 0xac) = uVar6;
    *(undefined4 *)(iVar4 + 0xb0) = *(undefined4 *)(unaff_r4 + 0x98);
    piVar7 = *(int **)(unaff_r4 + 0x9c);
    piVar9 = piVar7 + 0x24;
    piVar7[0x5a] = piVar7[0x74];
    piVar7[0x5c] = piVar7[0x75];
    piVar7[0x59] = 3;
    piVar7[0x5b] = 0;
    piVar7[9] = *piVar9;
    piVar7[10] = piVar7[0x25];
    piVar7[0xb] = piVar7[0x26];
    piVar7[0xc] = piVar7[0x27];
    piVar10 = piVar7 + 0x2c;
    piVar7[0xd] = piVar7[0x28];
    piVar7[0xe] = piVar7[0x29];
    piVar7[0xf] = piVar7[0x2a];
    piVar7[0x10] = piVar7[0x2b];
    piVar7[0x11] = *piVar10;
    piVar7[0x12] = *piVar9;
    piVar7[0x13] = piVar7[0x25];
    piVar7[0x14] = piVar7[0x26];
    piVar7[0x15] = piVar7[0x27];
    piVar7[0x16] = piVar7[0x28];
    piVar7[0x17] = piVar7[0x29];
    piVar7[0x18] = piVar7[0x2a];
    piVar7[0x19] = piVar7[0x2b];
    piVar7[0x1a] = *piVar10;
    piVar7[0x1b] = *piVar9;
    piVar7[0x1c] = piVar7[0x25];
    piVar7[0x1d] = piVar7[0x26];
    piVar7[0x1e] = piVar7[0x27];
    piVar7[0x1f] = piVar7[0x28];
    piVar7[0x20] = piVar7[0x29];
    piVar7[0x21] = piVar7[0x2a];
    piVar7[0x22] = piVar7[0x2b];
    piVar7[0x23] = *piVar10;
    *(undefined4 *)((int)piVar7 + 0x12a) = 0x4000;
    piVar7[0x57] = 0x10001;
    *(undefined2 *)(piVar7 + 0x58) = 1;
    piVar7[0x4f] = 1;
    piVar7[0x4d] = 1;
    piVar7[4] = 0;
    piVar7[0x6c] = 0;
    *(undefined4 *)((int)piVar7 + 0x12e) = *(undefined4 *)((int)piVar7 + 0x12a);
    *(undefined4 *)((int)piVar7 + 0x126) = *(undefined4 *)((int)piVar7 + 0x12a);
    iVar4 = (**(code **)(*piVar7 + 0x2c4))(piVar7);
    if ((iVar4 != 0) && (*(char *)(*(int *)(unaff_r4 + 0x9c) + 0x235) != '\0')) {
      return iVar4;
    }
    *pbVar2 = *pbVar2 | (byte)(*(int *)(*(int *)(unaff_r4 + 0x9c) + 0x158) << 5) | 4;
    iVar8 = *(int *)(iVar8 + 0x40);
  }
  if ((iVar8 != 0x28) || (*(char *)(*(int *)(unaff_r4 + 0x9c) + 0x267) == '\0')) {
    puVar5 = (undefined4 *)
             (*(int *)(unaff_r4 + 0x88) + (*(ushort *)(unaff_r4 + 0x80) + 0x1ffffffc) * 8);
    uVar1 = puVar5[1];
    *(undefined4 *)(unaff_r4 + 0x44) = *puVar5;
    *(undefined4 *)(unaff_r4 + 0x48) = uVar1;
    uVar1 = puVar5[3];
    *(undefined4 *)(unaff_r4 + 0x4c) = puVar5[2];
    *(undefined4 *)(unaff_r4 + 0x50) = uVar1;
    uVar1 = puVar5[5];
    *(undefined4 *)(unaff_r4 + 0xb4) = puVar5[4];
    *(undefined4 *)(unaff_r4 + 0xb8) = uVar1;
    uVar1 = puVar5[7];
    *(undefined4 *)(unaff_r4 + 0xbc) = puVar5[6];
    *(undefined4 *)(unaff_r4 + 0xc0) = uVar1;
  }
  return 0;
}


