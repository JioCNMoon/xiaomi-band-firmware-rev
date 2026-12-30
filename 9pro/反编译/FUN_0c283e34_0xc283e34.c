// FUN_0c283e34 @ 0xc283e34  (thumb)

void FUN_0c283e34(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int unaff_r4;
  undefined4 uStack00000000;
  
  uStack00000000 = param_4;
  FUN_0c06b0e8(6,0x2c6c181d,param_3,0x2c6c3eb2);
  iVar1 = *(int *)(unaff_r4 + 8);
  if (iVar1 == 1) {
    uRam200ce710 = 1;
  }
  else if (iVar1 == 2) {
    uRam200ce710 = 0;
  }
  else if (iVar1 == 0) {
    FUN_0c283d58();
  }
  return;
}


