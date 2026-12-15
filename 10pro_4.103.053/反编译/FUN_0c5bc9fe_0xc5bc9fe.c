// FUN_0c5bc9fe @ 0xc5bc9fe  (thumb)

void FUN_0c5bc9fe(int param_1,int param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 *unaff_r6;
  undefined4 *unaff_r7;
  int unaff_r8;
  uint uVar6;
  uint unaff_r9;
  int in_r12;
  int in_lr;
  int iStack00000000;
  int iStack00000004;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  
  uVar2 = param_1 * 0x200 + unaff_r9;
  iVar4 = in_lr + param_2 + (uint)CARRY4(param_1 * 0x200,unaff_r9);
  uVar6 = (in_r12 >> 6) - (unaff_r8 >> 0x1f);
  uVar3 = uVar2 * 0x3f + unaff_r9;
  iStack00000000 = uVar3 + uVar6;
  iStack00000004 =
       in_lr + (((iVar4 * 0x40 | uVar2 >> 0x1a) - iVar4) - (uint)(uVar2 * 0x40 < uVar2)) +
               (uint)CARRY4(uVar2 * 0x3f,unaff_r9) +
       ((int)uVar6 >> 0x1f) + (uint)CARRY4(uVar3,uVar6);
  uStack00000008 = *unaff_r6;
  uStack0000000c = unaff_r6[1];
  FUN_0ca4ef40(6,0,0x2cc391f8,0x2cc37ff0);
  FUN_0ca4ef40(6,0,0x2cc391e8,0x2cc37ff0);
  *(undefined4 *)(unaff_r4 + 0x1a0) = 0;
  *(undefined4 *)(unaff_r4 + 0x1a4) = 0;
  *(undefined4 *)(unaff_r4 + 0x1a8) = 0;
  *(undefined4 *)(unaff_r4 + 0x1ac) = unaff_r5;
  unaff_r7[0xb] = unaff_r7[0xb];
  unaff_r7[10] = unaff_r7[7];
  unaff_r7[9] = unaff_r7[5];
  unaff_r7[8] = unaff_r7[4];
  puVar1 = unaff_r7 + 4;
  unaff_r7[3] = (uint)*(byte *)(unaff_r4 + 0x46);
  unaff_r7[2] = (uint)*(byte *)(unaff_r4 + 0x52);
  unaff_r7[1] = *(undefined4 *)(unaff_r4 + 0x90);
  *unaff_r7 = *(undefined4 *)(unaff_r4 + 0x8c);
  FUN_0ca4ef40(6,0,0x2cc391a8,0x2cc37ff0);
  func_0x0c596e18(unaff_r4 + 0xc,0,0x30);
  *(undefined1 *)(unaff_r4 + 0x25) = 100;
  *(undefined1 *)(unaff_r4 + 0x39) = 6;
  *(undefined1 *)(unaff_r4 + 0x1f) = 7;
  *(undefined2 *)(unaff_r4 + 0x26) = 100;
  *puVar1 = 0;
  unaff_r7[5] = 0;
  unaff_r7[6] = 0;
  unaff_r7[7] = 0;
  FUN_0ca61a5c(1,puVar1);
  uVar5 = *puVar1;
  *(undefined4 *)(unaff_r4 + 0x84) = 0;
  *(undefined4 *)(unaff_r4 + 0x88) = 0;
  *(undefined4 *)(unaff_r4 + 0x94) = 0;
  *(undefined4 *)(unaff_r4 + 0x98) = 0;
  *(undefined4 *)(unaff_r4 + 0x8c) = 0;
  *(undefined4 *)(unaff_r4 + 0x90) = 0;
  *(undefined4 *)(unaff_r4 + 0xa4) = 0;
  *(undefined4 *)(unaff_r4 + 0xa8) = 0;
  *(undefined4 *)(unaff_r4 + 0x9c) = 0;
  *(undefined4 *)(unaff_r4 + 0xa0) = 0;
  *(undefined4 *)(unaff_r4 + 0xac) = 0;
  *(undefined4 *)(unaff_r4 + 0xb0) = 0;
  *(undefined4 *)(unaff_r4 + 0x7c) = 0;
  *(undefined4 *)(unaff_r4 + 0x80) = 0;
  *(undefined4 *)(unaff_r4 + 8) = uVar5;
  return;
}


