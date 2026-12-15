// FUN_0c5abc34 @ 0xc5abc34  (thumb)

void FUN_0c5abc34(int param_1,int param_2)

{
  undefined2 uVar1;
  int *piVar2;
  ushort uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  
  if (param_2 == 0) {
    return;
  }
  if (*(char *)(param_1 + 0x20) == '\0') {
    piVar2 = (int *)FUN_0c5a2048();
    iVar4 = *piVar2;
  }
  else {
    uVar6 = FUN_0ca9d35c(*(undefined4 *)(param_2 + 0x30));
    FUN_0ca4ef40(6,0,0x2cc37b00,0x2cc37010,uVar6);
    uVar5 = *(undefined4 *)(param_2 + 0x30);
    *(undefined4 *)(param_1 + 0x28) = 0;
    *(undefined4 *)(param_1 + 0x24) = uVar5;
    *(undefined1 *)(param_1 + 0x20) = 0;
    piVar2 = (int *)FUN_0c5a2048();
    iVar4 = *piVar2;
  }
  if (iVar4 != 2) {
    return;
  }
  uVar6 = FUN_0ca9d35c(*(undefined4 *)(param_2 + 0x30));
  FUN_0ca4ef40(6,0,0x2cc37b14,0x2cc37010,uVar6);
  uVar6 = FUN_0ca9d35c(*(float *)(param_2 + 0x30) - *(float *)(param_1 + 0x24));
  uVar6 = FUN_0ca9d0a0((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x3fe00000);
  FUN_0ca9d40c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x40240000);
  FUN_0ca9d96c();
  uVar6 = FUN_0ca9d338();
  norflash_calib_magic_word_valid_4((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x40240000);
  uVar1 = FUN_0ca9d9bc();
  *(undefined2 *)(*(int *)(param_1 + 0xc) + 0x4e) = uVar1;
  uVar3 = *(ushort *)(*(int *)(param_1 + 0xc) + 0x4e);
  if (0x4f < uVar3) {
    uVar3 = 0x50;
  }
  *(ushort *)(*(int *)(param_1 + 0xc) + 0x4e) = uVar3;
  *(undefined1 *)(param_1 + 0x18) = 1;
  return;
}


