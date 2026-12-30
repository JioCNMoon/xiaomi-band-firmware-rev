// FUN_0c4a62e0 @ 0xc4a62e0  (thumb)

void FUN_0c4a62e0(undefined1 *param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = func_0x0c434c18();
  if ((param_1 != (undefined1 *)0x0) && (0xb < param_2)) {
    param_1[1] = 0x77;
    param_1[2] = 0xfc;
    *param_1 = 1;
    param_1[3] = 8;
    *(undefined4 *)(param_1 + 4) = uRam200aed04;
    uVar2 = uRam200aed08;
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


