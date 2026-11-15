//  @ 0xc3e014c  (thumb)

int * FUN_0c3e014c(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iStack_20;
  int *apiStack_1c [2];
  
  if (param_2 == 0) {
    uVar3 = 0x2c754efa;
  }
  else {
    if ((uint)(param_3 << 4) >> 0x1c != 4) {
      func_0x0c06b0e8(3,0x2c756663,0x2c69dc67,0x2c75831d,param_3);
      return (int *)0x0;
    }
    apiStack_1c[0] = (int *)0x0;
    uVar3 = func_0x0c41e20c();
    iVar1 = FUN_0c3dfc4c(apiStack_1c,4,uVar3);
    if (iVar1 == 0) {
      uVar3 = 0x2c756542;
    }
    else {
      piVar2 = (int *)func_0x0c07112c(0x14);
      if (piVar2 != (int *)0x0) {
        func_0x0c4349c0(piVar2,0,0x14);
        *piVar2 = param_3;
        piVar2[1] = iStack_20;
        *(byte *)(piVar2 + 2) =
             *(byte *)(piVar2 + 2) & 0xfe | *(byte *)((int)apiStack_1c[0] + 5) & 1;
        *(undefined2 *)((int)piVar2 + 10) = *(undefined2 *)((int)apiStack_1c[0] + 6);
        piVar2[3] = apiStack_1c[0][2];
        piVar2[4] = *apiStack_1c[0];
        func_0x0c070790();
        return piVar2;
      }
      if (apiStack_1c[0] != (int *)0x0) {
        func_0x0c070790();
        apiStack_1c[0] = (int *)0x0;
      }
      uVar3 = 0x2c756746;
    }
  }
  func_0x0c06b0e8(3,uVar3,0x2c69dc67,0x2c75831d);
  return (int *)0x0;
}


