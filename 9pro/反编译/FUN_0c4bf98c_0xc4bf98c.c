// FUN_0c4bf98c @ 0xc4bf98c  (thumb)

void FUN_0c4bf98c(uint param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = 1 << (param_1 & 0xff);
  if (param_2 == 0) {
    uRam200eddac = uRam200eddac & ~uVar1;
  }
  else {
    uRam200eddac = uRam200eddac | uVar1;
  }
  return;
}


