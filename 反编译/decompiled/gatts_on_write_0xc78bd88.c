/* gatts_on_write @ 0xc78bd88 */

undefined4 gatts_on_write(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (param_1 != 0) {
    uVar1 = func_0x0c792478();
    return uVar1;
  }
  func_0x0c130d74(4,uRam0c78bdb0,uRam0c78bdac,uRam0c78bda8,param_4);
  return 0;
}

