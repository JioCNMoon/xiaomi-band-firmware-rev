// FUN_0c204290 @ 0xc204290  (thumb)

undefined4 FUN_0c204290(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int unaff_r4;
  undefined4 *unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  undefined4 *unaff_r9;
  undefined2 unaff_r10;
  undefined4 unaff_r11;
  
  *(undefined4 *)(unaff_r7 + 4) = param_4;
  FUN_0c1b3f50(param_1,0xbd);
  FUN_0c1b5770();
  iVar1 = *(int *)(unaff_r4 + 0x40);
  *(undefined2 *)(unaff_r7 + 0xc) = unaff_r10;
  FUN_0c21a158(iVar1 + 0x100,unaff_r7 + 0xc,2);
  uVar3 = *(undefined4 *)(unaff_r7 + 4);
  *unaff_r9 = 0xbc;
  *unaff_r8 = uVar3;
  puVar2 = *(undefined4 **)(unaff_r7 + 0x38);
  *unaff_r6 = unaff_r11;
  *puVar2 = 0xffffffff;
  if (*(undefined4 **)(unaff_r7 + 0x3c) != (undefined4 *)0x0) {
    **(undefined4 **)(unaff_r7 + 0x3c) = 1;
  }
  return 0;
}


