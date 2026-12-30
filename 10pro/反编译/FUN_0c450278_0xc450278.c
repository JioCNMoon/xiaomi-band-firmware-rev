// FUN_0c450278 @ 0xc450278  (thumb)

undefined1 FUN_0c450278(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = func_0x0c4c9050(param_3);
  if (iVar1 != 0) {
    if (param_2 != 0) {
      iVar2 = 0;
      do {
        iVar1 = func_0x0c4c8810(param_3);
        iVar2 = iVar2 + 1;
        if (iVar1 == 0) goto LAB_0c4502a2;
      } while (param_2 != iVar2);
    }
    return *(undefined1 *)(iVar1 + 1);
  }
LAB_0c4502a2:
  FUN_0c130d20(3,0x2cb99134,0x2cb98d18,0x2cd1fa2c,param_4);
  return 0;
}


