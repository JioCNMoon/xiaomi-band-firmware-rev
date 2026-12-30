// FUN_0c5bd540 @ 0xc5bd540  (thumb)

void FUN_0c5bd540(int param_1)

{
  uint uVar1;
  uint uVar2;
  char *pcVar3;
  
  pcVar3 = *(char **)(param_1 + 0x18);
  if (((pcVar3 != (char *)0x0) && (*(int *)(param_1 + 0x1c) != 0)) && (*pcVar3 == '\0')) {
    uVar1 = ((uint)(byte)pcVar3[4] << 0x1e) >> 0x1f;
    FUN_0c130d20(4,0x2cbefdfc,0x2cbe9948,0x2cd4031c,pcVar3[4] & 1,uVar1);
    uVar2 = (uint)(byte)pcVar3[4];
    if ((-1 < (int)(uVar2 << 0x1e)) && (bRam200dcb81 == '\x01')) {
      uVar2 = (uint)bRam200dcb71;
      FUN_0c130d20(4,0x2cbefe28,0x2cbe9948,0x2cd4031c,uVar2,uVar1);
      if ((bRam200dcb71 == 1) || (bRam200dcb71 == 2)) {
        YUV_TILED_INPUT(0x3939347d,0x2cbefe54,bRam200dcb71);
        FUN_0c5bbc04(0);
        FUN_0c5bbe6c();
        FUN_0c130d20(4,0x2cbefe68,0x2cbe9948,0x2cd4031c,uVar2);
      }
      if (cRam200dcb70 != '\0') {
        YUV_TILED_INPUT(0x3939347d,0x2cbefe94);
        cRam200dcb70 = '\0';
        FUN_0c5b5ab4();
        FUN_0c67cc08(0);
        FUN_0c5b7770();
        FUN_0c130d20(4,0x2cbefea0,0x2cbe9948,0x2cd4031c);
      }
      if ((cRam200dcb72 == '\x01') || (cRam200dcb72 == '\x02')) {
        YUV_TILED_INPUT(0x3939347d,0x2cbefedc,cRam200dcb72);
        FUN_0c5baf98();
        FUN_0c130d20(4,0x2cbefef0,0x2cbe9948,0x2cd4031c);
      }
      uVar2 = (uint)(byte)pcVar3[4];
    }
    bRam200dcb80 = (byte)((uVar2 << 0x1f) >> 0x1f);
    bRam200dcb81 = (byte)(((uint)(byte)pcVar3[4] << 0x1e) >> 0x1f);
    return;
  }
  return;
}


