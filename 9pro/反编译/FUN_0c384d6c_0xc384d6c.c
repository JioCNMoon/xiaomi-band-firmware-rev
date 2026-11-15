//  @ 0xc384d6c  (thumb)

void FUN_0c384d6c(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint uVar2;
  byte *pbVar3;
  undefined4 uStack00000004;
  byte *in_stack_00000014;
  byte *in_stack_00000018;
  undefined4 in_stack_0000001c;
  
  uStack00000004 = param_2;
  uVar1 = func_0x0c434888(param_2);
  func_0x0c0781a8(&stack0x00000008,uStack00000004,uVar1);
  in_stack_00000014 = (byte *)0x0;
  in_stack_00000018 = (byte *)0x0;
  in_stack_0000001c = 0;
  func_0x0c394774(&stack0x00000008,&stack0x00000014);
  if (in_stack_00000018 != in_stack_00000014) {
    if ((int)((uint)*in_stack_00000014 << 0x1f) < 0) {
      pbVar3 = *(byte **)(in_stack_00000014 + 8);
    }
    else {
      pbVar3 = in_stack_00000014 + 1;
    }
    uVar1 = func_0x0c38f1c4(param_1,pbVar3);
    *(undefined4 *)(param_1 + 0x84) = uVar1;
    *(undefined4 *)(param_1 + 0x88) = uVar1;
    *(undefined4 *)(param_1 + 0x8c) = uVar1;
    *(undefined4 *)(param_1 + 0x80) = uVar1;
    func_0x0c469070(param_1 + 0x224,0xe,uVar1,0);
  }
  if (0x18 < (uint)((int)in_stack_00000018 - (int)in_stack_00000014)) {
    if ((int)((uint)in_stack_00000014[0x18] << 0x1f) < 0) {
      pbVar3 = *(byte **)(in_stack_00000014 + 0x20);
    }
    else {
      pbVar3 = in_stack_00000014 + 0x19;
    }
    uVar2 = func_0x0c3b4d30(pbVar3);
    func_0x0c1c2f9a(*(undefined4 *)(param_1 + 0x14),uVar2,0);
    func_0x0c44f0f4(*(undefined4 *)(param_1 + 0x14),uVar2 >> 0x18);
  }
  func_0x0c1812d2(&stack0x00000014);
  func_0x0c0761d8(&stack0x00000008);
  return;
}


