// FUN_0c9205d0 @ 0xc9205d0  (thumb)

void FUN_0c9205d0(int param_1,undefined4 *param_2,undefined2 *param_3)

{
  uint uVar1;
  byte *pbVar2;
  undefined4 uVar3;
  byte bVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  
  *(undefined4 *)(param_3 + 1) = *(undefined4 *)(param_1 + 0xd);
  *(undefined4 *)(param_3 + 3) = *(undefined4 *)(param_1 + 0x11);
  uVar3 = *(undefined4 *)(param_1 + 0x15);
  *(undefined4 *)(param_3 + 5) = uVar3;
  uVar1 = *(uint *)(param_1 + 0x19);
  *(uint *)(param_3 + 7) = uVar1;
  param_3[9] = *(undefined2 *)(param_1 + 0x1d);
  *(undefined4 *)(param_3 + 10) = *(undefined4 *)(param_1 + 0x23);
  *(undefined4 *)(param_3 + 0xc) = *(undefined4 *)(param_1 + 0x27);
  *(undefined4 *)(param_3 + 0x10) = *(undefined4 *)(param_1 + 0x2b);
  param_3[0x12] = *(undefined2 *)(param_1 + 0x33);
  param_3[0x13] = *(undefined2 *)(param_1 + 0x31);
  *(undefined1 *)(param_3 + 0x14) = *(undefined1 *)(param_1 + 0x35);
  *(undefined1 *)((int)param_3 + 0x29) = *(undefined1 *)(param_1 + 0x36);
  *(undefined1 *)(param_3 + 0x15) = *(undefined1 *)(param_1 + 0x37);
  *(undefined4 *)((int)param_3 + 0x83) = *(undefined4 *)(param_1 + 0x38);
  *(undefined1 *)((int)param_3 + 0x8b) = *(undefined1 *)(param_1 + 0x3d);
  *(undefined1 *)(param_3 + 0x46) = *(undefined1 *)(param_1 + 0x3f);
  *(undefined2 *)((int)param_3 + 0x8d) = *(undefined2 *)(param_1 + 0x40);
  *(undefined4 *)((int)param_3 + 0x3f) = *(undefined4 *)(param_1 + 0x42);
  *(undefined4 *)((int)param_3 + 0x43) = *(undefined4 *)(param_1 + 0x46);
  *(undefined4 *)((int)param_3 + 0x47) = *(undefined4 *)(param_1 + 0x4a);
  *(undefined4 *)((int)param_3 + 0x4b) = *(undefined4 *)(param_1 + 0x4e);
  *(undefined4 *)((int)param_3 + 0x4f) = *(undefined4 *)(param_1 + 0x52);
  *(undefined2 *)((int)param_3 + 0x55) = *(undefined2 *)(param_1 + 0x6f);
  *(undefined4 *)((int)param_3 + 0x5f) = *(undefined4 *)(param_1 + 0x71);
  *(undefined4 *)((int)param_3 + 0x8f) = *(undefined4 *)(param_1 + 0x75);
  *param_3 = *(undefined2 *)(param_1 + 0x7f);
  *(undefined1 *)(param_3 + 0x2a) = *(undefined1 *)(param_1 + 0x81);
  *(undefined1 *)((int)param_3 + 0x53) = *(undefined1 *)(param_1 + 0x82);
  uVar5 = *(uint *)(param_1 + 0x97);
  *(uint *)((int)param_3 + 99) = uVar5;
  if (uVar5 == 0) {
    uVar3 = FUN_0c923218(uVar1,uVar3,1000);
    fVar6 = 1.0;
    *(undefined4 *)((int)param_3 + 0x7b) = uVar3;
  }
  else {
    if (uVar1 == 0) {
      fVar6 = 1.0;
    }
    else {
      fVar6 = (float)uVar5 / (float)uVar1;
      fVar7 = (float)*(uint *)(param_1 + 0x23) / fVar6;
      *(uint *)(param_3 + 10) = (uint)(0.0 < fVar7) * (int)fVar7;
      fVar7 = (float)*(uint *)(param_1 + 0x1f) / fVar6;
      *(uint *)((int)param_3 + 0x7b) = (uint)(0.0 < fVar7) * (int)fVar7;
    }
    *(uint *)(param_3 + 7) = uVar5;
  }
  *(undefined4 *)(param_3 + 0xea) = *(undefined4 *)(param_1 + 0x83);
  param_3[0xec] = *(undefined2 *)(param_1 + 0x87);
  pbVar2 = (byte *)0x2ce09108;
  *(undefined4 *)(param_3 + 0xed) = *(undefined4 *)(param_1 + 0x89);
  *(undefined4 *)(param_3 + 0xef) = *(undefined4 *)(param_1 + 0x8d);
  *(undefined4 *)(param_3 + 0xf1) = *(undefined4 *)(param_1 + 0x91);
  param_3[0xf3] = *(undefined2 *)(param_1 + 0x95);
  *(uint *)((int)param_3 + 0x87) = (uint)*(byte *)(param_1 + 0x3c);
  *(uint *)((int)param_3 + 0x93) = (uint)*(byte *)(param_1 + 0x79);
  *(undefined2 *)((int)param_3 + 0x97) = *(undefined2 *)(param_1 + 0x9b);
  *(uint *)((int)param_3 + 0x9d) = (uint)*(byte *)(param_1 + 0xac);
  fVar6 = (float)*(ushort *)(param_1 + 0x2f) * fVar6;
  *(ushort *)((int)param_3 + 0xad) = (ushort)(0.0 < fVar6) * (short)(int)fVar6;
  uVar1 = 0;
  *(undefined1 *)(param_3 + 0x5a) = *(undefined1 *)(param_1 + 0x56);
  *(undefined1 *)((int)param_3 + 0xb5) = *(undefined1 *)(param_1 + 0x57);
  *(undefined1 *)(param_3 + 0x5b) = *(undefined1 *)(param_1 + 0x58);
  *(undefined1 *)((int)param_3 + 0xb7) = *(undefined1 *)(param_1 + 0x59);
  *(undefined1 *)(param_3 + 0x5c) = *(undefined1 *)(param_1 + 0x5a);
  *(undefined4 *)((int)param_3 + 0xc9) = *(undefined4 *)(param_1 + 0x6b);
  *(undefined4 *)((int)param_3 + 0xc5) = *(undefined4 *)(param_1 + 0x67);
  *(undefined4 *)((int)param_3 + 0xc1) = *(undefined4 *)(param_1 + 99);
  *(undefined4 *)((int)param_3 + 0xbd) = *(undefined4 *)(param_1 + 0x5f);
  *(undefined4 *)((int)param_3 + 0xb9) = *(undefined4 *)(param_1 + 0x5b);
  *(undefined4 *)((int)param_3 + 0xaf) = *(undefined4 *)(param_1 + 0x7a);
  *(undefined1 *)((int)param_3 + 0xb3) = *(undefined1 *)(param_1 + 0x7e);
  param_3[0x69] = *(undefined2 *)(param_1 + 0xd8);
  param_3[0x6a] = *(undefined2 *)(param_1 + 0xda);
  param_3[0x6b] = *(undefined2 *)(param_1 + 0xdc);
  *(undefined2 *)((int)param_3 + 0x1ef) = *(undefined2 *)(param_1 + 0xbf);
  *(undefined2 *)((int)param_3 + 0x1fb) = *(undefined2 *)(param_1 + 0xc1);
  *(undefined2 *)((int)param_3 + 0x1f5) = *(undefined2 *)(param_1 + 0xd5);
  *(undefined2 *)((int)param_3 + 0x1ed) = *(undefined2 *)(param_1 + 0xc9);
  *(undefined2 *)((int)param_3 + 0x1f9) = *(undefined2 *)(param_1 + 0xcb);
  *(undefined2 *)((int)param_3 + 499) = *(undefined2 *)(param_1 + 0xcd);
  *(undefined2 *)((int)param_3 + 0x1f1) = *(undefined2 *)(param_1 + 0xcf);
  *(undefined2 *)((int)param_3 + 0x1fd) = *(undefined2 *)(param_1 + 0xd1);
  *(undefined2 *)((int)param_3 + 0x1f7) = *(undefined2 *)(param_1 + 0xd3);
  *(undefined1 *)(param_3 + 0xf6) = *(undefined1 *)(param_1 + 0xd7);
  *param_2 = 0;
  do {
    uVar5 = ((int)uVar1 >> 3) + 1;
    if ((uVar5 < 0xd) && (((int)(uint)*(byte *)(param_1 + uVar5) >> (uVar1 & 7)) << 0x1f < 0)) {
      bVar4 = pbVar2[1];
      *(byte *)((int)param_3 + (bVar4 >> 3) + 0x208) =
           (byte)(1 << (bVar4 & 7)) | *(byte *)((int)param_3 + (bVar4 >> 3) + 0x208);
      bVar4 = (bVar4 >> 3) + 1;
      if (*(byte *)(param_3 + 0x114) < bVar4) {
        *(byte *)(param_3 + 0x114) = bVar4;
      }
    }
    pbVar2 = pbVar2 + 2;
    uVar1 = (uint)*pbVar2;
  } while (uVar1 != 0xff);
  return;
}


