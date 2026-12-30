// FUN_0c8942c4 @ 0xc8942c4  (thumb)

void FUN_0c8942c4(void)

{
  int iVar1;
  int *unaff_r4;
  uint in_s14;
  int in_s15;
  undefined4 uVar2;
  
  uVar2 = FPToFixed((float)(longlong)in_s15 / (float)in_s14,0x20,0x20,8,0,3);
  func_0x0c4c7f58(unaff_r4[0xa1],uVar2,0);
  func_0x0c4c80e8(unaff_r4[0xa1]);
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


