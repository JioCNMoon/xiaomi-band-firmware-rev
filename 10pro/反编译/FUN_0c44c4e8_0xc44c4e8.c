// FUN_0c44c4e8 @ 0xc44c4e8  (thumb)

void FUN_0c44c4e8(int param_1)

{
  int iVar1;
  undefined1 *puVar2;
  
  puVar2 = *(undefined1 **)(param_1 + 0xc);
  if (puVar2 != (undefined1 *)0x0) {
    FUN_0c130d20(6,0x2cb98840,0x2cb98d18,0x2cd1f698);
    *puVar2 = 0;
    func_0x0c4c8c08(param_1);
    uRam20110180 = 0;
    iVar1 = FUN_0c981584(0x150002,0,1);
    if (iVar1 < 0) {
      FUN_0c130d20(3,0x2cb9887c,0x2cb9886c,0x2cd1f698,iVar1);
    }
    uRam2011017d = 1;
    return;
  }
  FUN_0c130d20(6,0x2cb98828,0x2cb98d18,0x2cd1f698);
  return;
}


