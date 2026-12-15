// FUN_0c372ee8 @ 0xc372ee8  (thumb)

int FUN_0c372ee8(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    return 0;
  }
  if (iRam201032b0 != 0) {
    return iRam201032b0;
  }
  iVar1 = ps_record_2(1,0x54);
  iRam201032b0 = iVar1;
  if (iVar1 != 0) {
    *(undefined **)(iVar1 + 0x44) = &UNK_0c3783f5;
    *(undefined **)(iVar1 + 0x48) = &UNK_0c3783a5;
    *(undefined **)(iVar1 + 0x40) = &UNK_0c37819d;
    *(undefined **)(iVar1 + 0x38) = &UNK_0c377fd9;
    *(undefined **)(iVar1 + 0x4c) = &UNK_0c377f0d;
    *(undefined **)(iVar1 + 0x50) = &UNK_0c377e51;
    *(undefined **)(iVar1 + 0x3c) = &UNK_0c377f7d;
    FUN_0c279918();
    FUN_0c279b68(iRam201032b0 + 0x1c);
    *(undefined4 *)(iRam201032b0 + 0x34) = 0xffffffff;
    FUN_0c862e08(&UNK_0c377cc9);
    FUN_0c862f80(&UNK_0c377c3d);
  }
  return iRam201032b0;
}


