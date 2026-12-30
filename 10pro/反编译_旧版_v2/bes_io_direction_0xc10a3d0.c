// bes_io_direction @ 0xc10a3d0  (FUN_0c3a2658)

int bes_io_direction(int *param_1)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  char acStack_88 [8];
  int iStack_80;
  undefined2 uStack_78;
  
  iVar3 = *param_1;
  if (iVar3 == 0) {
    iVar1 = -0x13;
  }
  else {
    iVar1 = (**(code **)(*(int *)(iVar3 + 0x10) + 0x10))(iVar3,acStack_88);
    if (-1 < iVar1) {
      if (acStack_88[0] == '\0') {
        iVar1 = -0x10;
      }
      else {
        *(undefined2 *)((int)param_1 + 10) = uStack_78;
        param_1[9] = iStack_80;
        param_1[0xb] = -1;
        pcVar2 = *(code **)(*(int *)(iVar3 + 0x10) + 0x14);
        if (pcVar2 != (code *)0x0) {
          iVar3 = (*pcVar2)(iVar3,0x501,param_1 + 0xc);
          if ((-1 < iVar3) && (param_1[0xc] != 0)) {
            param_1[0xd] = param_1[0xc];
            param_1[0xb] = 0;
            return 0;
          }
          uStack_78 = *(undefined2 *)((int)param_1 + 10);
        }
        iVar3 = func_0x0c13903c(uStack_78);
        param_1[0xd] = iVar3;
        if (iVar3 != 0) {
          return 0;
        }
        iVar1 = -0xc;
      }
    }
  }
  return iVar1;
}


