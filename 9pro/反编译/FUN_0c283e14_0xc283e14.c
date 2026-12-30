// FUN_0c283e14 @ 0xc283e14  (thumb)

void FUN_0c283e14(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    FUN_0c06b0e8(3,0x2c6c1805,0x2c624167,0x2c6c3eb2);
  }
  else {
    FUN_0c06b0e8(6,0x2c6c181d,0x2c624167,0x2c6c3eb2,*(undefined4 *)(param_1 + 8));
    iVar1 = *(int *)(param_1 + 8);
    if (iVar1 == 1) {
      uRam200ce710 = 1;
    }
    else if (iVar1 == 2) {
      uRam200ce710 = 0;
    }
    else if (iVar1 == 0) {
      FUN_0c283d58();
    }
  }
  return;
}


