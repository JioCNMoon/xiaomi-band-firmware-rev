// FUN_0c654c68 @ 0xc654c68  (thumb)

void FUN_0c654c68(int param_1,char *param_2)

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
      iVar3 = FUN_0c656538(0);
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
    iVar3 = FUN_0c654540(param_1);
    if (iVar3 == 0) {
      *(undefined1 *)(param_1 + 0x13) = 2;
      iVar3 = FUN_0c65a224(param_1 + 0x2e,*(undefined2 *)(param_1 + 0x2c),&UNK_0c714c69,param_1);
    }
    break;
  case 2:
    if ((param_2 == (char *)0x0) || (*param_2 != '\0')) {
      *(undefined2 *)(param_1 + 0x242) = 9;
      *(undefined1 *)(param_1 + 0x13) = 4;
      goto code_r0x0c654c90;
    }
    iVar3 = FUN_0c6565b0(*(undefined4 *)(param_1 + 0x23c),0x9c4,0xc715265,param_1);
    if (iVar3 == 0) {
      uVar1 = 3;
      *(undefined1 *)(param_1 + 0x240) = 1;
    }
    else {
      uVar1 = 4;
    }
    *(undefined1 *)(param_1 + 0x13) = uVar1;
    iVar3 = FUN_0c65a284(param_1 + 0x2e,0x100,&UNK_0c714c69,param_1);
    break;
  case 3:
code_r0x0c654c90:
    if (*(char *)(param_1 + 0x240) == '\x01') {
      FUN_0c656650(*(undefined4 *)(param_1 + 0x23c));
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
      uVar2 = FUN_0c654a20(param_1);
    }
    FUN_0c65a2cc();
    *(undefined2 *)(param_1 + 0x11) = 0;
    *(undefined1 *)(param_1 + 0x13) = 0;
    FUN_0c6566bc(*(undefined4 *)(param_1 + 0x23c));
    *(undefined4 *)(param_1 + 0x23c) = 0xffff;
    *(undefined1 *)(param_1 + 0x240) = 0;
    *(undefined2 *)(param_1 + 0x242) = 0;
    if (*(code **)(param_1 + 0x14) == (code *)0x0) {
      return;
    }
    if (*(int *)(param_1 + 0x18) == 0) {
      return;
    }
    (**(code **)(param_1 + 0x14))(*(int *)(param_1 + 0x18),uVar2,param_1 + 0x24);
    return;
  default:
    *(undefined2 *)(param_1 + 0x11) = 0;
    return;
  }
  *(short *)(param_1 + 0x230) = (short)iVar3;
  return;
}


