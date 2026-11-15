// textAlign @ 0xc9d5d38  (FUN_0c3a2658)

void textAlign(int param_1)

{
  int iVar1;
  uint uVar2;
  
  if (param_1 == 0) {
    func_0x0c130d20(3,0x2ccaece8,0x2cb8991c,0x2cdbf1d0);
    return;
  }
  iVar1 = func_0x0c9b8990();
  if ((iVar1 != 0) && (*(char *)(iVar1 + 0x99) != '\0')) {
    iVar1 = func_0x0c9b8a34(param_1);
    if (iVar1 != 0) {
      if (*(uint *)(iVar1 + 0x34) == 0) {
        if (*(int *)(iVar1 + 0x38) != -1) {
          *(undefined4 *)(iVar1 + 0x38) = 0xffffffff;
          func_0x0c9b9200(param_1,iVar1);
        }
      }
      else {
        uVar2 = *(int *)(iVar1 + 0x38) + 1;
        if (*(uint *)(iVar1 + 0x34) <= uVar2) {
          uVar2 = 0;
        }
        *(uint *)(iVar1 + 0x38) = uVar2;
        func_0x0c9b9200(param_1,iVar1);
      }
      func_0x0c9b91f0(iVar1);
      return;
    }
    func_0x0c130d20(3,0x2ccb4980,0x2cb8991c,0x2cdbf1d0);
    return;
  }
  return;
}


