// FUN_0c3a0c9c @ 0xc3a0c9c  (thumb)

undefined4 * FUN_0c3a0c9c(undefined4 *param_1,int *param_2)

{
  char cVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  byte bVar4;
  ushort uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined8 uVar13;
  
  *param_1 = 0xffffffff;
  puVar12 = param_1 + 0x27;
  func_0x0c4c8980(param_1 + 1,0,0x70);
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  func_0x0c4c8db0(puVar12,param_2,200);
  param_1[0x59] = 0;
  *(undefined1 *)(param_1 + 0x5a) = 0;
  if (*(char *)(param_1[0x46] + 0x10) == '\0') {
    param_2[0xd] = 0;
    param_2[0xe] = 0;
    param_2[0xf] = 0;
    param_2[0x10] = 0;
    param_2[0x11] = 0;
    param_2[0x12] = 0;
    iVar7 = FUN_0c39d68c();
    cVar1 = *(char *)(iVar7 + 6);
  }
  else {
    param_2[6] = 0;
    param_2[7] = 0;
    param_2[8] = 0;
    param_2[9] = 0;
    param_2[10] = 0;
    param_2[0xb] = 0;
    param_2[0xc] = 0;
    iVar7 = FUN_0c39d68c();
    cVar1 = *(char *)(iVar7 + 6);
  }
  if (cVar1 != '\x01') {
    iVar7 = FUN_0c39d68c();
    uVar11 = (uint)*(ushort *)(iVar7 + 4);
    if (uVar11 < 0x12) {
      if ((uVar11 == 0) || (-1 < (int)((0x28476U >> (uVar11 & 0xff)) << 0x1f))) goto LAB_0c3a0d0a;
    }
    else if (uVar11 != 0xd0) goto LAB_0c3a0d0a;
    puVar8 = (undefined4 *)FUN_0c689664(0x14);
    if (puVar8 != (undefined4 *)0x0) {
      puVar8[2] = 0;
      puVar8[3] = 0;
      *puVar8 = 0x2cd13100;
      puVar8[1] = puVar12;
      *(undefined2 *)(puVar8 + 4) = 1;
    }
    param_1[0x19] = puVar8;
    FUN_0c130d20(6,0x2cb78720,0x2cb78308,0x2cb78714);
  }
LAB_0c3a0d0a:
  puVar8 = (undefined4 *)FUN_0c689664(0x14);
  if (puVar8 != (undefined4 *)0x0) {
    puVar8[1] = puVar12;
    uVar6 = uRam2cd12f14;
    *(undefined1 *)(puVar8 + 3) = 1;
    puVar8[2] = uVar6;
    puVar8[4] = 0x32;
    *puVar8 = 0x2cd12f34;
  }
  param_1[0x17] = puVar8;
  puVar8 = (undefined4 *)FUN_0c689664(0x14);
  if (puVar8 != (undefined4 *)0x0) {
    puVar8[1] = puVar12;
    uVar6 = uRam2cd12f14;
    *(undefined1 *)(puVar8 + 3) = 1;
    puVar8[2] = uVar6;
    puVar8[4] = 0x32;
    *puVar8 = 0x2cd12f48;
  }
  iVar7 = param_2[7];
  param_1[0x18] = puVar8;
  if (iVar7 != 0) {
    puVar8 = (undefined4 *)FUN_0c689664(0x14);
    if (puVar8 != (undefined4 *)0x0) {
      puVar8[1] = puVar12;
      uVar6 = uRam2cd12f14;
      *(undefined1 *)(puVar8 + 3) = 1;
      puVar8[2] = uVar6;
      puVar8[4] = 0x32;
      *puVar8 = 0x2cd12f20;
    }
    iVar7 = param_2[7];
    param_1[0xb] = puVar8;
    FUN_0c130d20(6,0x2cb78730,0x2cb78308,0x2cb78714,iVar7);
  }
  if (param_2[6] != 0) {
    puVar8 = (undefined4 *)FUN_0c689664(0x14);
    if (puVar8 != (undefined4 *)0x0) {
      puVar8[1] = puVar12;
      uVar6 = uRam2cd12f14;
      *(undefined1 *)(puVar8 + 3) = 1;
      puVar8[2] = uVar6;
      puVar8[4] = 0x32;
      *puVar8 = 0x2cd12f5c;
    }
    iVar7 = param_2[6];
    param_1[0xc] = puVar8;
    FUN_0c130d20(6,0x2cb78748,0x2cb78308,0x2cb78714,iVar7);
  }
  if (param_2[8] != 0) {
    puVar8 = (undefined4 *)FUN_0c689664(0x14);
    if (puVar8 != (undefined4 *)0x0) {
      puVar8[1] = puVar12;
      uVar6 = uRam2cd12f14;
      *(undefined1 *)(puVar8 + 3) = 1;
      puVar8[2] = uVar6;
      puVar8[4] = 0x32;
      *puVar8 = 0x2cd12f70;
    }
    iVar7 = param_2[8];
    param_1[0xd] = puVar8;
    FUN_0c130d20(6,0x2cb78760,0x2cb78308,0x2cb78714,iVar7);
  }
  if (*(short *)((int)param_2 + 0x2e) != 0) {
    puVar8 = (undefined4 *)FUN_0c689664(0x14);
    if (puVar8 != (undefined4 *)0x0) {
      puVar8[1] = puVar12;
      uVar6 = uRam2cd12f14;
      *(undefined1 *)(puVar8 + 3) = 1;
      puVar8[2] = uVar6;
      puVar8[4] = 0x32;
      *puVar8 = 0x2cd12f84;
    }
    uVar3 = *(undefined2 *)((int)param_2 + 0x2e);
    param_1[0xe] = puVar8;
    FUN_0c130d20(6,0x2cb78774,0x2cb78308,0x2cb78714,uVar3);
  }
  if ((short)param_2[0xc] != 0) {
    puVar8 = (undefined4 *)FUN_0c689664(0x14);
    if (puVar8 != (undefined4 *)0x0) {
      puVar8[1] = puVar12;
      uVar6 = uRam2cd12f14;
      *(undefined1 *)(puVar8 + 3) = 1;
      puVar8[2] = uVar6;
      puVar8[4] = 0x32;
      *puVar8 = 0x2cd12f98;
    }
    iVar7 = param_2[0xc];
    param_1[0xf] = puVar8;
    FUN_0c130d20(6,0x2cb78788,0x2cb78308,0x2cb78714,(short)iVar7);
  }
  if (*(short *)((int)param_2 + 0x32) != 0) {
    puVar8 = (undefined4 *)FUN_0c689664(0x14);
    if (puVar8 != (undefined4 *)0x0) {
      puVar8[1] = puVar12;
      uVar6 = uRam2cd12f14;
      *(undefined1 *)(puVar8 + 3) = 1;
      puVar8[2] = uVar6;
      puVar8[4] = 0x32;
      *puVar8 = 0x2cd12fac;
    }
    uVar3 = *(undefined2 *)((int)param_2 + 0x32);
    param_1[0x10] = puVar8;
    FUN_0c130d20(6,0x2cb7879c,0x2cb78308,0x2cb78714,uVar3);
  }
  if (param_2[0xd] != 0) {
    puVar8 = (undefined4 *)FUN_0c689664(8);
    if (puVar8 != (undefined4 *)0x0) {
      *puVar8 = 0x2cd12fc0;
      puVar8[1] = puVar12;
    }
    iVar7 = param_2[0xd];
    param_1[0x11] = puVar8;
    FUN_0c130d20(6,0x2cb787b0,0x2cb78308,0x2cb78714,iVar7);
  }
  if (param_2[0xe] != 0) {
    puVar8 = (undefined4 *)FUN_0c689664(8);
    if (puVar8 != (undefined4 *)0x0) {
      *puVar8 = 0x2cd12fd4;
      puVar8[1] = puVar12;
    }
    iVar7 = param_2[0xe];
    param_1[0x12] = puVar8;
    FUN_0c130d20(6,0x2cb787c8,0x2cb78308,0x2cb78714,iVar7);
  }
  if (param_2[0xf] != 0) {
    puVar8 = (undefined4 *)FUN_0c689664(8);
    if (puVar8 != (undefined4 *)0x0) {
      *puVar8 = 0x2cd12fe8;
      puVar8[1] = puVar12;
    }
    iVar7 = param_2[0xf];
    param_1[0x13] = puVar8;
    FUN_0c130d20(6,0x2cb787e0,0x2cb78308,0x2cb78714,iVar7);
  }
  if (param_2[0x11] != 0) {
    puVar8 = (undefined4 *)FUN_0c689664(8);
    if (puVar8 != (undefined4 *)0x0) {
      *puVar8 = 0x2cd13010;
      puVar8[1] = puVar12;
    }
    iVar7 = param_2[0x11];
    param_1[0x14] = puVar8;
    FUN_0c130d20(6,0x2cb787f8,0x2cb78308,0x2cb78714,iVar7);
  }
  if (param_2[0x10] != 0) {
    puVar8 = (undefined4 *)FUN_0c689664(8);
    if (puVar8 != (undefined4 *)0x0) {
      *puVar8 = 0x2cd12ffc;
      puVar8[1] = puVar12;
    }
    iVar7 = param_2[0x10];
    param_1[0x15] = puVar8;
    FUN_0c130d20(6,0x2cb7880c,0x2cb78308,0x2cb78714,iVar7);
  }
  if ((short)param_2[0x12] != 0) {
    puVar8 = (undefined4 *)FUN_0c689664(8);
    if (puVar8 != (undefined4 *)0x0) {
      *puVar8 = 0x2cd13024;
      puVar8[1] = puVar12;
    }
    iVar7 = param_2[0x12];
    param_1[0x16] = puVar8;
    FUN_0c130d20(6,0x2cb78824,0x2cb78308,0x2cb78714,(short)iVar7);
  }
  if (*param_2 != 0) {
    puVar8 = (undefined4 *)FUN_0c689664(0xc);
    if (puVar8 != (undefined4 *)0x0) {
      *(undefined1 *)(puVar8 + 2) = 0;
      *puVar8 = 0x2cd13038;
      puVar8[1] = puVar12;
    }
    iVar7 = *param_2;
    param_1[1] = puVar8;
    FUN_0c130d20(6,0x2cb78840,0x2cb78308,0x2cb78714,iVar7);
  }
  if (param_2[1] != 0) {
    puVar8 = (undefined4 *)FUN_0c689664(0xc);
    if (puVar8 != (undefined4 *)0x0) {
      *(undefined1 *)(puVar8 + 2) = 0;
      *puVar8 = 0x2cd1304c;
      puVar8[1] = puVar12;
    }
    iVar7 = param_2[1];
    param_1[2] = puVar8;
    FUN_0c130d20(6,0x2cb78858,0x2cb78308,0x2cb78714,iVar7);
  }
  if ((short)param_2[2] != 0) {
    puVar8 = (undefined4 *)FUN_0c689664(0x18);
    if (puVar8 != (undefined4 *)0x0) {
      uVar5 = *(ushort *)(param_1 + 0x29);
      puVar8[2] = (uint)uVar5;
      puVar8[3] = (uint)uVar5;
      *puVar8 = 0x2cd13060;
      puVar8[1] = puVar12;
      puVar8[4] = 0;
      puVar8[5] = 0;
    }
    iVar7 = param_2[2];
    param_1[3] = puVar8;
    FUN_0c130d20(6,0x2cb78870,0x2cb78308,0x2cb78714,(short)iVar7);
  }
  if (*(short *)((int)param_2 + 10) != 0) {
    puVar8 = (undefined4 *)FUN_0c689664(0x18);
    if (puVar8 != (undefined4 *)0x0) {
      *puVar8 = 0x2cd13074;
      puVar8[1] = puVar12;
      puVar8[2] = 0;
      puVar8[3] = 0xf000f;
      puVar8[4] = 0xf0000;
      *(undefined1 *)(puVar8 + 5) = 0;
    }
    uVar3 = *(undefined2 *)((int)param_2 + 10);
    param_1[4] = puVar8;
    FUN_0c130d20(6,0x2cb78884,0x2cb78308,0x2cb78714,uVar3);
  }
  if ((float)param_2[3] != 0.0) {
    puVar8 = (undefined4 *)FUN_0c689664(0x18);
    if (puVar8 != (undefined4 *)0x0) {
      *puVar8 = 0x2cd13088;
      puVar8[1] = puVar12;
      puVar8[2] = 0;
      puVar8[3] = 0xf000f;
      puVar8[4] = 0xf0000;
      *(undefined1 *)(puVar8 + 5) = 0;
    }
    iVar7 = param_2[3];
    param_1[5] = puVar8;
    uVar13 = FUN_0c67ddfc(iVar7);
    FUN_0c130d20(6,0x2cb78898,0x2cb78308,0x2cb78714,uVar13);
  }
  if ((char)param_2[4] != '\0') {
    puVar8 = (undefined4 *)FUN_0c689664(0x14);
    if (puVar8 != (undefined4 *)0x0) {
      puVar8[2] = 0;
      puVar8[3] = 0xf000f;
      *puVar8 = 0x2cd1309c;
      puVar8[1] = puVar12;
      *(undefined2 *)(puVar8 + 4) = 0;
      *(undefined1 *)((int)puVar8 + 0x12) = 0;
    }
    iVar7 = param_2[4];
    param_1[6] = puVar8;
    FUN_0c130d20(6,0x2cb788ac,0x2cb78308,0x2cb78714,(char)iVar7);
  }
  if (*(char *)((int)param_2 + 0x11) != '\0') {
    puVar8 = (undefined4 *)FUN_0c689664(0x10);
    if (puVar8 != (undefined4 *)0x0) {
      puVar8[2] = 0x50000;
      *puVar8 = 0x2cd130b0;
      puVar8[1] = puVar12;
      *(undefined1 *)(puVar8 + 3) = 0;
    }
    uVar2 = *(undefined1 *)((int)param_2 + 0x11);
    param_1[7] = puVar8;
    FUN_0c130d20(6,0x2cb788c0,0x2cb78308,0x2cb78714,uVar2);
  }
  if (*(short *)((int)param_2 + 0x12) != 0) {
    puVar8 = (undefined4 *)FUN_0c689664(0x10);
    if (puVar8 != (undefined4 *)0x0) {
      uVar5 = *(ushort *)((int)param_1 + 0xae);
      puVar8[2] = (uint)uVar5;
      puVar8[3] = (uint)uVar5;
      *puVar8 = 0x2cd130c4;
      puVar8[1] = puVar12;
    }
    uVar3 = *(undefined2 *)((int)param_2 + 0x12);
    param_1[8] = puVar8;
    FUN_0c130d20(6,0x2cb788d8,0x2cb78308,0x2cb78714,uVar3);
  }
  if ((short)param_2[5] != 0) {
    puVar8 = (undefined4 *)FUN_0c689664(0x10);
    if (puVar8 != (undefined4 *)0x0) {
      uVar5 = *(ushort *)(param_1 + 0x2c);
      puVar8[2] = (uint)uVar5;
      puVar8[3] = (uint)uVar5;
      *puVar8 = 0x2cd130d8;
      puVar8[1] = puVar12;
    }
    iVar7 = param_2[5];
    param_1[9] = puVar8;
    FUN_0c130d20(6,0x2cb788f4,0x2cb78308,0x2cb78714,(short)iVar7);
  }
  if (*(char *)((int)param_2 + 0x16) != '\0') {
    puVar8 = (undefined4 *)FUN_0c689664(0x20);
    if (puVar8 != (undefined4 *)0x0) {
      puVar8[3] = 0;
      puVar8[4] = 0;
      *puVar8 = 0x2cd130ec;
      puVar8[1] = puVar12;
      bVar4 = *(byte *)((int)param_1 + 0xb2);
      puVar8[5] = 0;
      puVar8[7] = (uint)bVar4;
      puVar8[6] = 0;
      *(undefined1 *)(puVar8 + 2) = 0;
    }
    uVar2 = *(undefined1 *)((int)param_2 + 0x16);
    param_1[10] = puVar8;
    FUN_0c130d20(6,0x2cb78910,0x2cb78308,0x2cb78714,uVar2);
  }
  puVar8 = (undefined4 *)FUN_0c689664(8);
  if (puVar8 != (undefined4 *)0x0) {
    *puVar8 = 0x2cd13114;
    puVar8[1] = puVar12;
  }
  iVar7 = param_2[0x13];
  param_1[0x1d] = puVar8;
  FUN_0c130d20(6,0x2cb7892c,0x2cb78308,0x2cb78714,(short)iVar7);
  if ((char)param_2[0x15] != '\0') {
    puVar8 = (undefined4 *)FUN_0c689664(0x10);
    if (puVar8 != (undefined4 *)0x0) {
      puVar8[2] = 0;
      puVar8[3] = 0xb400b4;
      *puVar8 = 0x2cd1313c;
      puVar8[1] = puVar12;
    }
    iVar7 = param_2[0x15];
    param_1[0x1a] = puVar8;
    FUN_0c130d20(6,0x2cb78944,0x2cb78308,0x2cb78714,(char)iVar7);
  }
  puVar8 = (undefined4 *)FUN_0c689664(0xc);
  if (puVar8 != (undefined4 *)0x0) {
    puVar8[2] = 0;
    *puVar8 = 0x2cd13128;
    puVar8[1] = puVar12;
  }
  iVar9 = param_2[0x18];
  iVar10 = param_2[0x19];
  iVar7 = param_2[0x17];
  param_1[0x1e] = puVar8;
  FUN_0c130d20(6,0x2cb78960,0x2cb78308,0x2cb78714,(char)iVar7,iVar9,iVar10);
  return param_1;
}


