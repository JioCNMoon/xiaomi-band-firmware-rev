// FUN_0c990188 @ 0xc990188  (thumb)

undefined4 FUN_0c990188(undefined4 param_1,undefined4 param_2,int param_3)

{
  ushort uVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r5;
  uint uVar3;
  
  if (param_3 == 0) {
    uVar1 = *(ushort *)(unaff_r5 + 8);
  }
  else {
    uVar1 = *(ushort *)(unaff_r5 + 10);
  }
  uVar3 = (uint)uVar1;
  uVar2 = func_0x0ca00be0();
  *(undefined4 *)(unaff_r4 + 0x88) = uVar2;
  *(undefined4 *)(unaff_r4 + 0x8c) = 0;
  if (*(uint *)(unaff_r4 + 0x80) == uVar3) {
    if (*(ushort *)(unaff_r5 + 10) == uVar3) {
      uVar3 = uVar3 - 1;
    }
    else if (*(ushort *)(unaff_r5 + 8) == uVar3) {
      uVar3 = uVar3 + 1;
    }
  }
  *(uint *)(unaff_r4 + 0x80) = uVar3;
  return 0;
}


