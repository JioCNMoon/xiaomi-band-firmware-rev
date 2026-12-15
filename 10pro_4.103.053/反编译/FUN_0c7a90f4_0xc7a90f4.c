// FUN_0c7a90f4 @ 0xc7a90f4  (thumb)

int FUN_0c7a90f4(undefined4 param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (param_2 == (undefined1 *)0x0) {
    iVar3 = FUN_0ca4ef40(3,0,0x2cc9a2e8,0x2cc9a24c,0x2cde3d90);
    return iVar3;
  }
  uVar1 = FUN_0c20010c();
  uVar2 = FUN_0ca9d318(param_1);
  FUN_0c1ffaf8(uVar2,uVar1,0x2cc8ca10);
  iVar3 = (**(code **)(iRam200eb21c + 0xb0))(0x2cc8ca38,0x2cc8ca28,uVar1);
  if (((iVar3 != 0) && (iVar4 = FUN_0c1ff808(uVar1,0x2cc8ca58), iVar4 != 0)) &&
     (iVar5 = FUN_0c200298(), iVar5 != 0)) {
    *param_2 = (char)*(undefined4 *)(iVar4 + 0x18);
    iVar4 = FUN_0c1ff808(uVar1,0x2cc8ca74);
    if ((iVar4 != 0) && (iVar5 = FUN_0c200298(), iVar5 != 0)) {
      param_2[1] = (char)*(undefined4 *)(iVar4 + 0x18);
      iVar4 = FUN_0c1ff808(uVar1,0x2cc8ca8c);
      if ((iVar4 != 0) && (iVar5 = FUN_0c200298(), iVar5 != 0)) {
        *(short *)(param_2 + 2) = (short)*(undefined4 *)(iVar4 + 0x18);
        goto LAB_0c76e102;
      }
    }
  }
  iVar3 = 0;
LAB_0c76e102:
  FUN_0c1feff0(uVar1);
  return iVar3;
}


