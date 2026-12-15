// FUN_0c27cda0 @ 0xc27cda0  (thumb)

int FUN_0c27cda0(int param_1,undefined4 *param_2,int param_3,int param_4)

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
  
  iVar2 = FUN_0c278614();
  if (iVar2 <= param_3) {
    param_3 = iVar2;
  }
  if (param_4 != 0) {
    if ((*(uint *)(param_4 + 0x30) & 3) != 0) {
      return -9;
    }
    cVar1 = *(char *)(param_4 + 8);
    if (cVar1 != '\f') {
      if (cVar1 == '\x0f') goto LAB_0c27cdf4;
      if (cVar1 != '\a') {
        do {
          iStack_3c = 0;
          uStack_48 = iStack_3c;
          uStack_44 = iStack_3c;
          uStack_40 = iStack_3c;
          FUN_0ca3dfe4(0x2cbe5d14,800,0);
LAB_0c27cdf4:
          iStack_3c = *(int *)(param_4 + 0x68);
LAB_0c27cdf8:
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
          iVar2 = FUN_0ca5d2b0(*(undefined4 *)(param_1 + 0x6c),&uStack_38,0);
          if (iVar2 != -1) goto joined_r0x0c27ce96;
          piVar3 = (int *)FUN_0ca40254();
        } while (*piVar3 == 4);
        goto LAB_0c27ce48;
      }
    }
    iStack_3c = *(int *)(param_4 + 0x6c);
    goto LAB_0c27cdf8;
  }
  if (param_3 == 1) {
    do {
      iVar2 = FUN_0ca2a76c(*(undefined4 *)(param_1 + 0x6c),*param_2,param_2[1]);
      if (iVar2 != -1) goto joined_r0x0c27ce96;
      piVar3 = (int *)FUN_0ca40254();
    } while (*piVar3 == 4);
  }
  else {
    do {
      iVar2 = FUN_0ca2a6d0(*(undefined4 *)(param_1 + 0x6c),param_2,param_3);
      if (iVar2 != -1) goto joined_r0x0c27ce96;
      piVar3 = (int *)FUN_0ca40254();
    } while (*piVar3 == 4);
  }
  goto LAB_0c27ce48;
joined_r0x0c27ce96:
  if (-1 < iVar2) {
    return iVar2;
  }
LAB_0c27ce48:
  piVar3 = (int *)FUN_0ca40254();
  if (((*piVar3 != 0xb) && (piVar3 = (int *)FUN_0ca40254(), *piVar3 != 0xb)) &&
     (piVar3 = (int *)FUN_0ca40254(), *piVar3 != 0x69)) {
    piVar3 = (int *)FUN_0ca40254();
    return -*piVar3;
  }
  return -0xb;
}


