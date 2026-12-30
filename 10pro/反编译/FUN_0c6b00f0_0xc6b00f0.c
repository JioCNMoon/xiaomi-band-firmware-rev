// FUN_0c6b00f0 @ 0xc6b00f0  (thumb)

undefined4 FUN_0c6b00f0(int param_1,undefined4 *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  
  if ((param_1 == 0) || (param_2 == (undefined4 *)0x0)) {
    uVar3 = 1;
  }
  else {
    *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_1 + 0x20);
    *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_1 + 0x24);
    *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x1c);
    *param_2 = *(undefined4 *)(param_1 + 0x158);
    param_2[1] = *(undefined4 *)(param_1 + 0x168);
    uVar1 = *(uint *)(param_1 + 0x140) + 1;
    uVar5 = *(int *)(param_1 + 0x144) + (uint)(0xfffffffe < *(uint *)(param_1 + 0x140));
    uVar2 = *(uint *)(param_1 + 0x148) + 1;
    uVar4 = *(int *)(param_1 + 0x14c) + (uint)(0xfffffffe < *(uint *)(param_1 + 0x148));
    *(uint *)(param_1 + 0x140) = uVar1;
    *(uint *)(param_1 + 0x144) = uVar5;
    *(uint *)(param_1 + 0x148) = uVar2;
    *(uint *)(param_1 + 0x14c) = uVar4;
    if ((uVar5 == 0 && (10 < uVar1) <= uVar5) || (uVar4 == 0 && (10 < uVar2) <= uVar4)) {
      uVar3 = *(undefined4 *)(param_1 + 0x134);
    }
    else {
      uVar3 = 0;
    }
    param_2[2] = uVar3;
    uVar3 = *(undefined4 *)(param_1 + 0x1b4);
    param_2[3] = uVar3;
    if (*(uint *)(param_1 + 0x1e4) == 0 &&
        (uint)(1 < *(uint *)(param_1 + 0x1e0)) <= *(uint *)(param_1 + 0x1e4)) {
      uVar3 = 0x477fff00;
    }
    param_2[3] = uVar3;
    param_2[4] = *(undefined4 *)(param_1 + 0x200);
    *(undefined1 *)(param_2 + 5) = *(undefined1 *)(param_1 + 0x126);
    *(undefined1 *)((int)param_2 + 0x15) = *(undefined1 *)(param_1 + 0x5d);
    param_2[6] = *(undefined4 *)(param_1 + 0x130);
    param_2[8] = *(undefined4 *)(param_1 + 400);
    param_2[7] = *(undefined4 *)(param_1 + 0x1b8);
    param_2[9] = *(undefined4 *)(param_1 + 0x1bc);
    uVar3 = *(undefined4 *)(param_1 + 0xc);
    param_2[10] = *(undefined4 *)(param_1 + 8);
    param_2[0xb] = uVar3;
    uVar3 = *(undefined4 *)(param_1 + 0x14);
    param_2[0xc] = *(undefined4 *)(param_1 + 0x10);
    param_2[0xd] = uVar3;
    uVar3 = 0;
    *(undefined1 *)(param_2 + 0xe) = *(undefined1 *)(param_1 + 99);
  }
  return uVar3;
}


