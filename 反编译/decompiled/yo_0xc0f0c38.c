/* yo @ 0xc0f0c38 */

undefined4 yo(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  char acStack_14 [4];
  
  iVar3 = param_1 + -0x10;
  acStack_14[0] = *(char *)(param_1 + -0x14) + '0';
  acStack_14[1] = 0x3a;
  acStack_14[2] = 0;
  func_0x0c126990(iVar3);
  iVar1 = func_0x0c0f5698(0,acStack_14,0);
  if (iVar1 != 0) {
    uVar2 = func_0x0c0f0790();
    func_0x0c1269d0(iVar3);
    return uVar2;
  }
  func_0x0c1269d0(iVar3);
  return 0;
}

