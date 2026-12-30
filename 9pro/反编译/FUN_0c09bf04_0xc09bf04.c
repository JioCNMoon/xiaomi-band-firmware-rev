// FUN_0c09bf04 @ 0xc09bf04  (thumb)

undefined4 FUN_0c09bf04(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  iVar3 = param_1[0x1f];
  do {
    if (param_1[0x1c] == 0) {
      iVar1 = FUN_0c09bea2(param_1);
      if (iVar1 == -1) {
        return 0xffffffff;
      }
      if (param_1[0x1c] == 0) {
        FUN_0c099744(param_1,0xfffffffb,0x2c6263d6);
LAB_0c09bf32:
        *param_1 = iVar3 - param_1[0x1f];
        param_1[1] = param_1[0x1e] + (param_1[0x1f] - iVar3);
        if (iVar2 == 1) {
          param_1[0xc] = 0;
        }
        return 0;
      }
    }
    iVar2 = sensor_compass(param_1 + 0x1b,0);
    if ((iVar2 == -2) || (iVar2 == 2)) {
      iVar2 = -2;
      iVar3 = 0x2c6263ed;
LAB_0c09bf66:
      FUN_0c099744(param_1,iVar2,iVar3);
      return 0xffffffff;
    }
    if (iVar2 == -4) {
      iVar3 = 0x2c67df9c;
      goto LAB_0c09bf66;
    }
    if (iVar2 == -3) {
      iVar3 = param_1[0x21];
      if (iVar3 == 0) {
        iVar3 = 0x2c6263c0;
      }
      goto LAB_0c09bf66;
    }
    if ((param_1[0x1f] == 0) || (iVar2 == 1)) goto LAB_0c09bf32;
  } while( true );
}


