// FUN_0c3c73f0 @ 0xc3c73f0  (thumb)

void FUN_0c3c73f0(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint unaff_r4;
  int *unaff_r5;
  undefined4 *unaff_r7;
  bool in_CY;
  uint uStack00000018;
  uint uStack0000001c;
  uint uStack00000020;
  uint uStack00000024;
  uint uStack00000028;
  
  uVar3 = param_4 * 0x200 + unaff_r4;
  iVar2 = param_1 + ((((param_3 | unaff_r4 >> 0x1b) - param_1) - (uint)!in_CY) * 0x200 |
                    param_4 >> 0x17) + (uint)CARRY4(param_4 * 0x200,unaff_r4);
  uVar1 = (int)unaff_r7[2] / 1000;
  uVar4 = uVar3 * 0x3f + unaff_r4;
  *unaff_r5 = uVar4 + uVar1;
  unaff_r5[1] = param_1 + (((iVar2 * 0x40 | uVar3 >> 0x1a) - iVar2) - (uint)(uVar3 * 0x40 < uVar3))
                          + (uint)CARRY4(uVar3 * 0x3f,unaff_r4) +
                ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar4,uVar1);
  uStack00000028 = (uint)*(byte *)((int)unaff_r5 + 0x22);
  uStack00000024 = (uint)*(byte *)((int)unaff_r5 + 0x21);
  uStack0000001c = (uint)*(ushort *)((int)unaff_r5 + 0x1e);
  iVar2 = unaff_r5[2];
  uStack00000020 = (uint)*(byte *)(unaff_r5 + 8);
  uStack00000018 = (uint)*(ushort *)(unaff_r5 + 7);
  FUN_0c67ddfc(unaff_r5[6]);
  FUN_0c67ddfc(unaff_r5[5]);
  FUN_0c67ddfc(unaff_r5[4]);
  FUN_0c130d20(4,0x2cb7c55c,0x2cb7bbbc,iVar2);
  *unaff_r7 = 0;
  *(undefined2 *)(unaff_r7 + 1) = 0;
  FUN_0c6a952c();
  FUN_0c130d20(6,0x2cb7bf00,0x2cb7bbbc,*(undefined2 *)unaff_r7);
  return;
}


