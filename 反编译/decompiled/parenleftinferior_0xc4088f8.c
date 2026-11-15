/* parenleftinferior @ 0xc4088f8 */

void parenleftinferior(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  undefined4 uVar2;
  int unaff_r4;
  undefined4 uVar3;
  int unaff_r6;
  undefined4 *unaff_r7;
  int unaff_r11;
  
  *(undefined4 *)(unaff_r4 + 0x3c) = param_1;
  if (param_4 == 0) {
    uVar2 = func_0x0c4c8f84();
  }
  else {
    uVar2 = func_0x0c9a6710(*(undefined4 *)(unaff_r4 + 0x38));
  }
  *(undefined4 *)(unaff_r4 + 0x40) = uVar2;
  func_0x0c4c7e5c(0);
  func_0x0c4c8ecc(*(undefined4 *)(unaff_r4 + 0x3c));
  func_0x0c4c8df4(*(undefined4 *)(unaff_r4 + 0x3c));
  func_0x0c4c8ecc(*(undefined4 *)(unaff_r4 + 0x40));
  func_0x0c4c8df4(*(undefined4 *)(unaff_r4 + 0x40),unaff_r7[1],0);
  func_0x0c4c8ac4(*(undefined4 *)(unaff_r4 + 0x40),unaff_r7[2],0);
  func_0x0c4c95b4(*(undefined4 *)(unaff_r4 + 0x3c));
  func_0x0c4c95b4(*(undefined4 *)(unaff_r4 + 0x40),*unaff_r7,0);
  uVar3 = *(undefined4 *)(unaff_r4 + 0x3c);
  uVar2 = func_0x0c4c94bc(0x3e);
  func_0x0c4c7c0c(uVar3,uVar2,0);
  func_0x0c4c8c4c(*(undefined4 *)(unaff_r4 + 0x3c),3);
  func_0x0c4c7bec(*(undefined4 *)(unaff_r4 + 0x3c),uRam0c408940,0);
  func_0x0c4c813c(*(undefined4 *)(unaff_r4 + 0x3c),*(undefined4 *)(unaff_r6 + 0xc));
  func_0x0c4c94e4(*(undefined4 *)(unaff_r4 + 0x3c));
  uVar3 = *(undefined4 *)(unaff_r4 + 0x40);
  uVar2 = func_0x0c4c94bc(0x3e);
  func_0x0c4c7c0c(uVar3,uVar2,0);
  func_0x0c4c8c4c(*(undefined4 *)(unaff_r4 + 0x40),3);
  func_0x0c4c7bec(*(undefined4 *)(unaff_r4 + 0x40),uRam0c408940,0);
  func_0x0c4c813c(*(undefined4 *)(unaff_r4 + 0x40),*(undefined4 *)(unaff_r11 + 0xc));
  func_0x0c4c94e4(*(undefined4 *)(unaff_r4 + 0x40));
  func_0x0c4c91dc(*(undefined4 *)(unaff_r4 + 0x3c),1,0);
  func_0x0c4c91dc(*(undefined4 *)(unaff_r4 + 0x40),1,0,*(int *)(unaff_r6 + 0xc) + 2);
  if (*(char *)(unaff_r4 + 0x62) == '\0') {
    cVar1 = *(char *)(unaff_r4 + 99);
  }
  else {
    func_0x0c9a672c(*(undefined4 *)(unaff_r4 + 0x3c));
    cVar1 = *(char *)(unaff_r4 + 99);
  }
  if (cVar1 != '\0') {
    func_0x0c9a672c(*(undefined4 *)(unaff_r4 + 0x40));
  }
  func_0x0c4c7e5c(1);
  func_0x0c4c8de4(*(undefined4 *)(unaff_r4 + 0x40));
  func_0x0c4c8de4(*(undefined4 *)(unaff_r4 + 0x3c));
  if ((((*(int *)(unaff_r4 + 0x34) == 0) && (*(int *)(unaff_r4 + 0x50) == 0)) &&
      (*(int *)(unaff_r4 + 0x54) == 0)) && (*(int *)(unaff_r4 + 0x3c) != 0)) {
    func_0x0c4c7e5c();
    func_0x0c4c8de4(*(undefined4 *)(unaff_r4 + 0x3c));
    func_0x0c4c8c4c(*(undefined4 *)(unaff_r4 + 0x3c),3);
    if (*(char *)(unaff_r4 + 0x62) != '\0') {
      func_0x0c9a672c(*(undefined4 *)(unaff_r4 + 0x3c));
    }
    func_0x0c4c7e5c(1);
  }
  func_0x0c40809c();
  func_0x0c4c7e14(0,1);
  func_0x0c4c7b0c();
  return;
}

