// FUN_0c2f0978 @ 0xc2f0978  (thumb)

void FUN_0c2f0978(undefined4 param_1,uint param_2,undefined4 param_3,uint param_4)

{
  undefined2 uVar1;
  uint uVar2;
  uint uVar3;
  int unaff_r5;
  uint unaff_r6;
  int *unaff_r8;
  
  uVar3 = *unaff_r8 * 10 + param_4 / param_2;
  uVar1 = (undefined2)uVar3;
  if (unaff_r6 == 10) {
    *(undefined2 *)(unaff_r5 + 0x18) = uVar1;
  }
  if (unaff_r6 != 10) {
    *(undefined2 *)(unaff_r5 + 0x1a) = uVar1;
  }
  uVar2 = 1 << (unaff_r6 & 0xff);
  if ((uVar3 & 0xffff) == 0) {
    *(uint *)(unaff_r5 + 0x14) = uVar2 | *(uint *)(unaff_r5 + 0x14);
  }
  else {
    *(uint *)(unaff_r5 + 0x14) = *(uint *)(unaff_r5 + 0x14) & ~uVar2;
  }
  return;
}


