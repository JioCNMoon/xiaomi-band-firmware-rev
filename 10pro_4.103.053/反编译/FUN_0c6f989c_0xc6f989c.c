// FUN_0c6f989c @ 0xc6f989c  (thumb)

/* WARNING: Possible PIC construction at 0x0c6f991a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6f9994: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6f991e) */
/* WARNING: Removing unreachable block (ram,0x0c6f9998) */

void FUN_0c6f989c(int param_1)

{
  undefined4 uVar1;
  
  FUN_0ca4ef40(6,0,0x2cc78110,0x2cc0608c,0x2cdd5110);
  if (param_1 != 0) {
    func_0x0c5972e8(param_1);
    func_0x0c5975c0(param_1,0);
    func_0x0c595bc8(param_1,0);
    func_0x0c596568(param_1,0);
    func_0x0c595d88(param_1,0);
    uVar1 = func_0x0c595bb0(param_1);
    func_0x0c597388();
    func_0x0c596248(uVar1,0x150,0x1e0);
    uVar1 = func_0x0c5965a8(uVar1);
    func_0x0c5963e8(uVar1,0x2cc780ec);
    (*(code *)0x1c02afdd)(uVar1,2,0,0x46);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc46b5c,0x2cc0608c,0x2cdd5110);
  return;
}


