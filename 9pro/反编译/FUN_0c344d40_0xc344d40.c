//  @ 0xc344d40  (thumb)

void FUN_0c344d40(int param_1,undefined1 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  code *pcVar6;
  char *pcVar7;
  undefined4 *puVar8;
  
  if (param_1 != 10) {
    iVar1 = FUN_0c3413d0(3);
    if (iVar1 == 0) {
      return;
    }
    uVar4 = 0x2c7004c5;
LAB_0c344d5a:
    func_0x0c06b0e8(3,uVar4);
    return;
  }
  if (param_2 == (undefined1 *)0x0) {
    iVar1 = FUN_0c3413d0(3);
    if (iVar1 == 0) {
      return;
    }
    uVar4 = 0x2c7004f6;
    goto LAB_0c344d5a;
  }
  FUN_0c3440e8(10,param_2,10);
  iVar1 = FUN_0c344650(param_2 + 1);
  if (iVar1 == 0) {
    iVar1 = FUN_0c3413d0(3);
    if (iVar1 == 0) goto LAB_0c344de2;
    uVar4 = 0x2c70051b;
    goto code_r0x0c344d92;
  }
  switch(*param_2) {
  case 0:
    pcVar7 = *(char **)(param_2 + 0xc);
    if ((*(undefined4 **)(iVar1 + 8) == (undefined4 *)0x0) ||
       (pcVar6 = (code *)**(undefined4 **)(iVar1 + 8), pcVar6 == (code *)0x0)) {
      iVar3 = FUN_0c3413d0(3);
      if (iVar3 != 0) {
        func_0x0c06b0e8(3,0x2c700543,0x2c7049ed);
      }
    }
    else {
      (*pcVar6)(*(undefined4 *)(iVar1 + 0x14),*pcVar7);
    }
    if (*pcVar7 == '\0') {
      iVar3 = FUN_0c3413d0(7);
      if (iVar3 != 0) {
        func_0x0c06b0e8(7,0x2c70056a);
      }
      FUN_0c34125c(iVar1);
    }
    goto LAB_0c344de2;
  case 1:
    puVar8 = *(undefined4 **)(param_2 + 0xc);
    if ((*(int *)(iVar1 + 8) == 0) ||
       (pcVar6 = *(code **)(*(int *)(iVar1 + 8) + 4), pcVar6 == (code *)0x0)) {
      iVar1 = FUN_0c3413d0(3);
      if (iVar1 != 0) {
        uVar4 = 0x2c700597;
code_r0x0c344e32:
        func_0x0c06b0e8(3,uVar4,0x2c7049ed);
      }
    }
    else {
      (*pcVar6)(*(undefined4 *)(iVar1 + 0x14),*puVar8,*(undefined2 *)(puVar8 + 1));
    }
    goto code_r0x0c344e20;
  case 2:
    puVar8 = *(undefined4 **)(param_2 + 0xc);
    if ((*(int *)(iVar1 + 8) == 0) ||
       (pcVar6 = *(code **)(*(int *)(iVar1 + 8) + 8), pcVar6 == (code *)0x0)) {
      iVar1 = FUN_0c3413d0(3);
      if (iVar1 != 0) {
        uVar4 = 0x2c7005be;
code_r0x0c344e74:
        func_0x0c06b0e8(3,uVar4,0x2c7049ed);
      }
    }
    else {
      (*pcVar6)(*(undefined4 *)(iVar1 + 0x14),*puVar8,puVar8[1],*(undefined2 *)(puVar8 + 2),
                *(undefined1 *)((int)puVar8 + 10));
    }
    goto code_r0x0c344e58;
  case 3:
    puVar8 = *(undefined4 **)(param_2 + 0xc);
    if ((*(int *)(iVar1 + 8) == 0) ||
       (pcVar6 = *(code **)(*(int *)(iVar1 + 8) + 0xc), pcVar6 == (code *)0x0)) {
      iVar1 = FUN_0c3413d0(3);
      if (iVar1 != 0) {
        uVar4 = 0x2c7005e5;
        goto code_r0x0c344e32;
      }
    }
    else {
      (*pcVar6)(*(undefined4 *)(iVar1 + 0x14),*puVar8,*(undefined1 *)(puVar8 + 1));
    }
code_r0x0c344e20:
    uVar4 = *puVar8;
code_r0x0c344e60:
    func_0x0c070790(uVar4);
    goto LAB_0c344de2;
  case 4:
    puVar8 = *(undefined4 **)(param_2 + 0xc);
    if ((*(int *)(iVar1 + 8) == 0) ||
       (pcVar6 = *(code **)(*(int *)(iVar1 + 8) + 0x10), pcVar6 == (code *)0x0)) {
      iVar1 = FUN_0c3413d0(3);
      if (iVar1 != 0) {
        uVar4 = 0x2c70060c;
        goto code_r0x0c344e74;
      }
    }
    else {
      (*pcVar6)(*(undefined4 *)(iVar1 + 0x14),*puVar8,puVar8[1],*(undefined2 *)(puVar8 + 2));
    }
code_r0x0c344e58:
    func_0x0c070790(*puVar8);
    uVar4 = puVar8[1];
    goto code_r0x0c344e60;
  case 5:
    if ((*(int *)(iVar1 + 8) != 0) &&
       (pcVar6 = *(code **)(*(int *)(iVar1 + 8) + 0x14), pcVar6 != (code *)0x0)) {
      (*pcVar6)(*(undefined4 *)(iVar1 + 0x14),**(undefined4 **)(param_2 + 0xc),
                *(undefined1 *)(*(undefined4 **)(param_2 + 0xc) + 1));
      goto LAB_0c344de2;
    }
    iVar1 = FUN_0c3413d0(3);
    if (iVar1 == 0) goto LAB_0c344de2;
    uVar4 = 0x2c700633;
    break;
  case 6:
    puVar5 = *(undefined1 **)(param_2 + 0xc);
    if ((*(int *)(iVar1 + 8) != 0) &&
       (pcVar6 = *(code **)(*(int *)(iVar1 + 8) + 0x18), pcVar6 != (code *)0x0)) {
code_r0x0c344efc:
      (*pcVar6)(*(undefined4 *)(iVar1 + 0x14),*puVar5,puVar5[1]);
      goto LAB_0c344de2;
    }
    iVar1 = FUN_0c3413d0(3);
    if (iVar1 == 0) goto LAB_0c344de2;
    uVar4 = 0x2c70065a;
    break;
  case 7:
    puVar5 = *(undefined1 **)(param_2 + 0xc);
    if ((*(int *)(iVar1 + 8) != 0) &&
       (pcVar6 = *(code **)(*(int *)(iVar1 + 8) + 0x1c), pcVar6 != (code *)0x0))
    goto code_r0x0c344efc;
    iVar1 = FUN_0c3413d0(3);
    if (iVar1 == 0) goto LAB_0c344de2;
    uVar4 = 0x2c700681;
    break;
  case 8:
    if ((*(int *)(iVar1 + 8) != 0) &&
       (pcVar6 = *(code **)(*(int *)(iVar1 + 8) + 0x20), pcVar6 != (code *)0x0)) {
      (*pcVar6)(*(undefined4 *)(iVar1 + 0x14),**(undefined4 **)(param_2 + 0xc));
      goto LAB_0c344de2;
    }
    iVar1 = FUN_0c3413d0(3);
    if (iVar1 == 0) goto LAB_0c344de2;
    uVar4 = 0x2c7006a8;
    break;
  default:
    iVar1 = FUN_0c3413d0(4);
    if (iVar1 == 0) goto LAB_0c344de2;
    uVar2 = 4;
    uVar4 = 0x2c7006cf;
    goto LAB_0c344d94;
  }
code_r0x0c344d92:
  uVar2 = 3;
LAB_0c344d94:
  func_0x0c06b0e8(uVar2,uVar4);
LAB_0c344de2:
  FUN_0c3440f8();
  if (*(int *)(param_2 + 8) != 0) {
    func_0x0c070790(*(undefined4 *)(param_2 + 0xc));
  }
  func_0x0c070790(param_2);
  return;
}


