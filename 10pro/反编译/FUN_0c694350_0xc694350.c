// FUN_0c694350 @ 0xc694350  (thumb)

uint FUN_0c694350(uint param_1)

{
  uint uVar1;
  
  uVar1 = param_1;
  if (param_1 != 0) {
    if ((param_1 & 0xffff0000) == 0) {
      uVar1 = 0x10;
    }
    else {
      uVar1 = 0;
    }
    if ((param_1 << uVar1 & 0xff000000) == 0) {
      uVar1 = uVar1 + 8;
    }
    if ((param_1 << uVar1 & 0xf0000000) == 0) {
      uVar1 = (uint)(short)((short)uVar1 + 4);
    }
    if ((param_1 << uVar1 & 0xc0000000) == 0) {
      uVar1 = (uint)(short)((short)uVar1 + 2);
    }
    if (-1 < (int)(param_1 << uVar1)) {
      return (int)(short)((short)uVar1 + 1);
    }
  }
  return uVar1;
}


