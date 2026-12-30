// FUN_0c143428 @ 0xc143428  (thumb)

void FUN_0c143428(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  
  uVar4 = 5;
  piVar2 = (int *)0x2c65d84c;
  uVar3 = 5;
  for (piVar5 = (int *)0x2c65d84c; *piVar5 != 0; piVar5 = piVar5 + 3) {
    if ((param_1 & piVar5[2]) != 0) {
      uVar1 = func_0x0c434888();
      if (uVar3 < uVar1) {
        uVar3 = uVar1;
      }
      uVar1 = func_0x0c434888(piVar5[1]);
      if (uVar4 < uVar1) {
        uVar4 = uVar1;
      }
    }
  }
  if (0x50 < uVar3 + uVar4) {
    uVar3 = 0x50 - uVar4;
  }
  for (; *piVar2 != 0; piVar2 = piVar2 + 3) {
    if ((param_1 & piVar2[2]) != 0) {
      estimate_content_label(0x2c6594e3,uVar3,*piVar2,piVar2[1],param_4);
    }
  }
  return;
}


