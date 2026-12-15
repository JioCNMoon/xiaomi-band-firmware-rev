// FUN_0c920200 @ 0xc920200  (thumb)

void FUN_0c920200(uint param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  undefined2 *unaff_r4;
  int unaff_r5;
  byte *pbVar5;
  undefined4 *unaff_r8;
  float fVar6;
  float fVar7;
  
  *(undefined4 *)((int)unaff_r4 + 0x5f) = *(undefined4 *)(unaff_r5 + 0x55);
  *(undefined4 *)((int)unaff_r4 + 0x8f) = *(undefined4 *)(unaff_r5 + 0x59);
  *unaff_r4 = *(undefined2 *)(unaff_r5 + 0x5e);
  *(undefined1 *)(unaff_r4 + 0x2a) = *(undefined1 *)(unaff_r5 + 0x60);
  *(undefined1 *)((int)unaff_r4 + 0x53) = *(undefined1 *)(unaff_r5 + 0x61);
  uVar4 = *(uint *)(unaff_r5 + 0x76);
  *(uint *)((int)unaff_r4 + 99) = uVar4;
  if (uVar4 == 0) {
    fVar6 = 1.0;
  }
  else {
    if (param_1 == 0) {
      fVar6 = 1.0;
    }
    else {
      fVar6 = (float)uVar4 / (float)param_1;
      fVar7 = (float)*(uint *)(unaff_r5 + 0x20) / fVar6;
      *(uint *)(unaff_r4 + 10) = (uint)(0.0 < fVar7) * (int)fVar7;
    }
    *(uint *)(unaff_r4 + 7) = uVar4;
    param_1 = uVar4;
  }
  pbVar5 = (byte *)0x2ce09018;
  *(undefined4 *)(unaff_r4 + 0xea) = *(undefined4 *)(unaff_r5 + 0x62);
  unaff_r4[0xec] = *(undefined2 *)(unaff_r5 + 0x66);
  *(undefined4 *)(unaff_r4 + 0xed) = *(undefined4 *)(unaff_r5 + 0x68);
  *(undefined4 *)(unaff_r4 + 0xef) = *(undefined4 *)(unaff_r5 + 0x6c);
  *(undefined4 *)(unaff_r4 + 0xf1) = *(undefined4 *)(param_3 + 0x66);
  unaff_r4[0xf3] = *(undefined2 *)(unaff_r5 + 0x74);
  *(uint *)((int)unaff_r4 + 0x87) = (uint)*(byte *)(unaff_r5 + 0x39);
  *(uint *)((int)unaff_r4 + 0x93) = (uint)*(byte *)(unaff_r5 + 0x5d);
  *(undefined2 *)((int)unaff_r4 + 0x97) = *(undefined2 *)(unaff_r5 + 0x7a);
  *(uint *)((int)unaff_r4 + 0x9d) = (uint)*(byte *)(unaff_r5 + 0x8b);
  uVar1 = FUN_0c923218(param_1,param_2,1000);
  *(undefined4 *)((int)unaff_r4 + 0x7b) = uVar1;
  fVar6 = (float)*(ushort *)(unaff_r5 + 0x2c) * fVar6;
  uVar4 = 0;
  *(ushort *)((int)unaff_r4 + 0xad) = (ushort)(0.0 < fVar6) * (short)(int)fVar6;
  *(undefined2 *)((int)unaff_r4 + 0x1ef) = *(undefined2 *)(unaff_r5 + 0x9e);
  *(undefined2 *)((int)unaff_r4 + 0x1fb) = *(undefined2 *)(unaff_r5 + 0xa0);
  *(undefined1 *)(unaff_r4 + 0xf6) = *(undefined1 *)(unaff_r5 + 0xa8);
  *unaff_r8 = 0;
  do {
    uVar2 = ((int)uVar4 >> 3) + 1;
    if ((uVar2 < 10) && (((int)(uint)*(byte *)(unaff_r5 + uVar2) >> (uVar4 & 7)) << 0x1f < 0)) {
      bVar3 = pbVar5[1];
      *(byte *)((int)unaff_r4 + (bVar3 >> 3) + 0x208) =
           (byte)(1 << (bVar3 & 7)) | *(byte *)((int)unaff_r4 + (bVar3 >> 3) + 0x208);
      bVar3 = (bVar3 >> 3) + 1;
      if (*(byte *)(unaff_r4 + 0x114) < bVar3) {
        *(byte *)(unaff_r4 + 0x114) = bVar3;
      }
    }
    pbVar5 = pbVar5 + 2;
    uVar4 = (uint)*pbVar5;
  } while (uVar4 != 0xff);
  return;
}


