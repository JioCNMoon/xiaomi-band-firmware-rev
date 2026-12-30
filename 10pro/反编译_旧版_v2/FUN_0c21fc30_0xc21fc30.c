// FUN_0c21fc30 @ 0xc21fc30  (FUN_0c3a2658)

int FUN_0c21fc30(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int unaff_r4;
  undefined4 in_r12;
  undefined8 uVar8;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  int iStack_34;
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int *piStack_20;
  
  iVar7 = *(int *)(param_1 + 0x5c) << 0x1e;
  if (iVar7 == 0) {
    if (*(int *)(param_1 + 100) != 0) {
      func_0x0c21f1a8();
      return 0;
    }
    return 0;
  }
  iVar6 = 0;
  uVar8 = func_0x0c124180(0x2cb3e9e4,0x200);
  puVar5 = (undefined4 *)((ulonglong)uVar8 >> 0x20);
  iVar2 = (int)uVar8;
  piStack_20 = (int *)(unaff_r4 + 0x2cc);
  *piStack_20 = iVar6;
  *(undefined4 *)(unaff_r4 + 0x2d0) = in_r12;
  iVar3 = func_0x0c21b97c();
  if (iVar3 <= iVar6) {
    iVar6 = iVar3;
  }
  if (iVar7 != 0) {
    if ((*(uint *)(iVar7 + 0x5c) & 3) != 0) {
      return -9;
    }
    cVar1 = *(char *)(iVar7 + 8);
    if (cVar1 != '\f') {
      if (cVar1 == '\x0f') goto LAB_0c21fcb0;
      if (cVar1 != '\a') {
        do {
          iStack_44 = 0;
          uStack_50 = iStack_44;
          uStack_4c = iStack_44;
          uStack_48 = iStack_44;
          func_0x0c124180(0x2cb3ea14,800,0);
LAB_0c21fcb0:
          iStack_44 = *(int *)(iVar7 + 0x94);
LAB_0c21fcb4:
        } while (iStack_44 < 0);
        uStack_40 = 0;
        uStack_3c = 0;
        uStack_50 = 0x10;
        uStack_4c = 1;
        uStack_28 = 0;
        uStack_2c = 0x10;
        uStack_48 = 1;
        puStack_38 = puVar5;
        iStack_34 = iVar6;
        puStack_30 = (undefined1 *)&uStack_50;
        do {
          iVar7 = FUN_0c13d8e0(*(undefined4 *)(iVar2 + 0x98),&uStack_40,0);
          if (iVar7 != -1) goto joined_r0x0c21fd56;
          piVar4 = (int *)func_0x0c1245bc();
        } while (*piVar4 == 4);
        goto LAB_0c21fd06;
      }
    }
    iStack_44 = *(int *)(iVar7 + 0x98);
    goto LAB_0c21fcb4;
  }
  if (iVar6 == 1) {
    do {
      iVar7 = func_0x0c112640(*(undefined4 *)(iVar2 + 0x98),*puVar5,puVar5[1]);
      if (iVar7 != -1) goto joined_r0x0c21fd56;
      piVar4 = (int *)func_0x0c1245bc();
    } while (*piVar4 == 4);
  }
  else {
    do {
      iVar7 = func_0x0c1125f4(*(undefined4 *)(iVar2 + 0x98),puVar5,iVar6);
      if (iVar7 != -1) goto joined_r0x0c21fd56;
      piVar4 = (int *)func_0x0c1245bc();
    } while (*piVar4 == 4);
  }
  goto LAB_0c21fd06;
joined_r0x0c21fd56:
  if (-1 < iVar7) {
    return iVar7;
  }
LAB_0c21fd06:
  piVar4 = (int *)func_0x0c1245bc();
  if (((*piVar4 != 0xb) && (piVar4 = (int *)func_0x0c1245bc(), *piVar4 != 0xb)) &&
     (piVar4 = (int *)func_0x0c1245bc(), *piVar4 != 0x69)) {
    piVar4 = (int *)func_0x0c1245bc();
    return -*piVar4;
  }
  return -0xb;
}


