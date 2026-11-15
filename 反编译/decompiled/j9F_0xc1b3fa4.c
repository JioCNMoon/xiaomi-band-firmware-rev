/* j9F @ 0xc1b3fa4 */

void j9F(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_1c;
  
  iVar1 = *(int *)(param_1 + 0x40);
  iVar2 = iVar1 + 0x100;
  if (*(int *)(iVar1 + 0x11c) != *(int *)(param_1 + 4)) {
    func_0x0c21a270(iVar2,0xc0);
    uStack_1c = *(undefined4 *)(param_1 + 4);
    func_0x0c21a1ac(iVar2,&uStack_1c);
    *(undefined4 *)(iVar1 + 0x11c) = *(undefined4 *)(param_1 + 4);
  }
  *(undefined4 *)(iVar1 + 0x118) = *(undefined4 *)(iVar1 + 0x104);
  func_0x0c21a270(iVar2,param_2);
  return;
}

