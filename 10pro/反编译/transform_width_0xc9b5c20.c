// transform_width @ 0xc9b5c20  (FUN_0c3a2658)

void transform_width(int *param_1)

{
  int iVar1;
  undefined1 auStack_30 [4];
  int iStack_2c;
  int iStack_28;
  int *piStack_24;
  int iStack_20;
  
  iStack_2c = *param_1;
  iStack_28 = param_1[1];
  piStack_24 = (int *)param_1[2];
  iStack_20 = param_1[3];
  auStack_30[0] = *(undefined1 *)(iStack_28 + 0x94);
  if (iStack_2c == 2) {
    iVar1 = *piStack_24;
    if (((iVar1 == 0x2001e0f) || (iVar1 == 0x2006410)) || (iVar1 == 0x1006410)) {
      func_0x0c404af0();
      return;
    }
  }
  func_0x0c9b60b0(auStack_30);
  return;
}


