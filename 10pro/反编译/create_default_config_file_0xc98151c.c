// create_default_config_file @ 0xc98151c  (FUN_0c3a2658)

undefined4 create_default_config_file(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  if (param_1 != (int *)0x0) {
    piVar2 = (int *)param_1[2];
    if ((char)piVar2[3] == '\0') {
      iVar1 = *param_1;
      *(int *)param_1[1] = iVar1;
      *(int *)(iVar1 + 4) = param_1[1];
      func_0x0c138ff8();
      iVar1 = piVar2[4];
      piVar2[4] = iVar1 + -1;
      if (iVar1 + -1 == 0) {
        iVar1 = *piVar2;
        *(int *)piVar2[1] = iVar1;
        *(int *)(iVar1 + 4) = piVar2[1];
        func_0x0c138ff8(piVar2);
      }
      iRam200eb440 = iRam200eb440 + -1;
    }
    else {
      *(undefined1 *)(param_1 + 3) = 1;
    }
    return 1;
  }
  func_0x0c130d20(3,0x2cca9e10,0x2ccad7a0,0x2cdb95f4);
  return 0;
}


