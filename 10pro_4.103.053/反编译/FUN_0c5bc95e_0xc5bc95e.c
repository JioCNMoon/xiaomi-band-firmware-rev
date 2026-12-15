// FUN_0c5bc95e @ 0xc5bc95e  (thumb)

void FUN_0c5bc95e(int param_1,undefined4 *param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  
  uStack_30 = param_4;
  uStack_2c = param_4;
  uStack_28 = param_4;
  uStack_24 = param_4;
  FUN_0ca61a5c(2,&uStack_30);
  *(undefined1 *)(param_1 + 0x178) = 1;
  *(uint *)(param_1 + 0x180) = uStack_30;
  *(uint *)(param_1 + 0x184) = uStack_2c;
  if (*(char *)(param_1 + 0x188) != '\0') {
    uVar7 = *(uint *)(param_1 + 400);
    uVar6 = *(uint *)(param_1 + 0x194);
    uVar3 = uStack_2c;
    uVar1 = uStack_30;
    if (uStack_2c <= uVar6 && (uint)(uVar7 <= uStack_30) <= uStack_2c - uVar6) {
      uVar3 = uVar6;
      uVar1 = uVar7;
    }
    uVar5 = uStack_2c;
    uVar2 = uStack_30;
    if (uVar6 <= uStack_2c && (uint)(uStack_30 <= uVar7) <= uVar6 - uStack_2c) {
      uVar5 = uVar6;
      uVar2 = uVar7;
    }
    uVar3 = (uVar3 - uVar5) - (uint)(uVar1 < uVar2);
    bVar8 = 5 < uVar1 - uVar2;
    if (uVar3 == 0 && bVar8 <= uVar3) {
      FUN_0c5bc074(param_1,uVar3 - !bVar8);
    }
  }
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  FUN_0ca61a5c(1,&uStack_30);
  iVar4 = uStack_2c +
          ((((uStack_2c << 5 | uStack_30 >> 0x1b) - uStack_2c) -
           (uint)(uStack_30 * 0x20 < uStack_30)) * 0x200 | uStack_30 * 0x1f >> 0x17) +
          (uint)CARRY4(uStack_30 * 0x3e00,uStack_30);
  uVar1 = (int)uStack_28 / 1000;
  FUN_0ca4ef40(6,0,0x2cc391f8,0x2cc37ff0,uStack_30 * 1000000 + uVar1,
               uStack_2c +
               (((iVar4 * 0x40 | uStack_30 * 0x3e01 >> 0x1a) - iVar4) -
               (uint)(uStack_30 * 0xf8040 < uStack_30 * 0x3e01)) +
               (uint)CARRY4(uStack_30 * 999999,uStack_30) +
               ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_30 * 1000000,uVar1),*param_2,param_2[1]);
  FUN_0ca4ef40(6,0,0x2cc391e8,0x2cc37ff0);
  *(undefined4 *)(param_1 + 0x1a0) = 0;
  *(undefined4 *)(param_1 + 0x1a4) = 0;
  *(undefined4 *)(param_1 + 0x1a8) = 0;
  *(undefined4 *)(param_1 + 0x1ac) = 0;
  uStack_24 = (uint)*(byte *)(param_1 + 0x46);
  uStack_28 = (uint)*(byte *)(param_1 + 0x52);
  uStack_2c = *(undefined4 *)(param_1 + 0x90);
  uStack_30 = *(uint *)(param_1 + 0x8c);
  FUN_0ca4ef40(6,0,0x2cc391a8,0x2cc37ff0);
  func_0x0c596e18(param_1 + 0xc,0,0x30);
  *(undefined1 *)(param_1 + 0x25) = 100;
  *(undefined1 *)(param_1 + 0x39) = 6;
  *(undefined1 *)(param_1 + 0x1f) = 7;
  *(undefined2 *)(param_1 + 0x26) = 100;
  FUN_0ca61a5c(1,&stack0xffffffe0);
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x94) = 0;
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  *(undefined4 *)(param_1 + 0xac) = 0;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}


