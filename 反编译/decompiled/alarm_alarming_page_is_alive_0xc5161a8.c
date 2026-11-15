/* alarm_alarming_page_is_alive @ 0xc5161a8 */

void alarm_alarming_page_is_alive(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  undefined2 uVar1;
  uint unaff_r4;
  uint uVar2;
  uint uVar3;
  
  uVar3 = param_4 >> 0x11;
  uVar2 = unaff_r4 & param_3 ^ uVar3 ^ *(uint *)((param_4 >> 0x11) + param_1);
  uVar1 = (undefined2)uVar2;
  *(undefined2 *)(uVar2 + 4) = uVar1;
  *(undefined2 *)(uVar3 + 4) = uVar1;
  *(undefined2 *)(uVar3 + 4) = 0x11;
  func_0x0c4ddf20(0x11);
  return;
}

