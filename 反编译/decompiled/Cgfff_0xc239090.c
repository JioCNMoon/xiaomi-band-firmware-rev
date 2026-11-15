/* Cgfff @ 0xc239090 */

undefined4 Cgfff(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r5;
  int *unaff_r6;
  
  if (*(int *)(unaff_r5 + 0x18c) == 0) {
    iVar1 = func_0x0c10ad88();
    *unaff_r6 = iVar1;
  }
  else {
    func_0x0c25932c();
    iVar1 = (**(code **)(unaff_r5 + 0x18c))(*(undefined4 *)(unaff_r5 + 400),0);
    *unaff_r6 = iVar1;
    func_0x0c25932c();
    iVar1 = *unaff_r6;
  }
  if (iVar1 == -1) {
    uVar2 = 7;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

