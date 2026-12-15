// FUN_0c75d6b0 @ 0xc75d6b0  (thumb)

void FUN_0c75d6b0(void)

{
  if (puRam2010d848 != (undefined4 *)0x0) {
    func_0x0c597748();
    func_0x0c5972e8(puRam2010d848[1]);
    func_0x0c596cf0(puRam2010d848[1],1);
    func_0x0c5964b8(*puRam2010d848,1);
                    /* WARNING: Could not recover jumptable at 0x0c75d6ea. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(puRam2010d848[8] + 0x20))(puRam2010d848[8],9);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cddb2b8,0x2cc8a078,0x2cc52434);
  return;
}


