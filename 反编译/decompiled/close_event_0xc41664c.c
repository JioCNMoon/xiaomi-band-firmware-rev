/* close_event @ 0xc41664c */

void close_event(undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined2 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r7;
  
  *(undefined1 *)(unaff_r7 + 6) = param_3;
  *(undefined2 *)(unaff_r7 + 4) = param_4;
  uVar1 = func_0x0c4c8f84();
  func_0x0c3ff8ec(uVar1,uRam0c416688,0xff,0);
  func_0x0c4c867c(uVar1,200,0x20);
  func_0x0c4c94e4(uVar1,param_1);
  func_0x0c4c8884(uVar1,2,0);
  func_0x0c4c8ac4(uVar1,*(undefined4 *)(unaff_r7 + 4),0);
  func_0x0c4c8c4c(uVar1,3);
  func_0x0c4c91dc();
  func_0x0c4c91dc();
  func_0x0c4c80e4();
  iVar2 = func_0x0c4c7a04();
  if ((iVar2 == 0x20) || (iVar2 = func_0x0c4c7a04(), iVar2 == 0x40)) {
    func_0x0c4c8f44();
  }
  func_0x0c4c91dc(uVar1,2,0,0x91);
  return;
}

