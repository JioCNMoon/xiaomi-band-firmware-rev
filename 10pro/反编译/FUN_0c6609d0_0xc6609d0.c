// FUN_0c6609d0 @ 0xc6609d0  (thumb)

void FUN_0c6609d0(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_2 != 0x80) {
    if (param_2 < 0x81) {
      if ((param_2 == 0x20) || ((param_2 == 0x40 || (param_2 == 0x10)))) goto LAB_0c6609ec;
    }
    else if ((param_2 == 0x100) || (param_2 == 0x8000)) goto LAB_0c6609ec;
    param_2 = 1 << (param_2 & 0xff) & 0xffff;
  }
LAB_0c6609ec:
  uRam201279d0 = 0;
  uRam201279c8 = param_2;
  uRam201279cc = param_3;
  if (param_1 != 0) {
    FUN_0c65605c(0,0x201279c8,0,0,param_4);
    return;
  }
  FUN_0c65605c(*(undefined4 *)(iRam20128844 + 4),0x201279c8,0,iRam20128844,param_4);
  return;
}


