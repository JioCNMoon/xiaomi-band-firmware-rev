// FUN_0c00f212 @ 0xc00f212  (thumb)

byte FUN_0c00f212(undefined4 param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int unaff_r4;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 in_stack_00000014;
  
  iVar2 = FUN_0c014278(param_1,(int)&stack0x00000014 + 3);
  if (iVar2 == 0) {
    func_0x0c0295c4(4,0x2009ef00,0x200a044d,(int)cRam2cd5489c);
  }
  uVar3 = (uint)*(ushort *)(*(int *)(unaff_r4 + 0xe40) + 0x77a);
  if (uVar3 != 0) {
    bVar1 = *(byte *)(*(int *)(unaff_r4 + 0xe40) + uVar3 + 0x6f);
    func_0x0c0295c4(4,0x2009ef00,0x200a0465,(int)cRam2cd5489c);
    if (bVar1 < 2) {
      iVar2 = *(int *)(unaff_r4 + 0xe40);
      in_stack_00000014._3_1_ = 1;
      *(undefined4 *)(iVar2 + 0x58) = unaff_r7;
      *(undefined4 *)(iVar2 + 0x5c) = unaff_r6;
    }
    else {
      in_stack_00000014._3_1_ = bVar1;
      if (bVar1 != 2) {
        in_stack_00000014._3_1_ = 3;
      }
    }
  }
  return in_stack_00000014._3_1_;
}


