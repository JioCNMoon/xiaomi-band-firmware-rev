// FUN_0c4dd478 @ 0xc4dd478  (thumb)

undefined8 FUN_0c4dd478(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0c4c0eac();
  if (iVar1 == 0) {
    FUN_0ca4ef40(4,0,0x2cc21640,0x2cc21634,0xb0,0x2cc21634);
    return 0x300000000;
  }
  iVar2 = FUN_0c4edf88();
  if (iVar2 == 0) {
    FUN_0c4ee214(iVar1);
    return 0x300000000;
  }
  if ((int)((uint)*(byte *)(iVar1 + 0x3c) << 0x1f) < 0) {
    iVar1 = *(int *)(iVar1 + 0x44);
  }
  else {
    iVar1 = iVar1 + 0x3d;
  }
  FUN_0ca4ef40(4,0,0x2cc2169c,0x2cc21634,0xb8,0x2cc21634,iVar1);
  return 0x300000000;
}


