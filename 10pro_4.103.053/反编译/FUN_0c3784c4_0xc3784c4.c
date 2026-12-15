// FUN_0c3784c4 @ 0xc3784c4  (thumb)

int FUN_0c3784c4(void)

{
  int iVar1;
  
  if (iRam201032b0 != 0) {
    return iRam201032b0;
  }
  iVar1 = ps_record_2(1,0x54);
  iRam201032b0 = iVar1;
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x44) = 0xc3783f5;
    *(undefined4 *)(iVar1 + 0x48) = 0xc3783a5;
    *(undefined4 *)(iVar1 + 0x40) = 0xc37819d;
    *(undefined4 *)(iVar1 + 0x38) = 0xc377fd9;
    *(undefined4 *)(iVar1 + 0x4c) = 0xc377f0d;
    *(undefined4 *)(iVar1 + 0x50) = 0xc377e51;
    *(undefined4 *)(iVar1 + 0x3c) = 0xc377f7d;
    FUN_0c279918();
    FUN_0c279b68(iRam201032b0 + 0x1c);
    *(undefined4 *)(iRam201032b0 + 0x34) = 0xffffffff;
    FUN_0c862e08(0xc377cc9);
    FUN_0c862f80(0xc377c3d);
  }
  return iRam201032b0;
}


