// FUN_0c757454 @ 0xc757454  (thumb)

undefined4 FUN_0c757454(undefined4 *param_1)

{
  undefined4 uStack_14;
  undefined2 uStack_10;
  undefined2 uStack_e;
  undefined2 uStack_c;
  
  if ((uRam2013c2a8 & 0x300) != 0x300) {
    return 0x101;
  }
  uStack_14 = *param_1;
  uStack_10 = *(undefined2 *)(param_1 + 1);
  uStack_e = 0x200;
  uStack_c = 2;
  FUN_0c75115c(0,&uStack_14);
  return 0;
}


