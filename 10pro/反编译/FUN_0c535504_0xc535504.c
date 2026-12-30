// FUN_0c535504 @ 0xc535504  (thumb)

void FUN_0c535504(void)

{
  short sVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  char *unaff_r4;
  int unaff_r7;
  bool bVar4;
  
  func_0x0c4c8980(unaff_r7 + 4);
  if (*unaff_r4 == '\x01') {
    uVar2 = 0xf8;
    FUN_0c130d20(6,0x2cb99790,0x2cb988f8,0x2cd2f22c);
    sVar1 = *(short *)(iRam201198ac + 0x16);
    *(uint *)(unaff_r7 + 0x10) = (uint)(byte)unaff_r4[0xc];
    bVar4 = sVar1 == 2;
    if (bVar4) {
      uVar2 = 9;
      uVar3 = 2;
    }
    else {
      uVar3 = 0x10;
    }
    if (bVar4) {
      *(undefined1 *)(unaff_r7 + 0xc) = uVar2;
    }
    *(undefined2 *)(unaff_r7 + 10) = uVar3;
    *(undefined2 *)(unaff_r7 + 8) = 7;
    (*pcRam200eb6e4)(unaff_r7 + 4);
    return;
  }
  if (*unaff_r4 == '\x02') {
    FUN_0c130d20(6,0x2cb997bc,0x2cb988f8,0x2cd2f22c);
    FUN_0c981584(0x20003,*(undefined4 *)(unaff_r4 + 0x10),1);
    if (iRam201198ac != 0) {
      (*pcRam200eb69c)(*(undefined4 *)(iRam201198ac + 0x14));
    }
    if (cRam201198c8 != -1) {
      (*pcRam200eb69c)(*(undefined4 *)(iRam201198bc + 0x14));
    }
  }
  return;
}


