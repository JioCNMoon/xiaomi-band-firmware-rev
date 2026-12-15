// FUN_0c656d18 @ 0xc656d18  (thumb)

void FUN_0c656d18(int param_1,int param_2)

{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else if ((param_1 - 0xcfU & 0xffff) < 0x18) {
    iVar1 = (0x80001dU >> (param_1 - 0xcfU & 0xff) & 1) + 1;
  }
  else {
    iVar1 = 1;
  }
  (*(code *)0x1c065829)(param_2 + 0x198,iVar1);
  return;
}


