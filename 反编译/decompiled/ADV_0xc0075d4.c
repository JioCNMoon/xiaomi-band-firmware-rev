/* ADV @ 0xc0075d4 */

void ADV(byte *param_1)

{
  int unaff_r5;
  int unaff_r6;
  int unaff_r8;
  undefined4 uStack00000004;
  byte *in_stack_00000058;
  int in_stack_0000005c;
  
  while( true ) {
    uStack00000004 = *(undefined4 *)(param_1 + 8);
    func_0x0c029618(4);
    unaff_r8 = unaff_r8 + 1;
    if ((int)(uint)*in_stack_00000058 <= unaff_r8) break;
    param_1 = in_stack_00000058 + unaff_r6 * unaff_r8;
  }
  (**(code **)(unaff_r5 + 0x30))(in_stack_00000058,in_stack_0000005c);
  if ((in_stack_0000005c != 0) && (in_stack_00000058 != (byte *)0x0)) {
    func_0x0c0067f0();
  }
  func_0x0c0119fc(*(undefined4 *)(unaff_r5 + 0xe40));
  *(undefined1 *)(*(int *)(unaff_r5 + 0xe44) + 0x139) = 2;
  return;
}

