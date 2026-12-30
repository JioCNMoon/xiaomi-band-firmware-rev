// FUN_0c049a90 @ 0xc049a90  (thumb)

undefined4 * FUN_0c049a90(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puStack_1c;
  
  puStack_1c = (undefined4 *)func_0x0c04cccc(0xc);
  *puStack_1c = param_2;
  puStack_1c[1] = param_4;
  puStack_1c[2] = param_3;
  if (*(int *)(param_1 + 4) == 0) {
    func_0x0c04cc3c(param_1,1,4);
    *(undefined1 *)(param_1 + 0x10) = 0;
  }
  func_0x0c04cd54(param_1,&puStack_1c);
  return puStack_1c;
}


