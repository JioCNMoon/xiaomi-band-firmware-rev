// FUN_0c19906c @ 0xc19906c  (thumb)

void FUN_0c19906c(int param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  float fVar4;
  
  if (iRam200a1ab4 == 0) {
    uVar1 = *(undefined4 *)(param_2 + 8);
    *(undefined4 *)(*(int *)(param_1 + 0x10) + 8) = uVar1;
    *(undefined4 *)(*(int *)(param_1 + 8) + 8) = uVar1;
    if ((uint)*(byte *)(*(int *)(param_1 + 0xc) + 0x39) < *(uint *)(param_2 + 8)) {
      *(char *)(*(int *)(param_1 + 0xc) + 0x39) = (char)*(uint *)(param_2 + 8);
    }
    uVar2 = *(uint *)(param_2 + 8);
    if ((uVar2 < *(byte *)(*(int *)(param_1 + 0xc) + 0x3a)) && (uVar2 != 0)) {
      *(char *)(*(int *)(param_1 + 0xc) + 0x3a) = (char)uVar2;
    }
    FUN_0c06b0e8(7,0x2c674e57,0x2c674d55,*(undefined4 *)(param_2 + 8));
    if (*(int *)(param_2 + 8) != 0) {
      uVar3 = *(int *)(param_2 + 8) + *(int *)(param_1 + 0x24);
      *(uint *)(param_1 + 0x24) = uVar3;
      uVar2 = *(int *)(param_1 + 0x28) + 1;
      *(uint *)(param_1 + 0x28) = uVar2;
      *(char *)(*(int *)(param_1 + 0xc) + 0x38) = (char)(uVar3 / uVar2);
    }
    uVar2 = (uint)uRam200be40e;
    if (uVar2 - 1 < 0xfe) {
      uVar1 = FUN_0c0e0b08(*(undefined1 *)(param_2 + 8),(char)uRam200be40e);
      fVar4 = (float)uVar2 * 0.5 + 0.99999;
      *(undefined4 *)(*(int *)(param_1 + 0x10) + 0xc) = uVar1;
      *(char *)(param_1 + 0x38) = (char)*(undefined4 *)(*(int *)(param_1 + 0x10) + 0xc);
      *(uint *)(*(int *)(param_1 + 0x10) + 0x10) = uVar2;
      *(uint *)(*(int *)(param_1 + 0x10) + 0x14) = (uint)(0.0 < fVar4) * (int)fVar4 & 0xff;
    }
    else {
      FUN_0c06b0e8(3,0x2c674e64,0x2c674d55,uVar2);
    }
  }
  return;
}


