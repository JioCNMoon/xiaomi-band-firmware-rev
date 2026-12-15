// FUN_0c5aad08 @ 0xc5aad08  (thumb)

void FUN_0c5aad08(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined8 uVar7;
  
  uVar7 = FUN_0ca9d318(*(undefined4 *)(param_2 + 8));
  norflash_calib_magic_word_valid_4((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x40240000,param_4)
  ;
  uVar2 = FUN_0ca9d9fc();
  *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x78) = uVar2;
  *(short *)(*(int *)(param_1 + 0x10) + 0x7c) = (short)*(undefined4 *)(param_2 + 0xc);
  uVar7 = FUN_0ca9d318(*(undefined4 *)(param_2 + 0x10));
  norflash_calib_magic_word_valid_4((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x40240000);
  uVar2 = FUN_0ca9d9fc();
  *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x80) = uVar2;
  *(short *)(*(int *)(param_1 + 8) + 0x22) = (short)*(undefined4 *)(param_2 + 8);
  *(short *)(*(int *)(param_1 + 8) + 0x24) = (short)*(undefined4 *)(param_2 + 0xc);
  *(short *)(*(int *)(param_1 + 8) + 0x26) = (short)*(undefined4 *)(param_2 + 0x10);
  iVar3 = *(int *)(param_1 + 8);
  iVar5 = *(int *)(param_1 + 0xc);
  uVar1 = *(ushort *)(iVar3 + 0x22);
  if (*(ushort *)(iVar5 + 0x9a) < uVar1) {
    *(ushort *)(iVar5 + 0x9a) = uVar1;
    *(char *)(*(int *)(param_1 + 0x14) + 0x86) = (char)*(undefined2 *)(*(int *)(param_1 + 8) + 0x22)
    ;
    iVar3 = *(int *)(param_1 + 8);
    iVar5 = *(int *)(param_1 + 0xc);
  }
  else if ((uVar1 < *(ushort *)(iVar5 + 0xa6)) && (*(int *)(param_2 + 8) != 0)) {
    *(ushort *)(iVar5 + 0xa6) = uVar1;
    *(char *)(*(int *)(param_1 + 0x14) + 0x8a) = (char)*(undefined2 *)(*(int *)(param_1 + 8) + 0x22)
    ;
    iVar3 = *(int *)(param_1 + 8);
    iVar5 = *(int *)(param_1 + 0xc);
  }
  uVar1 = *(ushort *)(iVar3 + 0x24);
  if (*(ushort *)(iVar5 + 0xa2) < uVar1) {
    *(ushort *)(iVar5 + 0xa2) = uVar1;
    *(undefined2 *)(*(int *)(param_1 + 0x14) + 0x8c) = *(undefined2 *)(*(int *)(param_1 + 8) + 0x24)
    ;
    iVar3 = *(int *)(param_1 + 8);
    iVar5 = *(int *)(param_1 + 0xc);
  }
  else if ((uVar1 < *(ushort *)(iVar5 + 0xa8)) && (*(int *)(param_2 + 0xc) != 0)) {
    *(ushort *)(iVar5 + 0xa8) = uVar1;
    *(undefined2 *)(*(int *)(param_1 + 0x14) + 0x88) = *(undefined2 *)(*(int *)(param_1 + 8) + 0x24)
    ;
    iVar3 = *(int *)(param_1 + 8);
    iVar5 = *(int *)(param_1 + 0xc);
  }
  uVar1 = *(ushort *)(iVar3 + 0x26);
  if (*(ushort *)(iVar5 + 0xa4) < uVar1) {
    *(ushort *)(iVar5 + 0xa4) = uVar1;
    *(char *)(*(int *)(param_1 + 0x14) + 0x8f) = (char)*(undefined2 *)(*(int *)(param_1 + 8) + 0x26)
    ;
  }
  else if ((uVar1 < *(ushort *)(iVar5 + 0xaa)) && (*(int *)(param_2 + 0x10) != 0)) {
    *(ushort *)(iVar5 + 0xaa) = uVar1;
    *(char *)(*(int *)(param_1 + 0x14) + 0x8b) = (char)*(undefined2 *)(*(int *)(param_1 + 8) + 0x26)
    ;
  }
  if (*(int *)(param_2 + 8) != 0) {
    uVar6 = *(int *)(param_2 + 8) + *(int *)(param_1 + 0x20);
    uVar4 = *(int *)(param_1 + 0x24) + 1;
    *(uint *)(param_1 + 0x20) = uVar6;
    *(uint *)(param_1 + 0x24) = uVar4;
    *(short *)(*(int *)(param_1 + 0xc) + 0x9a) = (short)(uVar6 / uVar4);
    *(char *)(*(int *)(param_1 + 0x14) + 0x86) =
         (char)*(undefined2 *)(*(int *)(param_1 + 0xc) + 0x9a);
  }
  if (*(int *)(param_2 + 0xc) != 0) {
    uVar6 = *(int *)(param_2 + 0xc) + *(int *)(param_1 + 0x28);
    uVar4 = *(int *)(param_1 + 0x2c) + 1;
    *(uint *)(param_1 + 0x28) = uVar6;
    *(uint *)(param_1 + 0x2c) = uVar4;
    *(short *)(*(int *)(param_1 + 0xc) + 0x9c) = (short)(uVar6 / uVar4);
    *(undefined2 *)(*(int *)(param_1 + 0x14) + 0x84) =
         *(undefined2 *)(*(int *)(param_1 + 0xc) + 0x9c);
  }
  if (*(int *)(param_2 + 0x10) != 0) {
    uVar6 = *(int *)(param_2 + 0x10) + *(int *)(param_1 + 0x30);
    uVar4 = *(int *)(param_1 + 0x34) + 1;
    *(uint *)(param_1 + 0x30) = uVar6;
    *(uint *)(param_1 + 0x34) = uVar4;
    *(short *)(*(int *)(param_1 + 0xc) + 0x9e) = (short)(uVar6 / uVar4);
    *(char *)(*(int *)(param_1 + 0x14) + 0x87) =
         (char)*(undefined2 *)(*(int *)(param_1 + 0xc) + 0x9e);
  }
  return;
}


