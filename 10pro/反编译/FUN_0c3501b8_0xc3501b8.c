// FUN_0c3501b8 @ 0xc3501b8  (thumb)

void FUN_0c3501b8(uint *param_1,uint param_2)

{
  uint uVar1;
  
  if (param_1 != (uint *)0x0) {
    uVar1 = (uint)(byte)param_1[3];
    if (param_2 <= (byte)param_1[3]) {
      uVar1 = param_2;
    }
    *(char *)(param_1[1] + 8) = (char)uVar1;
    if (uVar1 != 0) {
      uRam2010716c = *param_1 | uRam2010716c;
    }
  }
  return;
}


