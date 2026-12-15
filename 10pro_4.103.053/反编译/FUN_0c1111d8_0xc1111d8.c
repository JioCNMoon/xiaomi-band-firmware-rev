// FUN_0c1111d8 @ 0xc1111d8  (thumb)

undefined4 * FUN_0c1111d8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puStack_1c;
  
  func_0x0c113e04();
  iVar1 = *(int *)(param_1 + 8);
  puStack_1c = (undefined4 *)func_0x0c113c04(0xc);
  *puStack_1c = param_2;
  puStack_1c[1] = param_4;
  puStack_1c[2] = param_3;
  if (*(int *)(iVar1 + 0x10) == 0) {
    func_0x0c113cb4(iVar1 + 0xc,1,4);
    *(undefined1 *)(iVar1 + 0x20) = 0;
  }
  func_0x0c113a3c(iVar1 + 0xc,&puStack_1c);
  return puStack_1c;
}


