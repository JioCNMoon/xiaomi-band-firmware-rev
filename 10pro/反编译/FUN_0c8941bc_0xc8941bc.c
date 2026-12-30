// FUN_0c8941bc @ 0xc8941bc  (thumb)

void FUN_0c8941bc(void)

{
  int iVar1;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r8;
  undefined4 uVar2;
  
  func_0x0c4c80e8();
  uVar2 = FPToFixed((float)(longlong)unaff_r8 / (float)*(ushort *)(unaff_r5 + 6),0x20,0x20,8,0,3);
  func_0x0c4c9380(unaff_r4[0xa1],uVar2,0);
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


