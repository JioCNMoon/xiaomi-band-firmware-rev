// FUN_0c1d255a @ 0xc1d255a  (thumb)

char FUN_0c1d255a(int param_1,int param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  byte bVar2;
  char in_NG;
  
  if (in_NG != '\0') {
    param_4 = param_2 + 0xb;
    param_1 = param_1 + -1;
  }
  if (0xb < param_4) {
    param_4 = param_4 + -0xc;
    param_1 = param_1 + 1;
  }
  if (param_4 == 1) {
    cVar1 = FUN_0c1d2528(param_1);
    cVar1 = cVar1 + '\x1c';
  }
  else {
    bVar2 = (byte)(param_4 % 7) & 1;
    if (param_4 % 7 < 0) {
      bVar2 = -bVar2;
    }
    cVar1 = '\x1f' - bVar2;
  }
  return cVar1;
}


