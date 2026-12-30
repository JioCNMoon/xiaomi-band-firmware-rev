// FUN_0c43d6c0 @ 0xc43d6c0  (thumb)

void FUN_0c43d6c0(void)

{
  int iVar1;
  
  if (iRam2010fb3c != 0) {
    FUN_0c9b2acc();
    iRam2010fb3c = 0;
  }
  if (*(int *)(iRam2010fbec + 0x38) != 0) {
    func_0x0c4c8c08(*(int *)(iRam2010fbec + 0x38));
    *(undefined4 *)(iRam2010fbec + 0x38) = 0;
  }
  func_0x0c4c7aa8();
  iRam2010fbec = 0;
  iVar1 = FUN_0c131664(0);
  iVar1 = iVar1 - iRam2010fb00;
  if (2 < iVar1) {
    FUN_0c9e447c(0x1c,iVar1,iRam2010fb00,uRam2010fb04,iVar1,0,0);
    FUN_0c130d20(6,0x2cb956f8,0x2cb8a42c,0x2cd1e83c);
  }
  iRam2010fb00 = 0;
  uRam2010fb04 = 0;
  uRam200d0278 = 1;
  return;
}


