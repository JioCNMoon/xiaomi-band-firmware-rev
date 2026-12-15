// FUN_0c9902e4 @ 0xc9902e4  (thumb)

void FUN_0c9902e4(int param_1,char *param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_1 == 0) {
    return;
  }
  switch(*(undefined1 *)(param_1 + 0x13)) {
  case 0:
    if (*(int *)(param_1 + 0x23c) == 0xffff) {
      iVar3 = FUN_0c991c3c(0);
      if (iVar3 == 0xffff) {
        *(undefined2 *)(param_1 + 0x230) = 0xc;
        return;
      }
      *(int *)(param_1 + 0x23c) = iVar3;
      *(undefined1 *)(param_1 + 0x240) = 0;
      *(undefined2 *)(param_1 + 0x242) = 0;
    }
    *(undefined1 *)(param_1 + 0x13) = 1;
  case 1:
    iVar3 = FUN_0c98fbc0(param_1);
    if (iVar3 == 0) {
      *(undefined1 *)(param_1 + 0x13) = 2;
      iVar3 = FUN_0c994d0c(param_1 + 0x2e,*(undefined2 *)(param_1 + 0x2c),0xc9902e5,param_1);
    }
    break;
  case 2:
    if ((param_2 == (char *)0x0) || (*param_2 != '\0')) {
      *(undefined2 *)(param_1 + 0x242) = 9;
      *(undefined1 *)(param_1 + 0x13) = 4;
      goto code_r0x0c99030c;
    }
    iVar3 = FUN_0c991cb4(*(undefined4 *)(param_1 + 0x23c),0x9c4,&UNK_0c9908e5,param_1);
    if (iVar3 == 0) {
      uVar1 = 3;
      *(undefined1 *)(param_1 + 0x240) = 1;
    }
    else {
      uVar1 = 4;
    }
    *(undefined1 *)(param_1 + 0x13) = uVar1;
    iVar3 = FUN_0c994d6c(param_1 + 0x2e,0x100,0xc9902e5,param_1);
    break;
  case 3:
code_r0x0c99030c:
    if (*(char *)(param_1 + 0x240) == '\x01') {
      FUN_0c991d50(*(undefined4 *)(param_1 + 0x23c));
      *(undefined1 *)(param_1 + 0x240) = 0;
    }
    *(undefined1 *)(param_1 + 0x13) = 4;
  case 4:
    if (*(short *)(param_1 + 0x242) == 9) {
      *(undefined2 *)(param_1 + 0x242) = 0;
      uVar2 = 9;
      if (*(char *)(param_1 + 0x12) == '\x01') {
        uVar2 = 0;
      }
    }
    else if (param_2 == (char *)0x0) {
      uVar2 = 0x901;
    }
    else {
      uVar2 = FUN_0c99009c(param_1);
    }
    FUN_0c994db4();
    *(undefined2 *)(param_1 + 0x11) = 0;
    *(undefined1 *)(param_1 + 0x13) = 0;
    FUN_0c991dbc(*(undefined4 *)(param_1 + 0x23c));
    *(undefined4 *)(param_1 + 0x23c) = 0xffff;
    *(undefined1 *)(param_1 + 0x240) = 0;
    *(undefined2 *)(param_1 + 0x242) = 0;
    if (*(code **)(param_1 + 0x14) == (code *)0x0) {
      return;
    }
    if (*(int *)(param_1 + 0x18) == 0) {
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x0c990366. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 0x14))(*(int *)(param_1 + 0x18),uVar2,param_1 + 0x24);
    return;
  default:
    *(undefined2 *)(param_1 + 0x11) = 0;
    return;
  }
  *(short *)(param_1 + 0x230) = (short)iVar3;
  return;
}


