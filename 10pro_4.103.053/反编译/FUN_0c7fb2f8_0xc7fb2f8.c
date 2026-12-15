// FUN_0c7fb2f8 @ 0xc7fb2f8  (thumb)

void FUN_0c7fb2f8(undefined4 param_1)

{
  int *piVar1;
  
  if (puRam20113e7c == (undefined1 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc47070,0x2cc85440,0x2cdea098);
  }
  else {
    piVar1 = (int *)(puRam20113e7c + 0xc);
    *puRam20113e7c = 0;
    (**(code **)(*piVar1 + 0xc))();
    func_0x0c597748(param_1);
    FUN_0c8a991c(0x220006);
  }
  if ((puRam20113e7c != (undefined1 *)0x0) && (*(int *)(puRam20113e7c + 0xc) != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0c7fb32c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(puRam20113e7c + 0xc) + 0x10))();
    return;
  }
  return;
}


