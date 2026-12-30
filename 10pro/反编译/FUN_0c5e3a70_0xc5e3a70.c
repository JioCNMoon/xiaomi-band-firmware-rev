// FUN_0c5e3a70 @ 0xc5e3a70  (thumb)

void FUN_0c5e3a70(void)

{
  int iVar1;
  undefined4 in_r3;
  undefined4 *unaff_r7;
  
  iVar1 = iRam20124300;
  *(undefined8 *)(unaff_r7 + 0xc) = 0xb00000002;
  *(undefined8 *)(unaff_r7 + 8) = 0x100000007;
  unaff_r7[10] = 10;
  unaff_r7[0xb] = 7;
  unaff_r7[1] = unaff_r7 + 2;
  *unaff_r7 = in_r3;
  if (iVar1 != 0) {
    (**(code **)(iVar1 + 0x28))(uRam20124304);
  }
  if (iRam20124394 != 0) {
    FUN_0c21b874(iRam20124394,&UNK_0c6a2dad);
    iRam20124394 = 0;
    uRam20124390 = 0;
  }
  uRam201243b8 = 0;
  uRam201243bc = 0;
  uRam201243c0 = 0;
  uRam201243c4 = 0;
  uRam201243c8 = 0;
  uRam201243cc = 0;
  return;
}


