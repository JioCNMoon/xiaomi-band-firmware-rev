/* hints @ 0xc094b1a */

void hints(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 *unaff_r4;
  undefined4 *unaff_r6;
  undefined4 *unaff_r7;
  undefined4 uStack00000000;
  
  uVar1 = *(undefined1 *)(unaff_r4 + 2);
  unaff_r7[8] = unaff_r4[-5];
  uStack00000000 = unaff_r4[-8];
  unaff_r7[5] = param_2;
  *(undefined1 *)((int)unaff_r7 + 0x1f) = uVar1;
  unaff_r7[1] = unaff_r6[1];
  *unaff_r7 = *unaff_r6;
  uVar2 = unaff_r4[1];
  unaff_r7[9] = *unaff_r4;
  unaff_r7[10] = uVar2;
  func_0x0c081484();
  if (unaff_r7[0xb] != 0) {
    func_0x0c07ee58();
  }
  return;
}

