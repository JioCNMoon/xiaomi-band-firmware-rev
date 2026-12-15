// FUN_0c782950 @ 0xc782950  (thumb)

undefined4 FUN_0c782950(void)

{
  undefined4 uVar1;
  
  if (iRam2010f854 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c78295c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*(code *)**(undefined4 **)(iRam2010f854 + 0xd4))();
    return uVar1;
  }
  FUN_0ca4ef40(3,0,0x2cc93190,0x2cc92be8,0x2cdde2ec);
  return 0xffffffff;
}


