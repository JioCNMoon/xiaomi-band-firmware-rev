// FUN_0c64f9f0 @ 0xc64f9f0  (thumb)

void FUN_0c64f9f0(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  char cStack_29;
  undefined1 auStack_28 [8];
  uint uStack_20;
  
  uVar3 = *param_1;
  cStack_29 = '\0';
  FUN_0c22981c(uVar3,&cStack_29);
  if (cStack_29 != '\0') {
    uVar4 = (uint)uRam2ccdb8c4;
    uVar1 = FUN_0c2297c4(uVar3,auStack_28,uVar4);
    if (uVar1 == uVar4) {
      uRam200dfae1 = (undefined1)uStack_20;
      FUN_0c130d20(6,0x2cc15904,0x2cb9da58,0x2cd4b3b4,uStack_20 & 0xff);
      iVar2 = DRAW_POST(uRam20126bdc,0x20126bd4,0x1e,0x200dfae0,2);
      if (iVar2 != 0) {
        FUN_0c130d20(3,0x2cc15910,0x2cb9da58,0x2cd4b3a4);
        return;
      }
    }
    else {
      FUN_0c130d20(3,0x2cb87994,0x2cb9da58,0x2cd4b3b4);
    }
  }
  return;
}


