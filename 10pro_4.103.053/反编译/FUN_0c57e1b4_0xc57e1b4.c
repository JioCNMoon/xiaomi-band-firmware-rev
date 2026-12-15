// FUN_0c57e1b4 @ 0xc57e1b4  (thumb)

void FUN_0c57e1b4(int param_1,int param_2)

{
  byte bVar1;
  undefined4 uVar2;
  
  FUN_0ca4ef40(6,0,0x2cc3470c,0x2cc30ae0,0x2cbcaff0,uRam201043b0,*(undefined1 *)(param_1 + 0x30),
               param_2);
  bVar1 = *(byte *)(param_1 + 0x30);
  *(char *)(param_1 + 0x30) = (char)param_2;
  if ((bVar1 & 4) == 0) {
    if (param_2 << 0x1d < 0) {
      uVar2 = FUN_0c54f31c(param_1,0x2cdbc2cc,bVar1 & 4,3);
      *(undefined4 *)(param_1 + 0x2c) = uVar2;
      FUN_0c5667cc(param_1,0x4208);
    }
    if ((bVar1 == 0) && (*(char *)(param_1 + 0x30) != '\0')) {
      FUN_0c54f0a8(param_1,0x2cdbc2fc,0,0,0);
      return;
    }
  }
  return;
}


