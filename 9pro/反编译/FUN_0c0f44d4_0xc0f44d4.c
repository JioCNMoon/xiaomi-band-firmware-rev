// FUN_0c0f44d4 @ 0xc0f44d4  (thumb)

void FUN_0c0f44d4(uint param_1,char *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined *puVar5;
  
  if (*param_2 == '\n') {
    iVar1 = FUN_0c0eb478();
    if (iVar1 != 0) {
      return;
    }
    if (param_1 < 3) {
      if (param_1 == 0) {
        puVar5 = &UNK_0c167a51;
      }
      else {
        puVar5 = &UNK_0c167c5d;
        if (param_1 != 1) {
          puVar5 = &UNK_0c167c75;
        }
      }
      if (*(uint *)(param_2 + 0xc) == 0xffffffff) {
        uVar2 = FUN_0c0e9f6c();
      }
      else {
        uVar2 = *(uint *)(param_2 + 0xc) & 0xffff;
      }
      iVar1 = FUN_0c4cdc20(uVar2,*(undefined4 *)(param_2 + 0x10),*(undefined2 *)(param_2 + 4),
                           *(undefined4 *)(param_2 + 8),puVar5);
      if (iVar1 == 0) {
        return;
      }
      uVar3 = 0x2c648453;
      uRam200bab78 = 0;
      uVar4 = 0x2c649f24;
    }
    else {
      uVar4 = 0x2c649f24;
      uVar3 = 0x2c648475;
    }
  }
  else {
    if (*param_2 == '\v') {
      FUN_0c0f2b2c();
      return;
    }
    uVar4 = 0x2c64a02e;
    uVar3 = 0x2c64848d;
  }
  FUN_0c06b0e8(3,uVar3,0x2c7439c5,uVar4);
  return;
}


