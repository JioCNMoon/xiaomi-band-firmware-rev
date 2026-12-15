// FUN_0ca1d038 @ 0xca1d038  (thumb)

int FUN_0ca1d038(uint *param_1,char *param_2,uint param_3,uint param_4,uint *param_5,
                undefined4 *param_6)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uStack_bc;
  int iStack_b8;
  undefined1 *puStack_b4;
  uint uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  int iStack_a0;
  undefined1 uStack_9c;
  undefined1 auStack_98 [116];
  
  if (((param_1 == (uint *)0x0) || (param_2 == (char *)0x0)) || (*param_2 == '\0')) {
    return -0x16;
  }
  iVar1 = func_0x0cbbb1f8(param_2);
  if (0x6c < iVar1 + 0xdU) {
    return -0x24;
  }
  if ((param_3 & 4) == 0) {
    if (*param_2 == '/') {
      piVar2 = (int *)0x0;
      uVar3 = 0;
      goto LAB_0ca1d0c0;
    }
    FUN_0ca46938(auStack_98,0x6d,0x2ccf90fc,param_2);
LAB_0ca1d206:
    puStack_b4 = auStack_98;
    uStack_b0 = 0;
    uStack_ac = 0;
    uStack_a8 = 0;
    uStack_a4 = 0;
    iStack_a0 = 0;
    uStack_9c = 0;
    iVar1 = FUN_0ca0fa00(&puStack_b4);
    if (iVar1 < 0) {
      iVar1 = -2;
      goto LAB_0ca1d14e;
    }
    if ((*(ushort *)(uStack_b0 + 0x10) & 0xf) == 5) goto LAB_0ca1d176;
LAB_0ca1d146:
    iVar1 = -6;
  }
  else {
    piVar2 = (int *)param_5[1];
    if (piVar2 != (int *)0x0) {
      if (*piVar2 < 1) {
        return -0x16;
      }
      if (piVar2[1] < 1) {
        return -0x16;
      }
    }
    uVar3 = *param_5 & ~param_4;
    if (*param_2 == '/') {
LAB_0ca1d0c0:
      do {
        param_2 = param_2 + 1;
      } while (*param_2 == '/');
      FUN_0ca46938(auStack_98,0x6d,0x2ccf90fc,param_2);
      if ((param_3 & 4) == 0) goto LAB_0ca1d206;
    }
    else {
      FUN_0ca46938(auStack_98,0x6d,0x2ccf90fc,param_2);
    }
    while( true ) {
      uStack_b0 = 0;
      uStack_ac = 0;
      uStack_a8 = 0;
      uStack_a4 = 0;
      iStack_a0 = 0;
      uStack_9c = 0;
      puStack_b4 = auStack_98;
      iVar1 = FUN_0ca0fa00(&puStack_b4);
      if (-1 < iVar1) break;
      iVar1 = FUN_0ca65cf4(piVar2,&iStack_b8);
      if (iVar1 < 0) goto LAB_0ca1d14e;
      FUN_0ca0f990();
      iVar1 = FUN_0ca10404(auStack_98,uVar3,&uStack_bc);
      if (-1 < iVar1) {
        *(ushort *)(uStack_bc + 0x10) = *(ushort *)(uStack_bc + 0x10) & 0xfff0 | 5;
        *(undefined4 *)(uStack_bc + 0x14) = 0x2ce2699c;
        *(int *)(uStack_bc + 0x20) = iStack_b8;
        *(uint *)(iStack_b8 + 0x14) = uStack_bc;
        FUN_0ca0f9e0();
        FUN_0ca0f9b8();
        *param_1 = param_3;
        param_1[4] = uStack_bc;
        if (param_6 != (undefined4 *)0x0) {
          *param_6 = 1;
        }
        goto LAB_0ca1d1a8;
      }
      FUN_0ca0f9b8();
      FUN_0ca65d70(iStack_b8);
      if (iVar1 != -0x11) goto LAB_0ca1d14e;
      if (iStack_a0 != 0) {
        FUN_0ca42c48();
      }
    }
    if ((*(ushort *)(uStack_b0 + 0x10) & 0xf) != 5) goto LAB_0ca1d146;
    if ((param_3 & 0xc) == 0xc) {
      iVar1 = -0x11;
    }
    else {
LAB_0ca1d176:
      if ((((param_3 & 2) == 0) || (*(int *)(uStack_b0 + 0x1c) << 0x18 < 0)) &&
         (((param_3 & 1) == 0 || (*(int *)(uStack_b0 + 0x1c) << 0x17 < 0)))) {
        *param_1 = param_3;
        param_1[4] = uStack_b0;
        uStack_bc = uStack_b0;
        if (param_6 != (undefined4 *)0x0) {
          *param_6 = 0;
        }
LAB_0ca1d1a8:
        if (iStack_a0 != 0) {
          FUN_0ca42c48();
        }
        return 0;
      }
      iVar1 = -0xd;
    }
  }
  uStack_bc = uStack_b0;
  FUN_0ca10174();
LAB_0ca1d14e:
  if (iStack_a0 != 0) {
    FUN_0ca42c48();
  }
  return iVar1;
}


