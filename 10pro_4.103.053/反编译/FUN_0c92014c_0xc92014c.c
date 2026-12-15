// FUN_0c92014c @ 0xc92014c  (thumb)

void FUN_0c92014c(int param_1,undefined4 *param_2,undefined2 *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  byte bVar3;
  uint uVar4;
  byte *pbVar5;
  float fVar6;
  float fVar7;
  
  *(undefined4 *)(param_3 + 1) = *(undefined4 *)(param_1 + 10);
  *(undefined4 *)(param_3 + 3) = *(undefined4 *)(param_1 + 0xe);
  uVar2 = *(undefined4 *)(param_1 + 0x12);
  *(undefined4 *)(param_3 + 5) = uVar2;
  uVar1 = *(uint *)(param_1 + 0x16);
  *(uint *)(param_3 + 7) = uVar1;
  param_3[9] = *(undefined2 *)(param_1 + 0x1a);
  *(undefined4 *)(param_3 + 10) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(param_3 + 0xc) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(param_3 + 0x10) = *(undefined4 *)(param_1 + 0x28);
  param_3[0x12] = *(undefined2 *)(param_1 + 0x30);
  param_3[0x13] = *(undefined2 *)(param_1 + 0x2e);
  *(undefined1 *)(param_3 + 0x14) = *(undefined1 *)(param_1 + 0x32);
  *(undefined1 *)((int)param_3 + 0x29) = *(undefined1 *)(param_1 + 0x33);
  *(undefined1 *)(param_3 + 0x15) = *(undefined1 *)(param_1 + 0x34);
  *(undefined4 *)((int)param_3 + 0x83) = *(undefined4 *)(param_1 + 0x35);
  *(undefined1 *)((int)param_3 + 0x8b) = *(undefined1 *)(param_1 + 0x3a);
  *(undefined1 *)(param_3 + 0x46) = *(undefined1 *)(param_1 + 0x3c);
  *(undefined2 *)((int)param_3 + 0x8d) = *(undefined2 *)(param_1 + 0x3d);
  *(undefined4 *)((int)param_3 + 0x3f) = *(undefined4 *)(param_1 + 0x3f);
  *(undefined4 *)((int)param_3 + 0x43) = *(undefined4 *)(param_1 + 0x43);
  *(undefined4 *)((int)param_3 + 0x47) = *(undefined4 *)(param_1 + 0x47);
  *(undefined4 *)((int)param_3 + 0x4b) = *(undefined4 *)(param_1 + 0x4b);
  *(undefined4 *)((int)param_3 + 0x4f) = *(undefined4 *)(param_1 + 0x4f);
  *(undefined2 *)((int)param_3 + 0x55) = *(undefined2 *)(param_1 + 0x53);
  *(undefined4 *)((int)param_3 + 0x5f) = *(undefined4 *)(param_1 + 0x55);
  *(undefined4 *)((int)param_3 + 0x8f) = *(undefined4 *)(param_1 + 0x59);
  *param_3 = *(undefined2 *)(param_1 + 0x5e);
  *(undefined1 *)(param_3 + 0x2a) = *(undefined1 *)(param_1 + 0x60);
  *(undefined1 *)((int)param_3 + 0x53) = *(undefined1 *)(param_1 + 0x61);
  uVar4 = *(uint *)(param_1 + 0x76);
  *(uint *)((int)param_3 + 99) = uVar4;
  if (uVar4 == 0) {
    fVar6 = 1.0;
  }
  else {
    if (uVar1 == 0) {
      fVar6 = 1.0;
    }
    else {
      fVar6 = (float)uVar4 / (float)uVar1;
      fVar7 = (float)*(uint *)(param_1 + 0x20) / fVar6;
      *(uint *)(param_3 + 10) = (uint)(0.0 < fVar7) * (int)fVar7;
    }
    *(uint *)(param_3 + 7) = uVar4;
    uVar1 = uVar4;
  }
  pbVar5 = (byte *)0x2ce09018;
  *(undefined4 *)(param_3 + 0xea) = *(undefined4 *)(param_1 + 0x62);
  param_3[0xec] = *(undefined2 *)(param_1 + 0x66);
  *(undefined4 *)(param_3 + 0xed) = *(undefined4 *)(param_1 + 0x68);
  *(undefined4 *)(param_3 + 0xef) = *(undefined4 *)(param_1 + 0x6c);
  *(undefined4 *)(param_3 + 0xf1) = *(undefined4 *)(param_1 + 0x70);
  param_3[0xf3] = *(undefined2 *)(param_1 + 0x74);
  *(uint *)((int)param_3 + 0x87) = (uint)*(byte *)(param_1 + 0x39);
  *(uint *)((int)param_3 + 0x93) = (uint)*(byte *)(param_1 + 0x5d);
  *(undefined2 *)((int)param_3 + 0x97) = *(undefined2 *)(param_1 + 0x7a);
  *(uint *)((int)param_3 + 0x9d) = (uint)*(byte *)(param_1 + 0x8b);
  uVar2 = FUN_0c923218(uVar1,uVar2,1000);
  *(undefined4 *)((int)param_3 + 0x7b) = uVar2;
  fVar6 = (float)*(ushort *)(param_1 + 0x2c) * fVar6;
  uVar1 = 0;
  *(ushort *)((int)param_3 + 0xad) = (ushort)(0.0 < fVar6) * (short)(int)fVar6;
  *(undefined2 *)((int)param_3 + 0x1ef) = *(undefined2 *)(param_1 + 0x9e);
  *(undefined2 *)((int)param_3 + 0x1fb) = *(undefined2 *)(param_1 + 0xa0);
  *(undefined1 *)(param_3 + 0xf6) = *(undefined1 *)(param_1 + 0xa8);
  *param_2 = 0;
  do {
    uVar4 = ((int)uVar1 >> 3) + 1;
    if ((uVar4 < 10) && (((int)(uint)*(byte *)(param_1 + uVar4) >> (uVar1 & 7)) << 0x1f < 0)) {
      bVar3 = pbVar5[1];
      *(byte *)((int)param_3 + (bVar3 >> 3) + 0x208) =
           (byte)(1 << (bVar3 & 7)) | *(byte *)((int)param_3 + (bVar3 >> 3) + 0x208);
      bVar3 = (bVar3 >> 3) + 1;
      if (*(byte *)(param_3 + 0x114) < bVar3) {
        *(byte *)(param_3 + 0x114) = bVar3;
      }
    }
    pbVar5 = pbVar5 + 2;
    uVar1 = (uint)*pbVar5;
  } while (uVar1 != 0xff);
  return;
}


