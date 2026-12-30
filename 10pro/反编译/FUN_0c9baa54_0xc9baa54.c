// FUN_0c9baa54 @ 0xc9baa54  (thumb)

undefined4 FUN_0c9baa54(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r4;
  int unaff_r7;
  int iStack00000000;
  
  uVar1 = *(undefined2 *)(unaff_r4 + 0x90);
  iStack00000000 = param_4;
  FUN_0c130d20(param_1,0x2ccaf9bc,0x2cb8991c,0x2cdbc8a0);
  FUN_0c9b9808();
  iVar2 = FUN_0c9b7360();
  if (iVar2 < 0) {
    FUN_0c9d52f0();
    FUN_0c9d5274(*(undefined4 *)(unaff_r7 + 4));
    uVar3 = 0xffffffff;
  }
  else {
    if (*(int *)(unaff_r4 + 0xc4) != 0) {
      iStack00000000 = *(int *)(unaff_r4 + 0xc4);
      FUN_0c130d20(6,0x2ccaf9d8,0x2cb8991c,0x2cdbc8a0);
      if (*(int *)(unaff_r4 + 0xc4) != 0) {
        FUN_0c9b77fc();
      }
      *(undefined4 *)(unaff_r4 + 0xc4) = 0;
    }
    *(undefined2 *)(unaff_r4 + 0x90) = uVar1;
    FUN_0c9d52f0();
    FUN_0c9d5274(*(undefined4 *)(unaff_r7 + 4));
    uVar3 = 0;
  }
  return uVar3;
}


