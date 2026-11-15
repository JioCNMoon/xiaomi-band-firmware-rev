/* compare @ 0xc112a40 */

int compare(undefined2 *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  
  *param_1 = (short)param_1;
  *(undefined4 *)(param_4 + 8) = *(undefined4 *)(unaff_r8 + 8);
  func_0x0c0fa0a0();
  func_0x0c0fa664();
  iVar1 = func_0x0c12a8c8(*(int *)(unaff_r7 + 4) + 4,uRam0c112a78);
  if (-1 < iVar1) {
    uVar2 = *(undefined4 *)(unaff_r7 + 4);
    *(undefined4 *)(unaff_r6 + 0x10) = uRam0c112a7c;
    *(undefined4 *)(unaff_r6 + 0x14) = uVar2;
    func_0x0c0fa0a0();
    func_0x0c126d7c();
    return iVar1;
  }
  *(undefined4 *)(*(int *)(unaff_r7 + 4) + 4) = 0;
  func_0x0c126d7c();
  return iVar1;
}

