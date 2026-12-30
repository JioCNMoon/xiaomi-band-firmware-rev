// FUN_0c167d7c @ 0xc167d7c  (thumb)

void FUN_0c167d7c(undefined1 *param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = func_0x0c4c7eb0();
  if ((param_1 != (undefined1 *)0x0) && (0xb < param_2)) {
    param_1[1] = 0x77;
    param_1[2] = 0xfc;
    *param_1 = 1;
    param_1[3] = 8;
    *(undefined4 *)(param_1 + 4) = uRam200c9658;
    uVar2 = uRam200c965c;
    if (2 < uVar1) {
      param_1[4] = 1;
    }
    *(undefined4 *)(param_1 + 8) = uVar2;
    if (uVar1 < 3) {
      uVar2 = 0;
    }
    if (uVar1 < 3) {
      param_1[4] = (char)uVar2;
    }
  }
  return;
}


