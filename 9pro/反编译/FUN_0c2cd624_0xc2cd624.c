// FUN_0c2cd624 @ 0xc2cd624  (thumb)

void FUN_0c2cd624(int param_1)

{
  int iVar1;
  
  FUN_0c06b0e8(6,0x2c6425db,0x2c6526b4,0x2c6e1334);
  if (param_1 == 0) {
    FUN_0c06b0e8(3,0x2c63b1de,0x2c6526b4,0x2c6e1334,0x2c65c231);
  }
  else if (*(int *)(param_1 + 8) == 1) {
    if (cRam200d02d8 == '\0') {
      if (iRam200d0204 == 0) {
        FUN_0c06b0e8(6,0x2c6dd246,0x2c6526b4,0x2c6e1334);
        iRam200d0204 = FUN_0c096920();
        capture_notify(iRam200d0204,0x200d0230);
      }
      FUN_0c099a74(0x200d0230,&UNK_0c34d5ad,5000,0,0,0);
      cRam200d02d8 = '\x01';
    }
  }
  else {
    uRam200bb800 = 1;
    iVar1 = FUN_0c11f9fc(iRam200c90c8 + 0x58,0x1f,0x200d0200);
    if (iVar1 < 0) {
      FUN_0c06b0e8(3,0x2c68b0b6,0x2c6526b4,0x2c6e1334);
    }
  }
  return;
}


