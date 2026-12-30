// FUN_0c4f8d3c @ 0xc4f8d3c  (thumb)

undefined4 FUN_0c4f8d3c(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uStack_c;
  
  uStack_c = uRam200af2f0;
  if (cRam200efb49 != '\0') {
    uStack_c = uRam200af2f4;
  }
  uVar1 = func_0x0c434888(uStack_c);
  *param_2 = uVar1;
  uVar1 = func_0x0c434888(uStack_c);
  func_0x0c4349f0(param_1,uStack_c,uVar1);
  return 0;
}


