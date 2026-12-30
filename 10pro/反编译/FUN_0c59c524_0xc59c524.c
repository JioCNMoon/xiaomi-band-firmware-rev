// FUN_0c59c524 @ 0xc59c524  (thumb)

void FUN_0c59c524(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined *puStack_b0;
  undefined1 auStack_ac [4];
  undefined *puStack_a8;
  undefined *puStack_a4;
  undefined *puStack_80;
  undefined1 auStack_7c [4];
  undefined *puStack_78;
  undefined *puStack_74;
  undefined *puStack_50;
  undefined4 uStack_4c;
  undefined *puStack_48;
  undefined *puStack_44;
  
  circlularInOut(0x2cbe49b4,0x10);
  iVar1 = FUN_0c9b6da0();
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2cbc3d7c,0x2cbe3f14,0x2cd3d4fc);
    return;
  }
  FUN_0c9d9d20(0x2cbe49b4,0,1);
  iRam2011f104 = FUN_0c9ae7d4(0xe0000006,0x2cbe49b4);
  if (iRam2011f104 != 0) {
    FUN_0c9ae9dc();
  }
  iVar1 = FUN_0c9b6414(iVar1);
  FUN_0c9b68fc(iVar1,0);
  func_0x0c4c83f0(iVar1,&UNK_0c65c261,0x24,0);
  FUN_0c9b6924(iVar1,&UNK_0c65be9d);
  if (iVar1 != 0) {
    FUN_0c984e78(0x2cbe49b4);
    FUN_0c98504c(0x2cbe49b4);
    uRam2011f118 = 0;
    uRam2011f11c = 0;
    uRam2011f100 = 1;
    iRam2011f110 = iVar1;
    uVar2 = FUN_0c9a0594(iVar1);
    FUN_0c9a141c(uVar2,2);
    FUN_0c9a13dc(uVar2,0);
    func_0x0c4c8980(auStack_ac,0,0x2c);
    puStack_a4 = &UNK_0c65c4a9;
    puStack_a8 = &UNK_0c65c2f5;
    puStack_b0 = &UNK_0c65c435;
    FUN_0c9a05b0(uVar2,&puStack_b0);
    func_0x0c4c8980(auStack_7c,0,0x2c);
    puStack_74 = &UNK_0c65c4d5;
    puStack_78 = &UNK_0c65c315;
    puStack_80 = &UNK_0c65c459;
    FUN_0c9a05b0(uVar2,&puStack_80);
    func_0x0c4c8980(&uStack_4c,0,0x2c);
    puStack_50 = &UNK_0c65c481;
    puStack_48 = &UNK_0c65c2d5;
    puStack_44 = &UNK_0c65c4fd;
    FUN_0c9a05b0(uVar2,&puStack_50);
    FUN_0c9a3894(uVar2,1);
    func_0x0c4c8960(uVar2,2);
    func_0x0c4c83f0(uVar2,&UNK_0c65c1bd,0,uVar2);
    uRam2011f114 = uVar2;
    FUN_0c9a0878(uVar2);
    if (iRam2011f108 == 0) {
      FUN_0c130d20(6,0x2cbe4a24,0x2cbe3f14,0x2cd3d4dc);
      iRam2011f108 = func_0x0c4c7ed0(&UNK_0c65bd49,2000,0);
    }
  }
  func_0x0c4c83f0(iVar1,&UNK_0c65be8d,7,0);
  uStack_4c = 0;
  puStack_48 = (undefined *)0x0;
  puStack_50 = &UNK_0ca461f1;
  FUN_0c9b6444(iVar1,&puStack_50,0);
  FUN_0c44fd7c(0);
  (*pcRam200eb6f0)(0);
  return;
}


