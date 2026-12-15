// FUN_0c990940 @ 0xc990940  (thumb)

void FUN_0c990940(undefined4 param_1,int param_2)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  ushort uVar5;
  bool bVar6;
  
  if (param_2 == 0) {
    return;
  }
  if (*(char *)(param_2 + 0x240) != '\x01') {
    return;
  }
  *(undefined1 *)(param_2 + 0x13) = 1;
  *(undefined1 *)(param_2 + 0x10) = 1;
  *(undefined1 *)(param_2 + 0x240) = 0;
  *(undefined2 *)(param_2 + 0x242) = 0;
  iVar3 = FUN_0c994f84();
  uVar5 = (ushort)*(byte *)(param_2 + 0x13);
  switch(*(byte *)(param_2 + 0x13)) {
  case 0:
    if (*(int *)(param_2 + 0x23c) == 0xffff) {
      iVar4 = FUN_0c991c3c(0);
      if (iVar4 == 0xffff) {
        *(undefined1 *)(param_2 + 0x13) = 1;
        if (*(char *)(param_2 + 0x10) != '\0') {
          uVar2 = 0xc;
          *(undefined1 *)(param_2 + 0x10) = 0;
          goto code_r0x0c990a34;
        }
        goto code_r0x0c9909fa;
      }
      cVar1 = *(char *)(param_2 + 0x10);
      *(int *)(param_2 + 0x23c) = iVar4;
      *(undefined1 *)(param_2 + 0x240) = 0;
      *(undefined2 *)(param_2 + 0x242) = 0;
      *(undefined1 *)(param_2 + 0x13) = 1;
    }
    else {
      cVar1 = *(char *)(param_2 + 0x10);
      *(undefined1 *)(param_2 + 0x13) = 1;
    }
    if (cVar1 == '\0') goto code_r0x0c9909fa;
code_r0x0c990a0e:
    *(undefined1 *)(param_2 + 0x10) = 0;
    break;
  case 1:
    if (*(char *)(param_2 + 0x10) != '\0') goto code_r0x0c990a0e;
code_r0x0c9909fa:
    if (iVar3 == 1) {
      iVar3 = FUN_0c98fe14(param_2);
    }
    else {
      iVar3 = FUN_0c98fbc0();
    }
    uVar2 = (undefined2)iVar3;
    if (iVar3 != 0) goto code_r0x0c990a34;
    break;
  case 2:
    *(undefined2 *)(param_2 + 0x242) = 9;
    *(undefined1 *)(param_2 + 0x13) = 4;
  case 3:
    if (*(char *)(param_2 + 0x240) == '\x01') {
      FUN_0c991d50(*(undefined4 *)(param_2 + 0x23c));
      *(undefined1 *)(param_2 + 0x240) = 0;
    }
    uVar5 = 4;
    *(undefined1 *)(param_2 + 0x13) = 4;
code_r0x0c990994:
    bVar6 = *(short *)(param_2 + 0x242) == 9;
    if (bVar6) {
      uVar5 = 0;
    }
    *(undefined1 *)(param_2 + 0x260) = 0;
    if (bVar6) {
      *(ushort *)(param_2 + 0x242) = uVar5;
      uVar2 = 9;
    }
    else {
      uVar2 = 0x901;
    }
    FUN_0c994db4();
    *(undefined4 *)(param_2 + 0x10) = 0;
    FUN_0c991dbc(*(undefined4 *)(param_2 + 0x23c));
    *(undefined4 *)(param_2 + 0x23c) = 0xffff;
    *(undefined1 *)(param_2 + 0x240) = 0;
    *(undefined2 *)(param_2 + 0x242) = 0;
    if (*(code **)(param_2 + 0x14) == (code *)0x0) {
      return;
    }
    if (*(int *)(param_2 + 0x18) == 0) {
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x0c9909e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_2 + 0x14))(*(int *)(param_2 + 0x18),uVar2,param_2 + 0x24);
    return;
  case 4:
    goto code_r0x0c990994;
  default:
    *(undefined2 *)(param_2 + 0x11) = 0;
    return;
  }
  *(undefined1 *)(param_2 + 0x13) = 2;
  iVar3 = FUN_0c994f84();
  if (iVar3 == 1) {
    uVar2 = *(undefined2 *)(param_2 + 0x266);
    iVar3 = param_2 + 0x268;
  }
  else {
    uVar2 = *(undefined2 *)(param_2 + 0x2c);
    iVar3 = param_2 + 0x2e;
  }
  uVar2 = FUN_0c994d0c(iVar3,uVar2,0xc990439,param_2);
code_r0x0c990a34:
  *(undefined2 *)(param_2 + 0x230) = uVar2;
  return;
}


