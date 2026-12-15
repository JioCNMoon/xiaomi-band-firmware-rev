// FUN_0c1116e8 @ 0xc1116e8  (thumb)

undefined4 * FUN_0c1116e8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puStack_1c;
  
  puStack_1c = (undefined4 *)func_0x0c113c04(0xc);
  *puStack_1c = param_2;
  puStack_1c[1] = param_4;
  puStack_1c[2] = param_3;
  if (*(int *)(param_1 + 4) == 0) {
    func_0x0c113cb4(param_1,1,4);
    *(undefined1 *)(param_1 + 0x14) = 0;
  }
  func_0x0c113a3c(param_1,&puStack_1c);
  return puStack_1c;
}


