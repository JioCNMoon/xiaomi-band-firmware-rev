// FUN_0c21fc5c @ 0xc21fc5c  (thumb)

int FUN_0c21fc5c(int param_1,undefined4 *param_2,int param_3,int param_4)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  int iStack_2c;
  undefined1 *puStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  iVar2 = FUN_0c21b97c();
  if (iVar2 <= param_3) {
    param_3 = iVar2;
  }
  if (param_4 != 0) {
    if ((*(uint *)(param_4 + 0x5c) & 3) != 0) {
      return -9;
    }
    cVar1 = *(char *)(param_4 + 8);
    if (cVar1 != '\f') {
      if (cVar1 == '\x0f') goto LAB_0c21fcb0;
      if (cVar1 != '\a') {
        do {
          iStack_3c = 0;
          uStack_48 = iStack_3c;
          uStack_44 = iStack_3c;
          uStack_40 = iStack_3c;
          FUN_0c124180(0x2cb3ea14,800,0);
LAB_0c21fcb0:
          iStack_3c = *(int *)(param_4 + 0x94);
LAB_0c21fcb4:
        } while (iStack_3c < 0);
        uStack_38 = 0;
        uStack_34 = 0;
        uStack_48 = 0x10;
        uStack_44 = 1;
        uStack_20 = 0;
        uStack_24 = 0x10;
        uStack_40 = 1;
        puStack_30 = param_2;
        iStack_2c = param_3;
        puStack_28 = (undefined1 *)&uStack_48;
        do {
          iVar2 = truncate(*(undefined4 *)(param_1 + 0x98),&uStack_38,0);
          if (iVar2 != -1) goto joined_r0x0c21fd56;
          piVar3 = (int *)FUN_0c1245bc();
        } while (*piVar3 == 4);
        goto LAB_0c21fd06;
      }
    }
    iStack_3c = *(int *)(param_4 + 0x98);
    goto LAB_0c21fcb4;
  }
  if (param_3 == 1) {
    do {
      iVar2 = FUN_0c112640(*(undefined4 *)(param_1 + 0x98),*param_2,param_2[1]);
      if (iVar2 != -1) goto joined_r0x0c21fd56;
      piVar3 = (int *)FUN_0c1245bc();
    } while (*piVar3 == 4);
  }
  else {
    do {
      iVar2 = FUN_0c1125f4(*(undefined4 *)(param_1 + 0x98),param_2,param_3);
      if (iVar2 != -1) goto joined_r0x0c21fd56;
      piVar3 = (int *)FUN_0c1245bc();
    } while (*piVar3 == 4);
  }
  goto LAB_0c21fd06;
joined_r0x0c21fd56:
  if (-1 < iVar2) {
    return iVar2;
  }
LAB_0c21fd06:
  piVar3 = (int *)FUN_0c1245bc();
  if (((*piVar3 != 0xb) && (piVar3 = (int *)FUN_0c1245bc(), *piVar3 != 0xb)) &&
     (piVar3 = (int *)FUN_0c1245bc(), *piVar3 != 0x69)) {
    piVar3 = (int *)FUN_0c1245bc();
    return -*piVar3;
  }
  return -0xb;
}


