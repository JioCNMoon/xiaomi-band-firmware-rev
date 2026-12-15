// FUN_0c91ff34 @ 0xc91ff34  (thumb)

void FUN_0c91ff34(int param_1,undefined4 *param_2,undefined2 *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  byte bVar3;
  uint uVar4;
  byte *pbVar5;
  float fVar6;
  float fVar7;
  
  *(undefined4 *)(param_3 + 1) = *(undefined4 *)(param_1 + 9);
  *(undefined4 *)(param_3 + 3) = *(undefined4 *)(param_1 + 0xd);
  uVar2 = *(undefined4 *)(param_1 + 0x11);
  *(undefined4 *)(param_3 + 5) = uVar2;
  uVar1 = *(uint *)(param_1 + 0x15);
  *(uint *)(param_3 + 7) = uVar1;
  param_3[9] = *(undefined2 *)(param_1 + 0x19);
  *(undefined4 *)(param_3 + 10) = *(undefined4 *)(param_1 + 0x1f);
  *(undefined4 *)(param_3 + 0xc) = *(undefined4 *)(param_1 + 0x23);
  *(undefined4 *)(param_3 + 0x10) = *(undefined4 *)(param_1 + 0x27);
  param_3[0x12] = *(undefined2 *)(param_1 + 0x2f);
  param_3[0x13] = *(undefined2 *)(param_1 + 0x2d);
  *(undefined1 *)(param_3 + 0x14) = *(undefined1 *)(param_1 + 0x31);
  *(undefined1 *)((int)param_3 + 0x29) = *(undefined1 *)(param_1 + 0x32);
  *(undefined1 *)(param_3 + 0x15) = *(undefined1 *)(param_1 + 0x33);
  *(undefined4 *)((int)param_3 + 0x83) = *(undefined4 *)(param_1 + 0x34);
  *(undefined1 *)((int)param_3 + 0x8b) = *(undefined1 *)(param_1 + 0x39);
  *(undefined1 *)(param_3 + 0x46) = *(undefined1 *)(param_1 + 0x3b);
  *(undefined2 *)((int)param_3 + 0x8d) = *(undefined2 *)(param_1 + 0x3c);
  *(undefined4 *)((int)param_3 + 0x3f) = *(undefined4 *)(param_1 + 0x3e);
  *(undefined4 *)((int)param_3 + 0x43) = *(undefined4 *)(param_1 + 0x42);
  *(undefined4 *)((int)param_3 + 0x47) = *(undefined4 *)(param_1 + 0x46);
  *(undefined4 *)((int)param_3 + 0x4b) = *(undefined4 *)(param_1 + 0x4a);
  *(undefined4 *)((int)param_3 + 0x4f) = *(undefined4 *)(param_1 + 0x4e);
  *(undefined2 *)((int)param_3 + 0x55) = *(undefined2 *)(param_1 + 0x52);
  *(undefined4 *)((int)param_3 + 0x5f) = *(undefined4 *)(param_1 + 0x54);
  *(undefined4 *)((int)param_3 + 0x8f) = *(undefined4 *)(param_1 + 0x58);
  *param_3 = *(undefined2 *)(param_1 + 0x5d);
  *(undefined1 *)(param_3 + 0x2a) = *(undefined1 *)(param_1 + 0x5f);
  *(undefined1 *)((int)param_3 + 0x53) = *(undefined1 *)(param_1 + 0x60);
  uVar4 = *(uint *)(param_1 + 0x75);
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
      fVar7 = (float)*(uint *)(param_1 + 0x1f) / fVar6;
      *(uint *)(param_3 + 10) = (uint)(0.0 < fVar7) * (int)fVar7;
    }
    *(uint *)(param_3 + 7) = uVar4;
    uVar1 = uVar4;
  }
  pbVar5 = (byte *)0x2ce08fb4;
  *(undefined4 *)(param_3 + 0xea) = *(undefined4 *)(param_1 + 0x61);
  param_3[0xec] = *(undefined2 *)(param_1 + 0x65);
  *(undefined4 *)(param_3 + 0xed) = *(undefined4 *)(param_1 + 0x67);
  *(undefined4 *)(param_3 + 0xef) = *(undefined4 *)(param_1 + 0x6b);
  *(undefined4 *)(param_3 + 0xf1) = *(undefined4 *)(param_1 + 0x6f);
  param_3[0xf3] = *(undefined2 *)(param_1 + 0x73);
  *(uint *)((int)param_3 + 0x87) = (uint)*(byte *)(param_1 + 0x38);
  *(uint *)((int)param_3 + 0x93) = (uint)*(byte *)(param_1 + 0x5c);
  *(undefined2 *)((int)param_3 + 0x97) = *(undefined2 *)(param_1 + 0x79);
  *(uint *)((int)param_3 + 0x9d) = (uint)*(byte *)(param_1 + 0x82);
  uVar2 = FUN_0c923218(uVar1,uVar2,1000);
  *(undefined4 *)((int)param_3 + 0x7b) = uVar2;
  fVar6 = (float)*(ushort *)(param_1 + 0x2b) * fVar6;
  uVar1 = 0;
  *(ushort *)((int)param_3 + 0xad) = (ushort)(0.0 < fVar6) * (short)(int)fVar6;
  *(undefined2 *)((int)param_3 + 0x1ef) = *(undefined2 *)(param_1 + 0x95);
  *(undefined2 *)((int)param_3 + 0x1fb) = *(undefined2 *)(param_1 + 0x97);
  *param_2 = 0;
  do {
    uVar4 = ((int)uVar1 >> 3) + 1;
    if ((uVar4 < 9) && (((int)(uint)*(byte *)(param_1 + uVar4) >> (uVar1 & 7)) << 0x1f < 0)) {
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


