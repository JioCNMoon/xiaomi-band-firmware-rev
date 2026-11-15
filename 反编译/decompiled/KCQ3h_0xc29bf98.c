/* KCQ3h @ 0xc29bf98 */

int KCQ3h(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int unaff_r4;
  undefined1 unaff_r5;
  int *piVar6;
  int unaff_r6;
  int unaff_r7;
  int unaff_r9;
  int *piVar7;
  int *piVar8;
  
  *(undefined4 *)(param_3 + 0xe0) = param_4;
  *(undefined4 *)(*(int *)(unaff_r4 + 0x9c) + 0xe4) = param_4;
  func_0x0c4c8e04(*(undefined4 *)(unaff_r4 + 0x8c),*(undefined4 *)(unaff_r4 + 0x88),
                  (uint)*(ushort *)(unaff_r4 + 0x80) << 3);
  iVar3 = *(ushort *)(unaff_r4 + 0x80) + 0x1ffffffc;
  *(uint *)(*(int *)(unaff_r4 + 0x88) + iVar3 * 8) =
       *(int *)(*(int *)(unaff_r4 + 0x88) + iVar3 * 8) + 0x20U & 0xffffffc0;
  iVar3 = *(ushort *)(unaff_r4 + 0x80) + 0x1ffffffd;
  *(uint *)(*(int *)(unaff_r4 + 0x88) + iVar3 * 8) =
       *(int *)(*(int *)(unaff_r4 + 0x88) + iVar3 * 8) + 0x20U & 0xffffffc0;
  iVar3 = *(int *)(unaff_r4 + 0x88) + (*(ushort *)(unaff_r4 + 0x80) + 0x1ffffffe) * 8;
  *(uint *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 0x20U & 0xffffffc0;
  iVar3 = *(int *)(unaff_r4 + 0x88) + (*(ushort *)(unaff_r4 + 0x80) + 0x1fffffff) * 8;
  *(uint *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 0x20U & 0xffffffc0;
  if (unaff_r6 < 1) {
    iVar3 = *(int *)(unaff_r9 + 0x40);
  }
  else {
    iVar3 = *(int *)(unaff_r4 + 0x9c);
    uVar1 = *(undefined4 *)(*(int *)(unaff_r4 + 0xc) + 0x40);
    *(int *)(iVar3 + 0x1d4) = unaff_r6;
    *(undefined4 *)(unaff_r7 + 4) = uVar1;
    *(undefined4 *)(iVar3 + 0x1d0) = *(undefined4 *)(iVar3 + 0x18c);
    *(undefined1 *)(*(int *)(unaff_r4 + 0x9c) + 0x234) = unaff_r5;
    iVar3 = *(int *)(unaff_r4 + 0x9c);
    uVar1 = *(undefined4 *)(unaff_r4 + 0x7c);
    uVar2 = *(undefined4 *)(unaff_r4 + 0x80);
    uVar5 = *(undefined4 *)(unaff_r4 + 0x84);
    *(undefined4 *)(iVar3 + 0x90) = *(undefined4 *)(unaff_r4 + 0x78);
    *(undefined4 *)(iVar3 + 0x94) = uVar1;
    *(undefined4 *)(iVar3 + 0x98) = uVar2;
    *(undefined4 *)(iVar3 + 0x9c) = uVar5;
    uVar1 = *(undefined4 *)(unaff_r4 + 0x8c);
    uVar2 = *(undefined4 *)(unaff_r4 + 0x90);
    uVar5 = *(undefined4 *)(unaff_r4 + 0x94);
    *(undefined4 *)(iVar3 + 0xa0) = *(undefined4 *)(unaff_r4 + 0x88);
    *(undefined4 *)(iVar3 + 0xa4) = uVar1;
    *(undefined4 *)(iVar3 + 0xa8) = uVar2;
    *(undefined4 *)(iVar3 + 0xac) = uVar5;
    *(undefined4 *)(iVar3 + 0xb0) = *(undefined4 *)(unaff_r4 + 0x98);
    piVar6 = *(int **)(unaff_r4 + 0x9c);
    piVar7 = piVar6 + 0x24;
    piVar6[0x5a] = piVar6[0x74];
    piVar6[0x5c] = piVar6[0x75];
    piVar6[0x59] = 3;
    piVar6[0x5b] = 0;
    piVar6[9] = *piVar7;
    piVar6[10] = piVar6[0x25];
    piVar6[0xb] = piVar6[0x26];
    piVar6[0xc] = piVar6[0x27];
    piVar8 = piVar6 + 0x2c;
    piVar6[0xd] = piVar6[0x28];
    piVar6[0xe] = piVar6[0x29];
    piVar6[0xf] = piVar6[0x2a];
    piVar6[0x10] = piVar6[0x2b];
    piVar6[0x11] = *piVar8;
    piVar6[0x12] = *piVar7;
    piVar6[0x13] = piVar6[0x25];
    piVar6[0x14] = piVar6[0x26];
    piVar6[0x15] = piVar6[0x27];
    piVar6[0x16] = piVar6[0x28];
    piVar6[0x17] = piVar6[0x29];
    piVar6[0x18] = piVar6[0x2a];
    piVar6[0x19] = piVar6[0x2b];
    piVar6[0x1a] = *piVar8;
    piVar6[0x1b] = *piVar7;
    piVar6[0x1c] = piVar6[0x25];
    piVar6[0x1d] = piVar6[0x26];
    piVar6[0x1e] = piVar6[0x27];
    piVar6[0x1f] = piVar6[0x28];
    piVar6[0x20] = piVar6[0x29];
    piVar6[0x21] = piVar6[0x2a];
    piVar6[0x22] = piVar6[0x2b];
    piVar6[0x23] = *piVar8;
    *(undefined4 *)((int)piVar6 + 0x12a) = 0x4000;
    piVar6[0x57] = 0x10001;
    *(undefined2 *)(piVar6 + 0x58) = 1;
    piVar6[0x4f] = 1;
    piVar6[0x4d] = 1;
    piVar6[4] = 0;
    piVar6[0x6c] = 0;
    *(undefined4 *)((int)piVar6 + 0x12e) = *(undefined4 *)((int)piVar6 + 0x12a);
    *(undefined4 *)((int)piVar6 + 0x126) = *(undefined4 *)((int)piVar6 + 0x12a);
    iVar3 = (**(code **)(*piVar6 + 0x2c4))(piVar6);
    if ((iVar3 != 0) && (*(char *)(*(int *)(unaff_r4 + 0x9c) + 0x235) != '\0')) {
      return iVar3;
    }
    **(byte **)(unaff_r7 + 4) =
         **(byte **)(unaff_r7 + 4) | (byte)(*(int *)(*(int *)(unaff_r4 + 0x9c) + 0x158) << 5) | 4;
    iVar3 = *(int *)(unaff_r9 + 0x40);
  }
  if ((iVar3 != 0x28) || (*(char *)(*(int *)(unaff_r4 + 0x9c) + 0x267) == '\0')) {
    puVar4 = (undefined4 *)
             (*(int *)(unaff_r4 + 0x88) + (*(ushort *)(unaff_r4 + 0x80) + 0x1ffffffc) * 8);
    uVar1 = puVar4[1];
    *(undefined4 *)(unaff_r4 + 0x44) = *puVar4;
    *(undefined4 *)(unaff_r4 + 0x48) = uVar1;
    uVar1 = puVar4[3];
    *(undefined4 *)(unaff_r4 + 0x4c) = puVar4[2];
    *(undefined4 *)(unaff_r4 + 0x50) = uVar1;
    uVar1 = puVar4[5];
    *(undefined4 *)(unaff_r4 + 0xb4) = puVar4[4];
    *(undefined4 *)(unaff_r4 + 0xb8) = uVar1;
    uVar1 = puVar4[7];
    *(undefined4 *)(unaff_r4 + 0xbc) = puVar4[6];
    *(undefined4 *)(unaff_r4 + 0xc0) = uVar1;
  }
  return 0;
}

