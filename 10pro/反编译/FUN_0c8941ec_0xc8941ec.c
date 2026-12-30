// FUN_0c8941ec @ 0xc8941ec  (thumb)

void FUN_0c8941ec(void)

{
  int iVar1;
  int *unaff_r4;
  
  func_0x0c4c8420(unaff_r4[0xa1]);
  if ((int)((uint)*(byte *)(unaff_r4 + 0x97) << 0x1f) < 0) {
    iVar1 = unaff_r4[0x99];
  }
  else {
    iVar1 = (int)unaff_r4 + 0x25d;
  }
  func_0x0c4c8908(unaff_r4[0xa1],iVar1);
  (**(code **)(*unaff_r4 + 0xdc))();
  return;
}


