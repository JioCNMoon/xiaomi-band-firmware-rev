// FUN_0c24742a @ 0xc24742a  (thumb)

void FUN_0c24742a(undefined4 param_1,int param_2)

{
  if (iRam200ccba4 != 0) {
    dateMonthLow(iRam200ccba4,param_2 + 0xc,**(undefined4 **)(param_2 + 4),0x200ccba4,uRam00000010,
                 uRam00000014);
  }
  NativeProxy();
  uRam200cc8e4 = 0;
  if (iRam200cc878 != 0) {
    FUN_0c1d8498();
    iRam200cc878 = 0;
  }
  FUN_0c3be1fa(uRam200cc790);
  uRam200cc790 = 0;
  return;
}


