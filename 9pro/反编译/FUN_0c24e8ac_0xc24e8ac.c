// FUN_0c24e8ac @ 0xc24e8ac  (thumb)

void FUN_0c24e8ac(undefined4 param_1,undefined4 param_2)

{
  uRam200cc8e4 = param_2;
  iRam200cc878 = FUN_0c071170(0x58);
  if (iRam200cc878 == 0) {
    FUN_0c06b0e8(3,0x2c69f2c0,0x2c6b1b91,0x2c6ad8a9,0x2c75d60e);
  }
  else {
    FUN_0c066740(iRam200cc878,0x58);
    FUN_0c3be6bc(param_2,1);
    uRam200cc570 = FUN_0c3be6a0(param_2);
    uRam200cc574 = FUN_0c3be6a0(param_2);
    uRam200cc578 = FUN_0c3be6a0(param_2);
    FUN_0c42afb8();
    FUN_0c24e6c4();
    FUN_0c2477b8(param_2);
    FUN_0c24a93c();
    uRam200ccba4 = bg_grad_stop(0x16000f,&UNK_0c2ce7d5,0,param_2);
  }
  return;
}


