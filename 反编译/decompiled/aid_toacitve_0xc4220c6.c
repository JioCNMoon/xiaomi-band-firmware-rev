/* aid_toacitve @ 0xc4220c6 */

void aid_toacitve(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  code *pcVar2;
  int unaff_r7;
  
  if (param_1 == 0) {
    func_0x0c4c89d4(unaff_r7 + 4,param_2,0x2c);
    uVar1 = uRam0c4220f4;
    pcVar2 = (code *)*puRam0c4220f8;
    *(undefined4 *)(unaff_r7 + 8) = uRam0c4220f0;
    *(undefined4 *)(unaff_r7 + 0x10) = uVar1;
    (*pcVar2)(unaff_r7 + 4);
  }
  func_0x0c422038();
  func_0x0c4200f4();
  return;
}

