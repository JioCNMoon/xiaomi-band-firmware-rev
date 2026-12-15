// sc7061_operate @ 0xc919875  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sc7061_operate(int param_1,int *param_2,undefined2 *param_3)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  undefined4 uVar5;
  uint uVar6;
  
  if (*param_2 < 9) {
    func_0x0ca4ef40(3,0,_DAT_0c919b50,_DAT_0c919b4c,_DAT_0c919b48);
    *param_2 = -1;
    return;
  }
  bVar4 = *(byte *)(param_1 + 0x53);
  if (bVar4 < 0xfe) {
    if (0xf9 < bVar4) goto LAB_0c919898;
LAB_0c919a10:
    *param_3 = *(undefined2 *)(param_1 + 0x51);
    *(undefined4 *)(param_3 + 1) = *(undefined4 *)(param_1 + 9);
    *(undefined4 *)(param_3 + 3) = *(undefined4 *)(param_1 + 0xd);
    *(undefined4 *)(param_3 + 5) = *(undefined4 *)(param_1 + 0x11);
    param_3[9] = *(undefined2 *)(param_1 + 0x15);
    *(undefined1 *)(param_3 + 0x14) = *(undefined1 *)(param_1 + 0x17);
    *(undefined1 *)((int)param_3 + 0x29) = *(undefined1 *)(param_1 + 0x18);
    *(undefined1 *)(param_3 + 0x15) = *(undefined1 *)(param_1 + 0x19);
    *(undefined4 *)((int)param_3 + 0x83) = *(undefined4 *)(param_1 + 0x20);
    *(undefined1 *)(param_3 + 0x46) = *(undefined1 *)(param_1 + 0x25);
    *(undefined2 *)((int)param_3 + 0x8d) = *(undefined2 *)(param_1 + 0x26);
    *(undefined1 *)((int)param_3 + 0x53) = *(undefined1 *)(param_1 + 0x54);
    *(undefined4 *)((int)param_3 + 0x3f) = *(undefined4 *)(param_1 + 0x28);
    *(undefined4 *)((int)param_3 + 0x43) = *(undefined4 *)(param_1 + 0x2c);
    *(undefined4 *)((int)param_3 + 0x47) = *(undefined4 *)(param_1 + 0x30);
    *(undefined4 *)((int)param_3 + 0x4b) = *(undefined4 *)(param_1 + 0x34);
    *(undefined4 *)((int)param_3 + 0x4f) = *(undefined4 *)(param_1 + 0x38);
    *(undefined2 *)((int)param_3 + 0x55) = *(undefined2 *)(param_1 + 0x41);
    *(undefined4 *)((int)param_3 + 0x5f) = *(undefined4 *)(param_1 + 0x43);
    *(undefined4 *)((int)param_3 + 0x8f) = *(undefined4 *)(param_1 + 0x47);
    *(undefined4 *)(param_3 + 0xea) = *(undefined4 *)(param_1 + 0x55);
    param_3[0xec] = *(undefined2 *)(param_1 + 0x59);
    *(uint *)((int)param_3 + 0x87) = (uint)*(byte *)(param_1 + 0x24);
    *(uint *)((int)param_3 + 0x93) = (uint)*(byte *)(param_1 + 0x4b);
    *(undefined2 *)((int)param_3 + 0x97) = *(undefined2 *)(param_1 + 0x5b);
    *(undefined1 *)(param_3 + 0xf6) = *(undefined1 *)(param_1 + 0x74);
    *(uint *)((int)param_3 + 0x9d) = (uint)*(byte *)(param_1 + 0x5e);
    *(undefined4 *)((int)param_3 + 0x73) = *(undefined4 *)(param_1 + 0x83);
    *(uint *)((int)param_3 + 0x67) = (uint)*(ushort *)(param_1 + 0x8b);
    param_3[0xf4] = *(undefined2 *)(param_1 + 0x8d);
    *(uint *)((int)param_3 + 0x77) = (uint)*(ushort *)(param_1 + 0x8f);
    *(undefined4 *)(param_3 + 0x102) = *(undefined4 *)(param_1 + 0x83);
    param_3[0x70] = *(undefined2 *)(param_1 + 0x6e);
    param_3[0x71] = *(undefined2 *)(param_1 + 0x70);
    param_3[0x72] = *(undefined2 *)(param_1 + 0x72);
  }
  else {
    if (bVar4 != 0xff) goto LAB_0c919a10;
LAB_0c919898:
    if (*param_2 < 0x9b) {
      func_0x0ca4ef40(3,0,_DAT_0c919b58,_DAT_0c919b4c,_DAT_0c919b54);
      iVar2 = -1;
      goto LAB_0c9199b4;
    }
    *param_3 = *(undefined2 *)(param_1 + 0x51);
    *(undefined4 *)(param_3 + 1) = *(undefined4 *)(param_1 + 9);
    *(undefined4 *)(param_3 + 3) = *(undefined4 *)(param_1 + 0xd);
    *(undefined4 *)(param_3 + 5) = *(undefined4 *)(param_1 + 0x11);
    param_3[9] = *(undefined2 *)(param_1 + 0x15);
    *(undefined1 *)(param_3 + 0x14) = *(undefined1 *)(param_1 + 0x17);
    *(undefined1 *)((int)param_3 + 0x29) = *(undefined1 *)(param_1 + 0x18);
    *(undefined1 *)(param_3 + 0x15) = *(undefined1 *)(param_1 + 0x19);
    *(undefined4 *)((int)param_3 + 0x83) = *(undefined4 *)(param_1 + 0x20);
    *(undefined1 *)(param_3 + 0x46) = *(undefined1 *)(param_1 + 0x25);
    *(undefined2 *)((int)param_3 + 0x8d) = *(undefined2 *)(param_1 + 0x26);
    *(undefined1 *)((int)param_3 + 0x53) = *(undefined1 *)(param_1 + 0x5c);
    *(undefined4 *)((int)param_3 + 0x3f) = *(undefined4 *)(param_1 + 0x28);
    *(undefined4 *)((int)param_3 + 0x43) = *(undefined4 *)(param_1 + 0x2c);
    *(undefined4 *)((int)param_3 + 0x47) = *(undefined4 *)(param_1 + 0x30);
    *(undefined4 *)((int)param_3 + 0x4b) = *(undefined4 *)(param_1 + 0x34);
    *(undefined4 *)((int)param_3 + 0x4f) = *(undefined4 *)(param_1 + 0x38);
    *(undefined2 *)((int)param_3 + 0x55) = *(undefined2 *)(param_1 + 0x41);
    *(undefined4 *)((int)param_3 + 0x5f) = *(undefined4 *)(param_1 + 0x43);
    *(undefined4 *)((int)param_3 + 0x8f) = *(undefined4 *)(param_1 + 0x47);
    *(undefined4 *)(param_3 + 0xea) = *(undefined4 *)(param_1 + 0x5d);
    param_3[0xec] = *(undefined2 *)(param_1 + 0x61);
    *(uint *)((int)param_3 + 0x87) = (uint)*(byte *)(param_1 + 0x24);
    *(uint *)((int)param_3 + 0x93) = (uint)*(byte *)(param_1 + 0x4b);
    *(undefined2 *)((int)param_3 + 0x97) = *(undefined2 *)(param_1 + 99);
    *(undefined1 *)(param_3 + 0xf6) = *(undefined1 *)(param_1 + 0x7c);
    *(uint *)((int)param_3 + 0x9d) = (uint)*(byte *)(param_1 + 0x66);
    *(undefined4 *)((int)param_3 + 0x73) = *(undefined4 *)(param_1 + 0x8b);
    *(uint *)((int)param_3 + 0x67) = (uint)*(ushort *)(param_1 + 0x93);
    param_3[0xf4] = *(undefined2 *)(param_1 + 0x95);
    *(uint *)((int)param_3 + 0x77) = (uint)*(ushort *)(param_1 + 0x97);
    *(undefined4 *)(param_3 + 0x102) = *(undefined4 *)(param_1 + 0x8b);
    param_3[0x70] = *(undefined2 *)(param_1 + 0x76);
    param_3[0x71] = *(undefined2 *)(param_1 + 0x78);
    param_3[0x72] = *(undefined2 *)(param_1 + 0x7a);
    *(undefined1 *)(param_3 + 0x2a) = *(undefined1 *)(param_1 + 0x53);
    uVar5 = *(undefined4 *)(param_1 + 0x58);
    *(undefined4 *)((int)param_3 + 0x57) = *(undefined4 *)(param_1 + 0x54);
    *(undefined4 *)((int)param_3 + 0x5b) = uVar5;
  }
  iVar2 = 0;
LAB_0c9199b4:
  pbVar1 = _DAT_0c919b44;
  uVar6 = 0;
  *param_2 = iVar2;
  do {
    uVar3 = ((int)uVar6 >> 3) + 1;
    if ((uVar3 < 9) && (((int)(uint)*(byte *)(param_1 + uVar3) >> (uVar6 & 7)) << 0x1f < 0)) {
      bVar4 = pbVar1[1];
      *(byte *)((int)param_3 + (bVar4 >> 3) + 0x208) =
           (byte)(1 << (bVar4 & 7)) | *(byte *)((int)param_3 + (bVar4 >> 3) + 0x208);
      bVar4 = (bVar4 >> 3) + 1;
      if (*(byte *)(param_3 + 0x114) < bVar4) {
        *(byte *)(param_3 + 0x114) = bVar4;
      }
    }
    pbVar1 = pbVar1 + 2;
    uVar6 = (uint)*pbVar1;
  } while (uVar6 != 0xff);
  return;
}


