// FUN_0c3bccf8 @ 0xc3bccf8  (thumb)

void FUN_0c3bccf8(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 unaff_r4;
  bool bVar3;
  uint uVar4;
  undefined1 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined8 uVar14;
  undefined1 uStack_24;
  
  *(undefined4 *)(param_3 + 0x48) = unaff_r4;
  iVar1 = iRam2010b308;
  if (iRam2010b308 != 0) {
    puVar6 = (undefined4 *)(iRam2010b308 + 0xe0);
    func_0x0c4c8980(puVar6,0,0x38);
    *puVar6 = 0xf75d4825;
    *(undefined4 *)(iVar1 + 0xe4) = 0xf894ff63;
    *(undefined4 *)(iVar1 + 0xe8) = 0x492430dc;
    *(undefined4 *)(iVar1 + 0xec) = 0xf8d49301;
    *(undefined4 *)(iVar1 + 0xf0) = 0x200630d8;
    *(undefined4 *)(iVar1 + 0xf4) = 0x4a199300;
    *(undefined4 *)(iVar1 + 0xf8) = 0x30d4f8d4;
    *(undefined4 *)(iVar1 + 0xfc) = 0xfe26f573;
    *(undefined4 *)(iVar1 + 0x100) = 0xe74a68e1;
    *(undefined4 *)(iVar1 + 0x104) = 0x3222e9d4;
    *(undefined4 *)(iVar1 + 0x108) = 0x3201440b;
    *(undefined4 *)(iVar1 + 0x10c) = 0xf5f2fbb3;
    *(undefined4 *)(iVar1 + 0x110) = 0xfc85fa5f;
    *(undefined4 *)(iVar1 + 0x114) = 0x3222e9c4;
    if (*(char *)(iVar1 + 0x115) != '\0') {
      func_0x0c4c8980(puVar6,0,0x38);
    }
    FUN_0c36f560();
    uVar14 = FUN_0c36f580();
    *(undefined8 *)(iVar1 + 0xe0) = uVar14;
    uVar8 = (uint)(0.0 < *(float *)(iRam2010b308 + 0xe8)) * (int)*(float *)(iRam2010b308 + 0xe8);
    uStack_24 = (undefined1)uVar8;
    uVar8 = uVar8 & 0xff;
    uRam0000007b = uStack_24;
    uVar9 = (uint)(0.0 < *(float *)(iRam2010b308 + 0xec)) * (int)*(float *)(iRam2010b308 + 0xec);
    uStack_24 = (undefined1)uVar9;
    uVar9 = uVar9 & 0xff;
    uVar7 = uRam00000134 | 1;
    uRam0000007c = uStack_24;
    uVar10 = (uint)(0.0 < *(float *)(iRam2010b308 + 0xf0)) * (int)*(float *)(iRam2010b308 + 0xf0);
    uStack_24 = (undefined1)uVar10;
    uVar10 = uVar10 & 0xff;
    uRam0000007d = uStack_24;
    uVar11 = (uint)(0.0 < *(float *)(iRam2010b308 + 0xf4)) * (int)*(float *)(iRam2010b308 + 0xf4);
    uVar2 = uVar11 & 0xffff;
    uRam0000007e = (undefined2)uVar11;
    uRam00000080 = *(float *)(iRam2010b308 + 0xf4) != 100.0;
    if (*(float *)(iRam2010b308 + 0xf4) == 100.0) {
      uRam00000081 = 0;
    }
    else {
      uRam00000081 = *(undefined1 *)(iRam2010b308 + 0xfc);
    }
    uVar11 = (uint)(0.0 < *(float *)(iRam2010b308 + 0x100)) * (int)*(float *)(iRam2010b308 + 0x100);
    uStack_24 = (undefined1)uVar11;
    uVar11 = uVar11 & 0xff;
    uRam00000082 = uStack_24;
    uVar12 = (uint)(0.0 < *(float *)(iRam2010b308 + 0x104)) * (int)*(float *)(iRam2010b308 + 0x104);
    uStack_24 = (undefined1)uVar12;
    uVar12 = uVar12 & 0xff;
    uRam00000083 = uStack_24;
    uVar13 = (uint)(0.0 < *(float *)(iRam2010b308 + 0x108)) * (int)*(float *)(iRam2010b308 + 0x108);
    uStack_24 = (undefined1)uVar13;
    uVar13 = uVar13 & 0xff;
    uRam00000084 = uStack_24;
    if (((uRam00000134 & 4) != 0) ||
       (uVar4 = uRam00000134 & 3, uRam00000134 = uVar7, bVar3 = (bool)uRam00000080,
       uVar5 = uRam00000081, (uVar4 | 1) == 3)) {
      uRam00000134 = uVar7;
      FUN_0c3bcab8(0x10);
      if (1 < uRam00000134 - 1) {
        uRam00000134 = 0;
      }
      func_0x0c4c8980(0x48,0,0x40);
      uVar13 = 0;
      uVar12 = 0;
      uRam0000005d = 0xff;
      uRam00000061 = 0xff;
      uRam00000075 = 0xff;
      uVar11 = 0;
      uVar2 = 0;
      uVar10 = 0;
      uVar9 = 0;
      uVar8 = 0;
      bVar3 = false;
      uVar5 = 0;
    }
    FUN_0c130d20(7,0x2cb7acc4,0x2cb79628,uVar8,uVar9,uVar10,uVar2,bVar3,uVar5,uVar11,uVar12,uVar13);
  }
  return;
}


