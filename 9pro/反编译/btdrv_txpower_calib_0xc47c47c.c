// btdrv_txpower_calib @ 0xc47c47c  (thumb)

void btdrv_txpower_calib(undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined8 uVar8;
  
  *param_1 = param_4;
  func_0x0c4349c0(param_1 + 1,0,100);
  puVar7 = param_1 + 0x21;
  func_0x0c4349c0(param_1 + 0x1a,0,0x19);
  func_0x0c4349f0(puVar7,param_2,0x80);
  if (*(char *)(param_1[0x37] + 0xd) == '\0') {
    uVar5 = 0x18;
    piVar3 = param_2 + 0xd;
  }
  else {
    uVar5 = 0x1c;
    piVar3 = param_2 + 6;
  }
  func_0x0c4349c0(piVar3,0,uVar5);
  if (((cRam200a1aba != '\x01') && (uRam200a1ab8 < 0x10)) &&
     ((int)((0x8076U >> (uRam200a1ab8 & 0xff)) << 0x1f) < 0)) {
    uVar5 = pressure_widget21_disable(puVar7);
    param_1[0x17] = uVar5;
    FUN_0c06b0e8(6,0x2c675caa,0x2c674d55,0x2c67559d);
  }
  puVar4 = (undefined4 *)FUN_0c17fd9c(0x14);
  if (puVar4 != (undefined4 *)0x0) {
    puVar4[1] = puVar7;
    uVar5 = uRam2c79e4f8;
    *(undefined1 *)(puVar4 + 3) = 1;
    puVar4[4] = 0x32;
    puVar4[2] = uVar5;
    *puVar4 = 0x2c79e5e8;
  }
  param_1[0x18] = puVar4;
  puVar4 = (undefined4 *)FUN_0c17fd9c(0x14);
  if (puVar4 != (undefined4 *)0x0) {
    puVar4[1] = puVar7;
    uVar5 = uRam2c79e4f8;
    *(undefined1 *)(puVar4 + 3) = 1;
    puVar4[4] = 0x32;
    puVar4[2] = uVar5;
    *puVar4 = 0x2c79e644;
  }
  param_1[0x19] = puVar4;
  if (param_2[7] != 0) {
    puVar4 = (undefined4 *)FUN_0c17fd9c(0x14);
    if (puVar4 != (undefined4 *)0x0) {
      puVar4[1] = puVar7;
      uVar5 = uRam2c79e4f8;
      *(undefined1 *)(puVar4 + 3) = 1;
      puVar4[4] = 0x32;
      puVar4[2] = uVar5;
      *puVar4 = 0x2c79e6f8;
    }
    param_1[0xb] = puVar4;
    FUN_0c06b0e8(6,0x2c79c20d,0x2c674d55,0x2c67559d,param_2[7]);
  }
  if (param_2[6] != 0) {
    puVar4 = (undefined4 *)FUN_0c17fd9c(0x14);
    if (puVar4 != (undefined4 *)0x0) {
      puVar4[1] = puVar7;
      uVar5 = uRam2c79e4f8;
      *(undefined1 *)(puVar4 + 3) = 1;
      puVar4[4] = 0x32;
      puVar4[2] = uVar5;
      *puVar4 = 0x2c79e748;
    }
    param_1[0xc] = puVar4;
    FUN_0c06b0e8(6,0x2c79c223,0x2c674d55,0x2c67559d,param_2[6]);
  }
  if (param_2[8] != 0) {
    puVar4 = (undefined4 *)FUN_0c17fd9c(0x14);
    if (puVar4 != (undefined4 *)0x0) {
      puVar4[1] = puVar7;
      uVar5 = uRam2c79e4f8;
      *(undefined1 *)(puVar4 + 3) = 1;
      puVar4[4] = 0x32;
      puVar4[2] = uVar5;
      *puVar4 = 0x2c79e734;
    }
    param_1[0xd] = puVar4;
    FUN_0c06b0e8(6,0x2c79c238,0x2c674d55,0x2c67559d,param_2[8]);
  }
  if (*(short *)((int)param_2 + 0x2e) != 0) {
    puVar4 = (undefined4 *)FUN_0c17fd9c(0x14);
    if (puVar4 != (undefined4 *)0x0) {
      puVar4[1] = puVar7;
      uVar5 = uRam2c79e4f8;
      *(undefined1 *)(puVar4 + 3) = 1;
      puVar4[4] = 0x32;
      puVar4[2] = uVar5;
      *puVar4 = 0x2c79e66c;
    }
    param_1[0xe] = puVar4;
    FUN_0c06b0e8(6,0x2c79c24c,0x2c674d55,0x2c67559d,*(undefined2 *)((int)param_2 + 0x2e));
  }
  if ((short)param_2[0xc] != 0) {
    puVar4 = (undefined4 *)FUN_0c17fd9c(0x14);
    if (puVar4 != (undefined4 *)0x0) {
      puVar4[1] = puVar7;
      uVar5 = uRam2c79e4f8;
      *(undefined1 *)(puVar4 + 3) = 1;
      puVar4[4] = 0x32;
      puVar4[2] = uVar5;
      *puVar4 = 0x2c79e680;
    }
    param_1[0xf] = puVar4;
    FUN_0c06b0e8(6,0x2c79c260,0x2c674d55,0x2c67559d,(short)param_2[0xc]);
  }
  if (*(short *)((int)param_2 + 0x32) != 0) {
    puVar4 = (undefined4 *)FUN_0c17fd9c(0x14);
    if (puVar4 != (undefined4 *)0x0) {
      puVar4[1] = puVar7;
      uVar5 = uRam2c79e4f8;
      *(undefined1 *)(puVar4 + 3) = 1;
      puVar4[4] = 0x32;
      puVar4[2] = uVar5;
      *puVar4 = 0x2c79e658;
    }
    param_1[0x10] = puVar4;
    FUN_0c06b0e8(6,0x2c79c273,0x2c674d55,0x2c67559d,*(undefined2 *)((int)param_2 + 0x32));
  }
  if (param_2[0xd] != 0) {
    puVar4 = (undefined4 *)FUN_0c17fd9c(8);
    if (puVar4 != (undefined4 *)0x0) {
      puVar4[1] = puVar7;
      *puVar4 = 0x2c79e784;
    }
    iVar6 = param_2[0xd];
    param_1[0x11] = puVar4;
    FUN_0c06b0e8(6,0x2c79c287,0x2c674d55,0x2c67559d,iVar6);
  }
  if (param_2[0xe] != 0) {
    puVar4 = (undefined4 *)FUN_0c17fd9c(8);
    if (puVar4 != (undefined4 *)0x0) {
      puVar4[1] = puVar7;
      *puVar4 = 0x2c79e75c;
    }
    iVar6 = param_2[0xe];
    param_1[0x12] = puVar4;
    FUN_0c06b0e8(6,0x2c79c29c,0x2c674d55,0x2c67559d,iVar6);
  }
  if (param_2[0xf] != 0) {
    puVar4 = (undefined4 *)FUN_0c17fd9c(8);
    if (puVar4 != (undefined4 *)0x0) {
      puVar4[1] = puVar7;
      *puVar4 = 0x2c79e6d0;
    }
    iVar6 = param_2[0xf];
    param_1[0x13] = puVar4;
    FUN_0c06b0e8(6,0x2c79c2b2,0x2c674d55,0x2c67559d,iVar6);
  }
  if (param_2[0x11] != 0) {
    puVar4 = (undefined4 *)FUN_0c17fd9c(8);
    if (puVar4 != (undefined4 *)0x0) {
      puVar4[1] = puVar7;
      *puVar4 = 0x2c79e720;
    }
    iVar6 = param_2[0x11];
    param_1[0x14] = puVar4;
    FUN_0c06b0e8(6,0x2c79c2c7,0x2c674d55,0x2c67559d,iVar6);
  }
  if (param_2[0x10] != 0) {
    puVar4 = (undefined4 *)FUN_0c17fd9c(8);
    if (puVar4 != (undefined4 *)0x0) {
      puVar4[1] = puVar7;
      *puVar4 = 0x2c79e6bc;
    }
    iVar6 = param_2[0x10];
    param_1[0x15] = puVar4;
    FUN_0c06b0e8(6,0x2c79c2db,0x2c674d55,0x2c67559d,iVar6);
  }
  if ((short)param_2[0x12] != 0) {
    puVar4 = (undefined4 *)FUN_0c17fd9c(8);
    if (puVar4 != (undefined4 *)0x0) {
      puVar4[1] = puVar7;
      *puVar4 = 0x2c79e798;
    }
    iVar6 = param_2[0x12];
    param_1[0x16] = puVar4;
    FUN_0c06b0e8(6,0x2c79c2f0,0x2c674d55,0x2c67559d,(short)iVar6);
  }
  if (*param_2 != 0) {
    puVar4 = (undefined4 *)FUN_0c17fd9c(0xc);
    if (puVar4 != (undefined4 *)0x0) {
      puVar4[1] = puVar7;
      *puVar4 = 0x2c79e5fc;
      *(undefined1 *)(puVar4 + 2) = 0;
    }
    iVar6 = *param_2;
    param_1[1] = puVar4;
    FUN_0c06b0e8(6,0x2c79c309,0x2c674d55,0x2c67559d,iVar6);
  }
  if (param_2[1] != 0) {
    puVar4 = (undefined4 *)FUN_0c17fd9c(0xc);
    if (puVar4 != (undefined4 *)0x0) {
      puVar4[1] = puVar7;
      *puVar4 = 0x2c79e5c0;
      *(undefined1 *)(puVar4 + 2) = 0;
    }
    iVar6 = param_2[1];
    param_1[2] = puVar4;
    FUN_0c06b0e8(6,0x2c79c321,0x2c674d55,0x2c67559d,iVar6);
  }
  if ((short)param_2[2] != 0) {
    puVar4 = (undefined4 *)FUN_0c17fd9c(0x14);
    if (puVar4 != (undefined4 *)0x0) {
      puVar4[1] = puVar7;
      *puVar4 = 0x2c79e5d4;
      puVar4[2] = (uint)*(ushort *)(param_1 + 0x23);
      puVar4[3] = 0;
      puVar4[4] = 0;
    }
    iVar6 = param_2[2];
    param_1[3] = puVar4;
    FUN_0c06b0e8(6,0x2c79c338,0x2c674d55,0x2c67559d,(short)iVar6);
  }
  if (*(short *)((int)param_2 + 10) != 0) {
    puVar4 = (undefined4 *)FUN_0c17fd9c(0x14);
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = 0x2c79e598;
      puVar4[2] = 0;
      puVar4[3] = 0xf000f;
      puVar4[1] = puVar7;
      puVar4[4] = 0xf0000;
    }
    uVar2 = *(undefined2 *)((int)param_2 + 10);
    param_1[4] = puVar4;
    FUN_0c06b0e8(6,0x2c79c34b,0x2c674d55,0x2c67559d,uVar2);
  }
  if ((float)param_2[3] != 0.0) {
    puVar4 = (undefined4 *)FUN_0c17fd9c(0x14);
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = 0x2c79e5ac;
      puVar4[2] = 0;
      puVar4[3] = 0xf000f;
      puVar4[1] = puVar7;
      puVar4[4] = 0xf0000;
    }
    param_1[5] = puVar4;
    uVar8 = FUN_0c486028(param_2[3]);
    FUN_0c06b0e8(6,0x2c79c35d,0x2c674d55,0x2c67559d,uVar8);
  }
  if ((char)param_2[4] != '\0') {
    puVar4 = (undefined4 *)FUN_0c17fd9c(0x14);
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = 0x2c79e770;
      puVar4[2] = 0;
      puVar4[3] = 0xf000f;
      puVar4[1] = puVar7;
      *(undefined2 *)(puVar4 + 4) = 0;
      *(undefined1 *)((int)puVar4 + 0x12) = 0;
    }
    iVar6 = param_2[4];
    param_1[6] = puVar4;
    FUN_0c06b0e8(6,0x2c79c370,0x2c674d55,0x2c67559d,(char)iVar6);
  }
  if (*(char *)((int)param_2 + 0x11) != '\0') {
    puVar4 = (undefined4 *)FUN_0c17fd9c(0xc);
    if (puVar4 != (undefined4 *)0x0) {
      puVar4[1] = puVar7;
      *puVar4 = 0x2c79e6a8;
      puVar4[2] = 0x50000;
    }
    uVar1 = *(undefined1 *)((int)param_2 + 0x11);
    param_1[7] = puVar4;
    FUN_0c06b0e8(6,0x2c79c384,0x2c674d55,0x2c67559d,uVar1);
  }
  if (*(short *)((int)param_2 + 0x12) != 0) {
    puVar4 = (undefined4 *)FUN_0c17fd9c(0xc);
    if (puVar4 != (undefined4 *)0x0) {
      puVar4[1] = puVar7;
      *puVar4 = 0x2c79e70c;
      puVar4[2] = (uint)*(ushort *)((int)param_1 + 0x96);
    }
    uVar2 = *(undefined2 *)((int)param_2 + 0x12);
    param_1[8] = puVar4;
    FUN_0c06b0e8(6,0x2c79c399,0x2c674d55,0x2c67559d,uVar2);
  }
  if ((short)param_2[5] != 0) {
    puVar4 = (undefined4 *)FUN_0c17fd9c(0xc);
    if (puVar4 != (undefined4 *)0x0) {
      puVar4[1] = puVar7;
      *puVar4 = 0x2c79e694;
      puVar4[2] = (uint)*(ushort *)(param_1 + 0x26);
    }
    iVar6 = param_2[5];
    param_1[9] = puVar4;
    FUN_0c06b0e8(6,0x2c79c3b2,0x2c674d55,0x2c67559d,(short)iVar6);
  }
  if (*(char *)((int)param_2 + 0x16) != '\0') {
    puVar4 = (undefined4 *)FUN_0c17fd9c(0x14);
    if (puVar4 != (undefined4 *)0x0) {
      puVar4[1] = puVar7;
      *puVar4 = 0x2c79e6e4;
      *(undefined1 *)(puVar4 + 2) = 0;
      puVar4[3] = 0;
      puVar4[4] = (uint)*(byte *)((int)param_1 + 0x9a);
    }
    uVar1 = *(undefined1 *)((int)param_2 + 0x16);
    param_1[10] = puVar4;
    FUN_0c06b0e8(6,0x2c79c3cc,0x2c674d55,0x2c67559d,uVar1);
  }
  return;
}


