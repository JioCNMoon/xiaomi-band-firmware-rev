/* timer_widget @ 0xc3369d8 */

void timer_widget(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *unaff_r4;
  int unaff_r7;
  undefined1 in_r12;
  
  uVar1 = *unaff_r4;
  *(undefined4 *)(unaff_r7 + 4) = param_4;
  *(undefined4 *)(unaff_r7 + 8) = param_4;
  *(short *)(unaff_r7 + 0xc) = (short)param_4;
  *(undefined1 *)(unaff_r7 + 5) = in_r12;
  *(undefined2 *)(unaff_r7 + 6) = 0xf0;
  iVar2 = func_0x0c335910(uVar1,unaff_r7 + param_3);
  if (iVar2 != 0) {
    func_0x0c130d74(3,uRam0c336a14);
    func_0x0c130d74(3,uRam0c336a28,uRam0c336a18,0xf0);
  }
  return;
}

