// FUN_0c0b45fe @ 0xc0b45fe  (thumb)

int FUN_0c0b45fe(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  int *piVar8;
  
  iVar7 = *(int *)(*param_1 + 0x60);
  iVar5 = *(int *)(param_1[2] + 0x8c);
  if (0 < iVar5) {
    func_0x0c4349f0(param_1[0x21],param_1[0x22],(uint)*(ushort *)(param_1 + 0x20) << 3);
  }
  func_0x0c4349f0(param_1[0x27] + 0x120,param_1[1] + 0xb4,0x44);
  if (param_2 == 0) {
    *(undefined4 *)(param_1[0x27] + 0xe0) = *(undefined4 *)(*(int *)(param_1[1] + 0x2c) + 4);
    *(undefined4 *)(param_1[0x27] + 0xe4) = *(undefined4 *)(*(int *)(param_1[1] + 0x2c) + 8);
  }
  else {
    *(undefined4 *)(param_1[0x27] + 0xe0) = 0x10000;
    *(undefined4 *)(param_1[0x27] + 0xe4) = 0x10000;
    func_0x0c4349f0(param_1[0x23],param_1[0x22],(uint)*(ushort *)(param_1 + 0x20) << 3);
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
  if (0 < iVar5) {
    pbVar6 = *(byte **)(param_1[3] + 0x40);
    iVar1 = param_1[0x27];
    *(undefined4 *)(iVar1 + 0x1d0) = *(undefined4 *)(iVar1 + 0x18c);
    *(int *)(iVar1 + 0x1d4) = iVar5;
    *(char *)(param_1[0x27] + 0x234) = (char)param_2;
    iVar3 = param_1[0x27];
    iVar5 = param_1[0x1f];
    iVar1 = param_1[0x20];
    iVar2 = param_1[0x21];
    *(int *)(iVar3 + 0x90) = param_1[0x1e];
    *(int *)(iVar3 + 0x94) = iVar5;
    *(int *)(iVar3 + 0x98) = iVar1;
    *(int *)(iVar3 + 0x9c) = iVar2;
    iVar5 = param_1[0x23];
    iVar1 = param_1[0x24];
    iVar2 = param_1[0x25];
    *(int *)(iVar3 + 0xa0) = param_1[0x22];
    *(int *)(iVar3 + 0xa4) = iVar5;
    *(int *)(iVar3 + 0xa8) = iVar1;
    *(int *)(iVar3 + 0xac) = iVar2;
    *(int *)(iVar3 + 0xb0) = param_1[0x26];
    piVar4 = (int *)param_1[0x27];
    piVar4[0x5a] = piVar4[0x74];
    piVar4[0x5c] = piVar4[0x75];
    piVar4[0x5b] = 0;
    piVar4[0x59] = 3;
    piVar4[9] = piVar4[0x24];
    piVar4[10] = piVar4[0x25];
    piVar4[0xb] = piVar4[0x26];
    piVar4[0xc] = piVar4[0x27];
    piVar8 = piVar4 + 0x2c;
    piVar4[0xd] = piVar4[0x28];
    piVar4[0xe] = piVar4[0x29];
    piVar4[0xf] = piVar4[0x2a];
    piVar4[0x10] = piVar4[0x2b];
    piVar4[0x11] = *piVar8;
    piVar4[0x12] = piVar4[0x24];
    piVar4[0x13] = piVar4[0x25];
    piVar4[0x14] = piVar4[0x26];
    piVar4[0x15] = piVar4[0x27];
    piVar4[0x16] = piVar4[0x28];
    piVar4[0x17] = piVar4[0x29];
    piVar4[0x18] = piVar4[0x2a];
    piVar4[0x19] = piVar4[0x2b];
    piVar4[0x1a] = *piVar8;
    piVar4[0x1b] = piVar4[0x24];
    piVar4[0x1c] = piVar4[0x25];
    piVar4[0x1d] = piVar4[0x26];
    piVar4[0x1e] = piVar4[0x27];
    piVar4[0x1f] = piVar4[0x28];
    piVar4[0x20] = piVar4[0x29];
    piVar4[0x21] = piVar4[0x2a];
    piVar4[0x22] = piVar4[0x2b];
    piVar4[0x23] = *piVar8;
    piVar4[0x57] = 0x10001;
    *(undefined2 *)(piVar4 + 0x4b) = 0;
    *(undefined2 *)((int)piVar4 + 0x12a) = 0x4000;
    *(undefined2 *)(piVar4 + 0x58) = 1;
    *(undefined4 *)((int)piVar4 + 0x12e) = *(undefined4 *)((int)piVar4 + 0x12a);
    *(undefined4 *)((int)piVar4 + 0x126) = *(undefined4 *)((int)piVar4 + 0x12a);
    piVar4[0x4f] = 1;
    piVar4[0x4d] = 1;
    piVar4[4] = 0;
    piVar4[0x6c] = 0;
    iVar5 = (**(code **)(*piVar4 + 0x2c4))(piVar4);
    if ((iVar5 != 0) && (*(char *)(param_1[0x27] + 0x235) != '\0')) {
      return iVar5;
    }
    *pbVar6 = *pbVar6 | (byte)(*(int *)(param_1[0x27] + 0x158) << 5) | 4;
  }
  if ((*(int *)(iVar7 + 0x40) != 0x28) || (*(char *)(param_1[0x27] + 0x267) == '\0')) {
    piVar4 = (int *)(param_1[0x22] + (*(ushort *)(param_1 + 0x20) + 0x1ffffffc) * 8);
    iVar5 = piVar4[1];
    param_1[0x11] = *piVar4;
    param_1[0x12] = iVar5;
    iVar5 = piVar4[3];
    param_1[0x13] = piVar4[2];
    param_1[0x14] = iVar5;
    iVar5 = piVar4[5];
    param_1[0x2d] = piVar4[4];
    param_1[0x2e] = iVar5;
    iVar5 = piVar4[7];
    param_1[0x2f] = piVar4[6];
    param_1[0x30] = iVar5;
  }
  return 0;
}


