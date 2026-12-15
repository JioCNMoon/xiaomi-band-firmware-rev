// FUN_0c5cff8c @ 0xc5cff8c  (thumb)

void FUN_0c5cff8c(int param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined1 auStack_c0 [8];
  undefined4 uStack_b8;
  
  *(undefined1 *)(param_1 + 0x88) = 0;
  *(undefined1 *)(param_1 + 0x71) = 1;
  func_0x0c596e18(auStack_c0,0,0xa8);
  uStack_d0 = 0;
  uStack_cc = 0;
  uStack_c8 = 0;
  uStack_c4 = 0;
  FUN_0ca61a5c(1,&uStack_d0);
  uVar3 = (uint)uRam2ce0a77c;
  uStack_b8 = uStack_d0;
  uVar1 = FUN_0c287554(*(undefined4 *)(param_1 + 0x30),auStack_c0,uVar3);
  if (uVar1 != uVar3) {
    puVar2 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc3c76c,0x2cc30850,0xffffffff,*puVar2,*(undefined4 *)(param_1 + 0x30));
  }
  if ((cRam201041cb == '\0' && cRam201041cc == '\0') && ((bRam201041c1 & bRam201041c7) == 0xff)) {
    FUN_0ca4ef40(4,0,0x2cc3c784,0x2cc30850);
  }
  else if (*(char *)(param_1 + 0x76) == '\0') {
    FUN_0c54f0a8(param_1,0x2cdbc2ac,0,0,0);
    *(undefined1 *)(param_1 + 0x76) = 1;
  }
  if (cRam201041e1 != '\0') {
    if (*(char *)(param_1 + 0x77) != '\0') {
      return;
    }
    FUN_0c54f0a8(param_1,0x2cdbc244,0,0,0);
    FUN_0ca4ef40(6,0,0x2cc3c7ac,0x2cc30850);
    *(undefined1 *)(param_1 + 0x77) = 1;
    return;
  }
  FUN_0ca4ef40(4,0,0x2cc3c798,0x2cc30850);
  return;
}


