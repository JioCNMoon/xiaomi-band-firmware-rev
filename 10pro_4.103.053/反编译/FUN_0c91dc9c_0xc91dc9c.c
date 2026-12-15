// FUN_0c91dc9c @ 0xc91dc9c  (thumb)

void FUN_0c91dc9c(int param_1,int *param_2,short *param_3)

{
  short sVar1;
  undefined4 uVar2;
  byte *pbVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  byte bVar7;
  uint uVar8;
  int iVar9;
  
  if (*param_2 < 0xe) {
    FUN_0ca4ef40(3,0,0x2ccdc6f0,0x2cbe45d0,0x2ce08b54);
    *param_2 = -1;
    return;
  }
  sVar1 = *(short *)(param_1 + 0xe);
  iVar9 = *param_2 + -0xe;
  *param_3 = sVar1;
  *(undefined4 *)(param_3 + 1) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(param_3 + 3) = *(undefined4 *)(param_1 + 0x14);
  uVar4 = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(param_3 + 5) = uVar4;
  uVar2 = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(param_3 + 7) = uVar2;
  param_3[9] = *(short *)(param_1 + 0x26);
  *(undefined4 *)(param_3 + 10) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(param_3 + 0xc) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_3 + 0xe) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)(param_3 + 0x10) = *(undefined4 *)(param_1 + 0x3c);
  param_3[0x12] = *(short *)(param_1 + 0x44);
  param_3[0x13] = *(short *)(param_1 + 0x42);
  *(undefined1 *)(param_3 + 0x14) = *(undefined1 *)(param_1 + 0x46);
  *(undefined1 *)((int)param_3 + 0x29) = *(undefined1 *)(param_1 + 0x47);
  *(undefined1 *)(param_3 + 0x15) = *(undefined1 *)(param_1 + 0x48);
  *(undefined4 *)((int)param_3 + 0x2b) = *(undefined4 *)(param_1 + 0x49);
  *(undefined4 *)((int)param_3 + 0x2f) = *(undefined4 *)(param_1 + 0x4d);
  *(undefined4 *)((int)param_3 + 0x33) = *(undefined4 *)(param_1 + 0x51);
  *(undefined4 *)((int)param_3 + 0x37) = *(undefined4 *)(param_1 + 0x55);
  *(undefined4 *)((int)param_3 + 0x3b) = *(undefined4 *)(param_1 + 0x59);
  *(undefined4 *)((int)param_3 + 0x83) = *(undefined4 *)(param_1 + 0x5d);
  *(uint *)((int)param_3 + 0x87) = (uint)*(byte *)(param_1 + 0x61);
  *(undefined1 *)((int)param_3 + 0x8b) = *(undefined1 *)(param_1 + 0x6c);
  *(undefined1 *)(param_3 + 0x46) = *(undefined1 *)(param_1 + 0x6e);
  *(undefined2 *)((int)param_3 + 0x8d) = *(undefined2 *)(param_1 + 0x6f);
  *(undefined4 *)((int)param_3 + 0x3f) = *(undefined4 *)(param_1 + 0x72);
  *(undefined4 *)((int)param_3 + 0x43) = *(undefined4 *)(param_1 + 0x76);
  *(undefined4 *)((int)param_3 + 0x47) = *(undefined4 *)(param_1 + 0x7a);
  *(undefined4 *)((int)param_3 + 0x4b) = *(undefined4 *)(param_1 + 0x7e);
  *(undefined4 *)((int)param_3 + 0x4f) = *(undefined4 *)(param_1 + 0x82);
  *(undefined2 *)((int)param_3 + 0x55) = *(undefined2 *)(param_1 + 0x24);
  *(undefined4 *)((int)param_3 + 0x5f) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)((int)param_3 + 0x8f) = *(undefined4 *)(param_1 + 0x62);
  *(uint *)((int)param_3 + 0x93) = (uint)*(byte *)(param_1 + 0x66);
  *(undefined1 *)(param_3 + 0x2a) = *(undefined1 *)(param_1 + 0xb3);
  *(undefined2 *)((int)param_3 + 0x97) = *(undefined2 *)(param_1 + 0xb4);
  *(uint *)((int)param_3 + 0x9d) = (uint)*(byte *)(param_1 + 0xc5);
  *(undefined4 *)(param_3 + 0xea) = *(undefined4 *)(param_1 + 0x9f);
  param_3[0xec] = *(short *)(param_1 + 0xa3);
  *(undefined4 *)(param_3 + 0xed) = *(undefined4 *)(param_1 + 0xa5);
  *(undefined4 *)(param_3 + 0xef) = *(undefined4 *)(param_1 + 0xa9);
  *(undefined4 *)(param_3 + 0xf1) = *(undefined4 *)(param_1 + 0xad);
  param_3[0xf3] = *(short *)(param_1 + 0xb1);
  if (sVar1 == 0x73) {
    uVar5 = 500;
  }
  else if (sVar1 == 0x69) {
    uVar5 = 500;
  }
  else {
    uVar5 = 1000;
  }
  uVar2 = FUN_0c923218(uVar2,uVar4,uVar5);
  *(undefined4 *)((int)param_3 + 0x7b) = uVar2;
  *(undefined4 *)((int)param_3 + 0x7f) = *(undefined4 *)(param_1 + 0x34);
  *(undefined2 *)((int)param_3 + 0xad) = *(undefined2 *)(param_1 + 0x40);
  *(undefined1 *)((int)param_3 + 0x53) = *(undefined1 *)(param_1 + 0x71);
  *(undefined1 *)(param_3 + 0x5a) = *(undefined1 *)(param_1 + 0x86);
  *(undefined1 *)((int)param_3 + 0xb5) = *(undefined1 *)(param_1 + 0x87);
  *(undefined1 *)(param_3 + 0x5b) = *(undefined1 *)(param_1 + 0x88);
  *(undefined1 *)((int)param_3 + 0xb7) = *(undefined1 *)(param_1 + 0x89);
  *(undefined1 *)(param_3 + 0x5c) = *(undefined1 *)(param_1 + 0x8a);
  *(undefined4 *)((int)param_3 + 0xaf) = *(undefined4 *)(param_1 + 0x67);
  *(undefined1 *)((int)param_3 + 0xb3) = *(undefined1 *)(param_1 + 0x6b);
  param_3[0x69] = *(short *)(param_1 + 0xf1);
  *(undefined4 *)((int)param_3 + 0xb9) = *(undefined4 *)(param_1 + 0x8b);
  *(undefined4 *)((int)param_3 + 0xbd) = *(undefined4 *)(param_1 + 0x8f);
  *(undefined4 *)((int)param_3 + 0xc1) = *(undefined4 *)(param_1 + 0x93);
  *(undefined4 *)((int)param_3 + 0xc5) = *(undefined4 *)(param_1 + 0x97);
  *(undefined4 *)((int)param_3 + 0xc9) = *(undefined4 *)(param_1 + 0x9b);
  param_3[0x6a] = *(short *)(param_1 + 0xf3);
  param_3[0x6b] = *(short *)(param_1 + 0xf5);
  *(undefined4 *)(param_3 + 0x6c) = *(undefined4 *)(param_1 + 0xf7);
  *(undefined4 *)(param_3 + 0x6e) = *(undefined4 *)(param_1 + 0xfb);
  if (*(char *)(param_1 + 0xb3) == '\v') {
    if (0x102 < iVar9) {
      *(undefined1 *)((int)param_3 + 0xcd) = *(undefined1 *)(param_1 + 0xb4);
      *(undefined4 *)(param_3 + 0x67) = *(undefined4 *)(param_1 + 0xb5);
      *(undefined2 *)((int)param_3 + 0x97) = *(undefined2 *)(param_1 + 0xb9);
      *(uint *)((int)param_3 + 0x9d) = (uint)*(byte *)(param_1 + 0xca);
      param_3[0x69] = *(short *)(param_1 + 0xf6);
      param_3[0x6a] = *(short *)(param_1 + 0xf8);
      param_3[0x6b] = *(short *)(param_1 + 0xfa);
      *(undefined4 *)(param_3 + 0x6c) = *(undefined4 *)(param_1 + 0xfc);
      *(undefined4 *)(param_3 + 0x6e) = *(undefined4 *)(param_1 + 0x100);
      goto LAB_0c91deae;
    }
    FUN_0ca4ef40(3,0,0x2ccdc694,0x2cbe45d0,0x2ce08b6c);
LAB_0c91e074:
    iVar9 = -1;
  }
  else {
LAB_0c91deae:
    *(undefined2 *)((int)param_3 + 0x1ef) = *(undefined2 *)(param_1 + 0xd8);
    *(undefined2 *)((int)param_3 + 0x1fb) = *(undefined2 *)(param_1 + 0xda);
    *(undefined2 *)((int)param_3 + 0x1f5) = *(undefined2 *)(param_1 + 0xee);
    *(undefined2 *)((int)param_3 + 0x1ed) = *(undefined2 *)(param_1 + 0xe2);
    *(undefined2 *)((int)param_3 + 0x1f9) = *(undefined2 *)(param_1 + 0xe4);
    *(undefined2 *)((int)param_3 + 499) = *(undefined2 *)(param_1 + 0xe6);
    *(undefined2 *)((int)param_3 + 0x1f1) = *(undefined2 *)(param_1 + 0xe8);
    *(undefined2 *)((int)param_3 + 0x1fd) = *(undefined2 *)(param_1 + 0xea);
    *(undefined2 *)((int)param_3 + 0x1f7) = *(undefined2 *)(param_1 + 0xec);
    *(undefined1 *)(param_3 + 0xf6) = *(undefined1 *)(param_1 + 0xf0);
    if (*(char *)(param_1 + 0xb3) == -1) {
      if (iVar9 < 0x106) {
        FUN_0ca4ef40(3,0,0x2ccdc6c0,0x2cbe45d0,0x2ce08b6c);
        goto LAB_0c91e074;
      }
      *(undefined2 *)((int)param_3 + 0x97) = *(undefined2 *)(param_1 + 0xbc);
      *(uint *)((int)param_3 + 0x9d) = (uint)*(byte *)(param_1 + 0xcd);
      param_3[0x69] = *(short *)(param_1 + 0xf9);
      param_3[0x6a] = *(short *)(param_1 + 0xfb);
      param_3[0x6b] = *(short *)(param_1 + 0xfd);
      *(undefined4 *)(param_3 + 0x6c) = *(undefined4 *)(param_1 + 0xff);
      *(undefined4 *)(param_3 + 0x6e) = *(undefined4 *)(param_1 + 0x103);
      *(undefined2 *)((int)param_3 + 0x1ef) = *(undefined2 *)(param_1 + 0xe0);
      *(undefined2 *)((int)param_3 + 0x1fb) = *(undefined2 *)(param_1 + 0xe2);
      *(undefined2 *)((int)param_3 + 0x1f5) = *(undefined2 *)(param_1 + 0xf6);
      *(undefined2 *)((int)param_3 + 0x1ed) = *(undefined2 *)(param_1 + 0xea);
      *(undefined2 *)((int)param_3 + 0x1f9) = *(undefined2 *)(param_1 + 0xec);
      *(undefined2 *)((int)param_3 + 499) = *(undefined2 *)(param_1 + 0xee);
      *(undefined2 *)((int)param_3 + 0x1f1) = *(undefined2 *)(param_1 + 0xf0);
      *(undefined2 *)((int)param_3 + 0x1fd) = *(undefined2 *)(param_1 + 0xf2);
      *(undefined2 *)((int)param_3 + 0x1f7) = *(undefined2 *)(param_1 + 0xf4);
      *(undefined1 *)(param_3 + 0xf6) = *(undefined1 *)(param_1 + 0xf8);
    }
    iVar9 = 0;
  }
  uVar8 = 0;
  pbVar3 = (byte *)0x2ce08b88;
  *param_2 = iVar9;
  do {
    uVar6 = ((int)uVar8 >> 3) + 1;
    if ((uVar6 < 0xe) && (((int)(uint)*(byte *)(param_1 + uVar6) >> (uVar8 & 7)) << 0x1f < 0)) {
      bVar7 = pbVar3[1];
      *(byte *)((int)param_3 + (bVar7 >> 3) + 0x208) =
           (byte)(1 << (bVar7 & 7)) | *(byte *)((int)param_3 + (bVar7 >> 3) + 0x208);
      bVar7 = (bVar7 >> 3) + 1;
      if (*(byte *)(param_3 + 0x114) < bVar7) {
        *(byte *)(param_3 + 0x114) = bVar7;
      }
    }
    pbVar3 = pbVar3 + 2;
    uVar8 = (uint)*pbVar3;
  } while (uVar8 != 0xff);
  return;
}


