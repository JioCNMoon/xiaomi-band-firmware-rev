/* iRD @ 0xc107734 */

undefined4 iRD(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  code *pcVar4;
  undefined4 in_pc;
  undefined4 in_cr11;
  
  coprocessor_storelong(0xf,in_cr11,in_pc);
  *(int *)(param_3 + 0x38) = param_1;
  piVar3 = *(int **)(param_1 + 0x14);
  if (piVar3 != (int *)0x0) {
    uVar1 = (**(code **)(*(int *)(*piVar3 + 4) + 0x14))();
    return uVar1;
  }
  uVar1 = 0xc107759;
  iVar2 = func_0x0c1241d4(uRam0c107758,0x24b);
  piVar3[0xe] = iVar2;
  if (*(int **)(iVar2 + 0x14) == (int *)0x0) {
    func_0x0c1241d4(uRam0c107784,0x221,0,0,&stack0xfffffff8,uVar1);
  }
  else {
    pcVar4 = *(code **)(*(int *)(**(int **)(iVar2 + 0x14) + 4) + 0x10);
    if (pcVar4 != (code *)0x0) {
      uVar1 = (*pcVar4)();
      return uVar1;
    }
  }
  return 0xffffffda;
}

