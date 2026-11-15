/* autoplay @ 0xc000c40 */

uint autoplay(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  
  func_0x0c002244(0x3000,&stack0xfffffff6,param_3,param_4,0xb,param_2);
  uVar1 = func_0x0c001f68();
  uVar1 = uVar1 & 0xf;
  switch(uVar1) {
  case 4:
    uVar1 = 1;
    break;
  case 8:
    uVar1 = 2;
    break;
  case 10:
    uVar1 = 6;
    break;
  case 0xb:
    uVar1 = 7;
    break;
  case 0xc:
    uVar1 = 3;
    break;
  case 0xd:
    uVar1 = 4;
    break;
  case 0xe:
    uVar1 = 8;
    break;
  case 0xf:
    uVar1 = 9;
  }
  return uVar1;
}

