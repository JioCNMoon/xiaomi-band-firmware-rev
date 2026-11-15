// FUN_0c143bb4 @ 0xc143bb4  (FUN_0c3a2658)

int FUN_0c143bb4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined1 extraout_r1;
  undefined1 uVar2;
  uint uVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 in_r12;
  
  iVar7 = *(int *)(param_1 + 0x14);
  if (iVar7 != 0) {
    *(undefined4 *)(iVar7 + 4) = param_2;
    *(undefined4 *)(iVar7 + 8) = param_3;
    *(undefined4 *)(iVar7 + 0xc) = param_3;
    *(undefined4 *)(iVar7 + 0x10) = 0;
    uVar5 = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(iVar7 + 0x18) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(iVar7 + 0x1c) = uVar5;
    iVar1 = func_0x0c12812c(&UNK_0c203a91,iVar7);
    if (-1 < iVar1) {
      uVar3 = *(uint *)(iVar7 + 0x10);
      uVar6 = *(uint *)(param_1 + 8);
      *(uint *)(param_1 + 8) = uVar6 + uVar3;
      *(uint *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + (uint)CARRY4(uVar6,uVar3);
      return *(int *)(iVar7 + 0x10);
    }
    return iVar1;
  }
  func_0x0c124180(0x2cb2bb08,0xe9);
  uVar5 = 0;
  if (iRam00000014 == 0) {
    iVar7 = iRam00000014;
    iVar1 = func_0x0c124180(0x2cb2bb08,0xd1);
    uVar4 = (undefined1)iVar7;
    uVar2 = extraout_r1;
    if (iVar1 == 0) {
      uRam200f5f00 = 0x200f5ed4;
      uRam200f5f2c = 0x200f5f00;
      uRam200f5f58 = 0x200f5f2c;
      uVar2 = 0;
      in_r12 = 0x200f5ed4;
      unaff_r6 = 0x200f5f00;
      unaff_r5 = 0x200f5f2c;
      uVar5 = 0x200f5f58;
      param_4 = (undefined4 *)0x200f5ea8;
      uRam200f5f84 = 0x200f5f58;
      uRam200f5f5c = 0x200f5f84;
      uRam200f5fb0 = 0x200f5f84;
      uVar4 = 2;
      uRam200f5eb0 = 0;
      uRam200f5edc = 0;
      uRam200f5f08 = 0;
      uRam200f5f34 = 0;
      uRam200f5f60 = 0;
      uRam200f5f8c = 0;
    }
    *(undefined1 *)(param_4 + 0x44) = uVar2;
    *(undefined1 *)(param_4 + 0x4f) = uVar2;
    param_4[0x22] = uVar5;
    puRam200f62ec = param_4 + 0x58;
    param_4[0x17] = unaff_r5;
    param_4[99] = puRam200f62ec;
    param_4[0xc] = unaff_r6;
    param_4[0x38] = param_4 + 0x42;
    param_4[0x4d] = param_4 + 0x42;
    param_4[0x58] = 0x200f62e8;
    param_4[0x59] = param_4 + 99;
    *(undefined1 *)(param_4 + 0x5a) = uVar4;
    *(undefined1 *)(param_4 + 0x65) = uVar4;
    puRam200f62f0 = param_4 + 0x4d;
    *param_4 = 0x200f62f0;
    puRam200f62f4 = param_4;
    param_4[0xb] = param_4;
    param_4[1] = in_r12;
    param_4[0x43] = param_4 + 0x4d;
    param_4[0x4e] = 0x200f62f0;
    param_4[0x6e] = param_4 + 99;
    param_4[0x6f] = param_4 + 0x79;
    param_4[0x84] = param_4 + 0x79;
    *(undefined1 *)(param_4 + 0x70) = uVar4;
    param_4[100] = param_4 + 0x6e;
    *(undefined1 *)(param_4 + 0x7b) = uVar4;
    param_4[0x79] = param_4 + 0x6e;
    *(undefined1 *)(param_4 + 0x86) = uVar4;
    *(undefined1 *)(param_4 + 0x91) = uVar4;
    param_4[0x85] = param_4 + 0x8f;
    *(undefined1 *)(param_4 + 0x9c) = uVar4;
    *(undefined1 *)(param_4 + 0xa7) = uVar4;
    param_4[0x9a] = param_4 + 0x8f;
    puRam200f62e8 = param_4 + 0xa5;
    param_4[0x7a] = param_4 + 0x84;
    param_4[0x8f] = param_4 + 0x84;
    param_4[0x90] = param_4 + 0x9a;
    puRam200f62fc = param_4 + 0xb0;
    param_4[0xa5] = param_4 + 0x9a;
    param_4[0xa6] = 0x200f62e8;
    param_4[0x9b] = puRam200f62e8;
    param_4[0xbc] = puRam200f62fc;
    param_4[0xb1] = param_4 + 0xbc;
    param_4[200] = param_4 + 0xbc;
    param_4[0xbd] = param_4 + 200;
    param_4[0xd4] = param_4 + 200;
    param_4[0xc9] = param_4 + 0xd4;
    param_4[0xe0] = param_4 + 0xd4;
    param_4[0xb0] = 0x200f62f8;
    param_4[0xd5] = param_4 + 0xe0;
    param_4[0xec] = param_4 + 0xe0;
    param_4[0xe1] = param_4 + 0xec;
    param_4[0xf8] = param_4 + 0xec;
    param_4[0xed] = param_4 + 0xf8;
    param_4[0x104] = param_4 + 0xf8;
    param_4[0x105] = 0x200f62f8;
    param_4[0xf9] = param_4 + 0x104;
    puRam200f62f8 = param_4 + 0x104;
    return 0x200f62f8;
  }
  ssh();
  iRam00000014 = 0;
  return 0;
}


