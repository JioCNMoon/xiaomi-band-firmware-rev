// FUN_0c488120 @ 0xc488120  (thumb)

ulonglong FUN_0c488120(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  ulonglong in_d0;
  ulonglong uVar4;
  
  uVar1 = (uint)((int)(in_d0 >> 0x20) << 1) >> 0x15;
  if (uVar1 == 0) {
    if ((in_d0 & 0x7fffffff00000000) == 0 && (int)in_d0 == 0) {
      return in_d0;
    }
    in_d0 = FUN_0c4860d8();
    if (param_1 < -50000) goto LAB_0c4881f4;
    uVar1 = ((uint)((int)(in_d0 >> 0x20) << 1) >> 0x15) - 0x36;
  }
  else if (uVar1 == 0x7ff) {
    uVar4 = FUN_0c485d6c();
    return uVar4;
  }
  uVar2 = (uint)(in_d0 >> 0x20);
  if ((50000 < param_1) || (param_1 = param_1 + uVar1, 0x7fe < param_1)) {
    if ((longlong)in_d0 < 0) {
      uVar4 = FUN_0c4860d8(0x8800759c,0xfe37e43c,0x8800759c,0x7e37e43c,param_4);
    }
    else {
      uVar4 = FUN_0c4860d8(0x8800759c,0x7e37e43c,0x8800759c,0x7e37e43c,param_4);
    }
    return uVar4;
  }
  if (0 < param_1) {
    return CONCAT44(uVar2 & 0x800fffff | param_1 * 0x100000,(int)in_d0);
  }
  if (param_1 + 0x35 < 0 == SCARRY4(param_1,0x35)) {
    uVar4 = FUN_0c4860d8((int)in_d0,uVar2 & 0x800fffff | (param_1 + 0x36) * 0x100000,0,0x3c900000,
                         param_4);
    return uVar4;
  }
  bVar3 = (longlong)in_d0 < 0;
  in_d0 = 0x1a56e1fc2f8f359;
  if (bVar3) {
    in_d0 = 0x81a56e1fc2f8f359;
  }
LAB_0c4881f4:
  uVar4 = FUN_0c4860d8((int)in_d0,(int)(in_d0 >> 0x20),0xc2f8f359,0x1a56e1f,param_4);
  return uVar4;
}


