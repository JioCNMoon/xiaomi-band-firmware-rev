/* cross_view_force_show_watchface @ 0xc691826 */

void cross_view_force_show_watchface(int param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  undefined2 *puVar3;
  int unaff_r4;
  int unaff_r6;
  undefined4 *puVar2;
  undefined2 *puVar4;
  
  *(short *)(unaff_r6 + param_1) = (short)param_1;
  puVar1 = (undefined4 *)(param_4 + 0x20);
  do {
    puVar2 = puVar1 + 1;
    *puVar1 = param_2;
    puVar1 = puVar2;
  } while ((undefined4 *)(param_3 + 0x20) != puVar2);
  puVar3 = (undefined2 *)(unaff_r4 + 0x3350);
  do {
    puVar4 = puVar3 + 1;
    *puVar3 = 0;
    puVar3[0xa0] = 0;
    puVar3 = puVar4;
  } while (puVar4 != (undefined2 *)(unaff_r4 + 0x3490));
  *(undefined4 *)(unaff_r4 + 0x35d4) = 0;
  func_0x0c6905c4(unaff_r4 + 0x35e0,0x140);
  *(undefined4 *)(unaff_r4 + 0x35d0) = 0;
  *(undefined4 *)(unaff_r4 + 0x35d8) = 0;
  return;
}

