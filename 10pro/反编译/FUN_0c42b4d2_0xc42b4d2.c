// FUN_0c42b4d2 @ 0xc42b4d2  (thumb)

void FUN_0c42b4d2(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  int in_stack_00000030;
  int in_stack_00000034;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  
  iVar1 = in_stack_00000034;
  uStack00000004 = param_2;
  uStack00000008 = param_3;
  uStack0000000c = param_4;
  uVar2 = func_0x0c4c81e0(param_1,0);
  func_0x0c4c89c0(uVar2,0);
  func_0x0c4c7c60(uVar2,0);
  func_0x0c4c80a0(uVar2,0);
  func_0x0c4c93c0(uVar2,0);
  func_0x0c4c8628(uVar2,0x132,0x42);
  func_0x0c4c83f8(uVar2,0);
  func_0x0c4c8960(uVar2,2);
  func_0x0c4c8960(uVar2,0x4000);
  func_0x0c4c8fb8(uVar2,0);
  if (iVar1 == 0) {
    func_0x0c4c9188(uVar2,1,0x14,0x17);
  }
  else {
    func_0x0c4c9188(uVar2,1,0x14,0x78);
  }
  func_0x0c4c91b0(uVar2,0x10);
  puVar3 = (undefined4 *)func_0x0c4c7a40(0x30);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = uStack00000004;
    puVar3[1] = uStack00000008;
    puVar3[2] = uStack0000000c;
    puVar3[3] = in_stack_00000010;
    puVar3[4] = in_stack_00000014;
    puVar3[5] = in_stack_00000018;
    puVar3[6] = in_stack_0000001c;
    puVar3[7] = in_stack_00000020;
    puVar3[8] = in_stack_00000024;
    puVar3[9] = in_stack_00000028;
    puVar3[10] = in_stack_0000002c;
    puVar3[0xb] = in_stack_00000030;
  }
  func_0x0c4c83f0(uVar2,&UNK_0c4eb34d,4,puVar3);
  uVar4 = func_0x0c4c8f30(uVar2);
  FUN_0c3ff898(uVar4,0x2010d03c,0xff,0);
  uStack_34 = uStack_34 & 0xff000000;
  func_0x0c4c8a70(uVar4,uStack_34,0);
  func_0x0c4c8bf8(uVar4,1);
  func_0x0c4c8628(uVar4,0xcc,0x25);
  func_0x0c4c9188(uVar4,1,0,0);
  func_0x0c4c9490(uVar4,&stack0x00000004);
  func_0x0c4c8bf8(uVar4,3);
  uVar5 = func_0x0c4c8f30(uVar2);
  FUN_0c3ff898(uVar5,0x2010ced4,0xff,0);
  func_0x0c4c8bf8(uVar5,1);
  func_0x0c4c8628(uVar5,0xcc,0x1d);
  uStack_30 = uStack_30 & 0xff000000;
  func_0x0c4c8a70(uVar5,uStack_30,0);
  func_0x0c4c8da0(uVar5,0x99,0);
  func_0x0c4c8ef0(uVar5,uVar4,0xe,0,1);
  func_0x0c4c9490(uVar5,(int)&stack0x00000020 + 2);
  if (in_stack_00000030 == 0) {
    uVar2 = func_0x0c4c8f30(uVar2);
    FUN_0c3ff898(uVar2,0x2010cf04,0xff,0);
    uStack_2c = uStack_2c & 0xff000000;
    func_0x0c4c8a70(uVar2,uStack_2c,0);
    func_0x0c4c8bf8(uVar2,1);
    func_0x0c4c8628(uVar2,100,0x35);
    func_0x0c4c9188(uVar2,1,0xd5,7);
    uVar4 = FUN_0c125c38(uRam2cd1a69c);
    func_0x0c4c9490(uVar2,uVar4);
  }
  else {
    uVar4 = FUN_0c99fd64();
    func_0x0c4c9188(uVar4,1,0xd5,7);
    uVar5 = Keyboard(0x2010cf34);
    FUN_0c99fdf8(uVar4,uVar5,0x2cbbd668,in_stack_00000030);
    uStack_28 = uStack_28 & 0xff000000;
    FUN_0c99fdcc(uVar4,0,uStack_28);
    uVar2 = func_0x0c4c8f30(uVar2);
    func_0x0c4c8628(uVar2,0x200007d1,0x1e);
    func_0x0c4c8ef0(uVar2,uVar4,0x14,5,6);
    uVar4 = Keyboard(0x2010cec8);
    func_0x0c4c8e78(uVar2,uVar4,0);
    uVar4 = FUN_0c125c38(0x2cb93c74);
    func_0x0c4c9490(uVar2,uVar4);
    func_0x0c4c8a70(uVar2,0x666666,0);
    func_0x0c4c8bf8(uVar2,1);
  }
  return;
}


