// FUN_0ca5da0e @ 0xca5da0e  (thumb)

undefined4 FUN_0ca5da0e(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int in_r3;
  undefined4 unaff_r4;
  int *unaff_r5;
  int unaff_r7;
  
  uVar2 = *(undefined4 *)(unaff_r7 + 4);
  if (**(int **)(unaff_r7 + 0x28) == 4) {
    *unaff_r5 = (int)*(short *)(in_r3 + 0x24);
    *(undefined2 *)(in_r3 + 0x24) = 0;
    FUN_0ca0f3b8(uVar2);
  }
  else {
    FUN_0ca0f3b8(uVar2);
    puVar1 = (undefined4 *)FUN_0ca40254();
    unaff_r4 = 0xffffffff;
    *puVar1 = 0x16;
  }
  return unaff_r4;
}


