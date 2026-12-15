// FUN_0c91296c @ 0xc91296c  (thumb)

void FUN_0c91296c(int param_1,undefined4 param_2,byte *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint uVar7;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [68];
  
  uVar7 = 0;
  puVar5 = (undefined4 *)0x2ce0693c;
  while( true ) {
    iVar1 = func_0x0c597140(*puVar5,param_4);
    if (iVar1 == 0) break;
    uVar7 = uVar7 + 1;
    puVar5 = puVar5 + 1;
    if (uVar7 == 5) {
      FUN_0ca4ef40(3,0,0x2ccda66c,0x2cbccee0,0x2ce0690c,param_4);
      return;
    }
  }
  if (*param_3 != 2) {
    if (*param_3 < 10) {
      return;
    }
    iVar1 = *(int *)(param_1 + 0x10);
    if (*(char *)(param_1 + 8) == '\0') {
      if (iVar1 == 0) {
        return;
      }
      if (*(code **)(iVar1 + 4) == (code *)0x0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x0c912a2a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar1 + 4))(0,param_3,*(undefined4 *)(iVar1 + 8));
      return;
    }
    if (iVar1 == 0) {
      return;
    }
    if (*(code **)(iVar1 + 0xb4) == (code *)0x0) {
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x0c9129e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar1 + 0xb4))(uVar7 & 0xff,param_3,*(undefined4 *)(iVar1 + 0xb8));
    return;
  }
  piVar6 = *(int **)(param_3 + 0x10);
  iVar1 = *piVar6;
  if (iVar1 == 3) {
    FUN_0ca4ef40(4,0,0x2ccda5c8,0x2cbccee0,0x2ce0690c);
    return;
  }
  if (iVar1 == 4) {
    iVar4 = *(int *)(param_1 + 0x10);
    iVar1 = iVar4 + uVar7 * 0x24;
    if (*(int *)(iVar1 + 0x14) != 0) {
      FUN_0c91316c();
    }
    iVar2 = iVar4 + uVar7 * 0x24;
    *(char *)(iVar4 + uVar7 * 0x24) = (char)uVar7;
    *(int *)(iVar2 + 0x10) = param_1;
    *(undefined4 *)(iVar2 + 0x20) = *(undefined4 *)(iVar4 + 0xc0);
    iVar3 = uVar7 * 0x24 + 8;
    *(undefined4 *)(iVar1 + 4) = 0;
    *(undefined4 *)(iVar4 + iVar3) = 0;
    *(undefined4 *)(iVar4 + iVar3 + 4) = 0;
    *(undefined4 *)(iVar2 + 0x14) = 0;
    *(undefined4 *)(iVar2 + 0x18) = 0;
    *(undefined4 *)(iVar2 + 0x1c) = 0;
    FUN_0ca46938(auStack_68,0x40,0x2ccda634,param_4);
    if (*(code **)(iVar4 + 0xbc) == (code *)0x0) {
      if (*piVar6 != 1) {
        if (*piVar6 == 2) goto LAB_0c912a00;
        goto LAB_0c912ab8;
      }
      goto LAB_0c912ae2;
    }
    (**(code **)(iVar4 + 0xbc))(uVar7 & 0xff,0,0);
    iVar4 = *piVar6;
    if (iVar4 == 1) goto LAB_0c912ae2;
  }
  else {
    if (iVar1 != 1) {
      if (iVar1 != 2) {
        return;
      }
      goto LAB_0c912a00;
    }
LAB_0c912ae2:
    puStack_6c = auStack_68;
    iVar1 = *(int *)(param_1 + 0x10);
    FUN_0ca46938(puStack_6c,0x40,0x2ccda600,param_4);
    iVar4 = *piVar6;
  }
  if (iVar4 != 2) {
    if (iVar1 == 0) {
      return;
    }
LAB_0c912ab8:
    puStack_6c = auStack_68;
    iVar4 = FUN_0c913038(puStack_6c,*(undefined4 *)(iVar1 + 0x20),0x80,0xc912bb1,iVar1);
    if (iVar4 == 0) {
      FUN_0ca4ef40(3,0,0x2ccda644,0x2cbccee0,0x2ce0690c);
      return;
    }
    *(int *)(iVar1 + 0xc) = iVar4;
    FUN_0c91311c();
    return;
  }
LAB_0c912a00:
  FUN_0ca4ef40(3,0,0x2ccda610,0x2cbccee0,0x2ce0690c);
  return;
}


