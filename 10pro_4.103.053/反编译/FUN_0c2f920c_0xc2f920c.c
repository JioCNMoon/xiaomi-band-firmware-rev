// FUN_0c2f920c @ 0xc2f920c  (thumb)

int FUN_0c2f920c(int *param_1,int param_2)

{
  int iVar1;
  byte *pbVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  
  iVar6 = *(int *)(param_1[2] + 0x8c);
  iVar7 = *(int *)(*param_1 + 0x60);
  if (0 < iVar6) {
    func_0x0c595e30(param_1[0x21],param_1[0x22],(uint)*(ushort *)(param_1 + 0x20) << 3);
  }
  func_0x0c595e30(param_1[0x27] + 0x120,param_1[1] + 0xb4,0x44);
  if (param_2 == 0) {
    *(undefined4 *)(param_1[0x27] + 0xe0) = *(undefined4 *)(*(int *)(param_1[1] + 0x2c) + 4);
    *(undefined4 *)(param_1[0x27] + 0xe4) = *(undefined4 *)(*(int *)(param_1[1] + 0x2c) + 8);
  }
  else {
    *(undefined4 *)(param_1[0x27] + 0xe0) = 0x10000;
    *(undefined4 *)(param_1[0x27] + 0xe4) = 0x10000;
    func_0x0c595e30(param_1[0x23],param_1[0x22],(uint)*(ushort *)(param_1 + 0x20) << 3);
  }
  *(uint *)(param_1[0x22] + (*(ushort *)(param_1 + 0x20) + 0x1ffffffc) * 8) =
       *(int *)(param_1[0x22] + (*(ushort *)(param_1 + 0x20) + 0x1ffffffc) * 8) + 0x20U & 0xffffffc0
  ;
  *(uint *)(param_1[0x22] + (*(ushort *)(param_1 + 0x20) + 0x1ffffffd) * 8) =
       *(int *)(param_1[0x22] + (*(ushort *)(param_1 + 0x20) + 0x1ffffffd) * 8) + 0x20U & 0xffffffc0
  ;
  iVar1 = param_1[0x22] + (*(ushort *)(param_1 + 0x20) + 0x1ffffffe) * 8;
  *(uint *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 0x20U & 0xffffffc0;
  iVar1 = param_1[0x22] + (*(ushort *)(param_1 + 0x20) + 0x1fffffff) * 8;
  *(uint *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 0x20U & 0xffffffc0;
  if (iVar6 < 1) {
    iVar6 = *(int *)(iVar7 + 0x40);
  }
  else {
    iVar1 = param_1[0x27];
    pbVar2 = *(byte **)(param_1[3] + 0x40);
    *(int *)(iVar1 + 0x1d4) = iVar6;
    *(undefined4 *)(iVar1 + 0x1d0) = *(undefined4 *)(iVar1 + 0x18c);
    *(char *)(param_1[0x27] + 0x234) = (char)param_2;
    iVar5 = param_1[0x27];
    iVar6 = param_1[0x1f];
    iVar1 = param_1[0x20];
    iVar4 = param_1[0x21];
    *(int *)(iVar5 + 0x90) = param_1[0x1e];
    *(int *)(iVar5 + 0x94) = iVar6;
    *(int *)(iVar5 + 0x98) = iVar1;
    *(int *)(iVar5 + 0x9c) = iVar4;
    iVar6 = param_1[0x23];
    iVar1 = param_1[0x24];
    iVar4 = param_1[0x25];
    *(int *)(iVar5 + 0xa0) = param_1[0x22];
    *(int *)(iVar5 + 0xa4) = iVar6;
    *(int *)(iVar5 + 0xa8) = iVar1;
    *(int *)(iVar5 + 0xac) = iVar4;
    *(int *)(iVar5 + 0xb0) = param_1[0x26];
    piVar3 = (int *)param_1[0x27];
    piVar8 = piVar3 + 0x24;
    piVar3[0x5a] = piVar3[0x74];
    piVar3[0x5c] = piVar3[0x75];
    piVar3[0x59] = 3;
    piVar3[0x5b] = 0;
    piVar3[9] = *piVar8;
    piVar3[10] = piVar3[0x25];
    piVar3[0xb] = piVar3[0x26];
    piVar3[0xc] = piVar3[0x27];
    piVar9 = piVar3 + 0x2c;
    piVar3[0xd] = piVar3[0x28];
    piVar3[0xe] = piVar3[0x29];
    piVar3[0xf] = piVar3[0x2a];
    piVar3[0x10] = piVar3[0x2b];
    piVar3[0x11] = *piVar9;
    piVar3[0x12] = *piVar8;
    piVar3[0x13] = piVar3[0x25];
    piVar3[0x14] = piVar3[0x26];
    piVar3[0x15] = piVar3[0x27];
    piVar3[0x16] = piVar3[0x28];
    piVar3[0x17] = piVar3[0x29];
    piVar3[0x18] = piVar3[0x2a];
    piVar3[0x19] = piVar3[0x2b];
    piVar3[0x1a] = *piVar9;
    piVar3[0x1b] = *piVar8;
    piVar3[0x1c] = piVar3[0x25];
    piVar3[0x1d] = piVar3[0x26];
    piVar3[0x1e] = piVar3[0x27];
    piVar3[0x1f] = piVar3[0x28];
    piVar3[0x20] = piVar3[0x29];
    piVar3[0x21] = piVar3[0x2a];
    piVar3[0x22] = piVar3[0x2b];
    piVar3[0x23] = *piVar9;
    *(undefined4 *)((int)piVar3 + 0x12a) = 0x4000;
    piVar3[0x57] = 0x10001;
    *(undefined2 *)(piVar3 + 0x58) = 1;
    piVar3[0x4f] = 1;
    piVar3[0x4d] = 1;
    piVar3[4] = 0;
    piVar3[0x6c] = 0;
    *(undefined4 *)((int)piVar3 + 0x12e) = *(undefined4 *)((int)piVar3 + 0x12a);
    *(undefined4 *)((int)piVar3 + 0x126) = *(undefined4 *)((int)piVar3 + 0x12a);
    iVar6 = (**(code **)(*piVar3 + 0x2c4))(piVar3);
    if ((iVar6 != 0) && (*(char *)(param_1[0x27] + 0x235) != '\0')) {
      return iVar6;
    }
    *pbVar2 = *pbVar2 | (byte)(*(int *)(param_1[0x27] + 0x158) << 5) | 4;
    iVar6 = *(int *)(iVar7 + 0x40);
  }
  if ((iVar6 != 0x28) || (*(char *)(param_1[0x27] + 0x267) == '\0')) {
    piVar3 = (int *)(param_1[0x22] + (*(ushort *)(param_1 + 0x20) + 0x1ffffffc) * 8);
    iVar6 = piVar3[1];
    param_1[0x11] = *piVar3;
    param_1[0x12] = iVar6;
    iVar6 = piVar3[3];
    param_1[0x13] = piVar3[2];
    param_1[0x14] = iVar6;
    iVar6 = piVar3[5];
    param_1[0x2d] = piVar3[4];
    param_1[0x2e] = iVar6;
    iVar6 = piVar3[7];
    param_1[0x2f] = piVar3[6];
    param_1[0x30] = iVar6;
  }
  return 0;
}


