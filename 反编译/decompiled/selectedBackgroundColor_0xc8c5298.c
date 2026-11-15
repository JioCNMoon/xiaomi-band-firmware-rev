/* selectedBackgroundColor @ 0xc8c5298 */

undefined4 selectedBackgroundColor(int param_1)

{
  undefined4 uVar1;
  code *pcVar2;
  int unaff_r7;
  
  pcVar2 = *(code **)(param_1 + 8);
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(param_1 + 0xc);
  (*pcVar2)(uVar1);
  return 0;
}

