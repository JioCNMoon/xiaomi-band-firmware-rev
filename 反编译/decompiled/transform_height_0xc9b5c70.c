/* transform_height @ 0xc9b5c70 */

void transform_height(int *param_1)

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
    if (((iVar1 == iRam0c9b5cc0) || (iVar1 == iRam0c9b5cc0 + 0x4601)) ||
       (iVar1 == iRam0c9b5cc0 + -0xffb9ff)) {
      func_0x0c404b44();
      return;
    }
  }
  func_0x0c9b6104(auStack_30);
  return;
}

