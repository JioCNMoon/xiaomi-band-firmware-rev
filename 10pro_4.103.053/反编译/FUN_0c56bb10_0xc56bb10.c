// FUN_0c56bb10 @ 0xc56bb10  (thumb)

void FUN_0c56bb10(int param_1,int param_2,undefined4 param_3,char *param_4)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char acStack_58 [8];
  undefined1 auStack_50 [44];
  undefined4 *puStack_24;
  uint uStack_20;
  undefined4 uStack_4;
  
  if (param_2 == 0x2ce0a778) {
    if (*param_4 == '\x03') {
      FUN_0ca4ef40(6,0,0x2cc317c0,0x2cc3162c);
      iVar3 = FUN_0c56ba34(param_1 + 0x18);
      if (iVar3 == 0) {
        FUN_0ca4ef40(3,0,0x2cc317d0,0x2cc3162c);
      }
      FUN_0c56b6ac(param_1);
    }
    else {
      if (*param_4 != '\x01') {
        return;
      }
      uStack_20 = (uint)(byte)param_4[0x11];
      FUN_0ca4ef40(6,0,0x2cc317ec,0x2cc3162c);
      if (param_4[0x12] == '\0') {
        FUN_0ca4ef40(3,0,0x2cc31804,0x2cc3162c);
      }
      else if ((byte)param_4[0x13] < 2) {
        if (param_4[0x10] == '\0') {
          FUN_0ca4ef40(3,0,0x2cc316ec,0x2cc3162c);
        }
        else {
          if (cRam20104360 == '\0') {
            cRam20104361 = cRam20104360;
            uRam20104362 = *(undefined4 *)(param_4 + 8);
            uRam20104366 = *(undefined4 *)(param_4 + 0xc);
            cRam20104360 = '\x01';
          }
          FUN_0c56b728(param_1 + 0x18,param_4 + 8);
        }
      }
      else {
        uStack_20 = (uint)(byte)param_4[0x13];
        FUN_0ca4ef40(3,0,0x2cc31818,0x2cc3162c);
      }
    }
  }
  if ((param_2 != 0x2cdbc244) || (*param_4 != '\x01')) {
    return;
  }
  if (param_4[0x18] == '\0') {
    uVar4 = 0x2cc316ec;
    goto code_r0x0ca4ef40;
  }
  FUN_0ca4ef40(6,0,0x2cc31700,0x2cc3162c);
  pcVar2 = (char *)(param_1 + 0x18);
  if (*(char *)(param_1 + 0xc0) == '\0') {
    uVar4 = *(undefined4 *)(param_4 + 0xc);
    uVar5 = *(undefined4 *)(param_4 + 0x10);
    uVar6 = *(undefined4 *)(param_4 + 0x14);
    *(undefined4 *)(param_1 + 200) = *(undefined4 *)(param_4 + 8);
    *(undefined4 *)(param_1 + 0xcc) = uVar4;
    *(undefined4 *)(param_1 + 0xd0) = uVar5;
    *(undefined4 *)(param_1 + 0xd4) = uVar6;
    uVar4 = *(undefined4 *)(param_4 + 0x1c);
    uVar5 = *(undefined4 *)(param_4 + 0x20);
    uVar6 = *(undefined4 *)(param_4 + 0x24);
    *(undefined4 *)(param_1 + 0xd8) = *(undefined4 *)(param_4 + 0x18);
    *(undefined4 *)(param_1 + 0xdc) = uVar4;
    *(undefined4 *)(param_1 + 0xe0) = uVar5;
    *(undefined4 *)(param_1 + 0xe4) = uVar6;
    uVar4 = *(undefined4 *)(param_4 + 0x2c);
    uVar5 = *(undefined4 *)(param_4 + 0x30);
    uVar6 = *(undefined4 *)(param_4 + 0x34);
    *(undefined4 *)(param_1 + 0xe8) = *(undefined4 *)(param_4 + 0x28);
    *(undefined4 *)(param_1 + 0xec) = uVar4;
    *(undefined4 *)(param_1 + 0xf0) = uVar5;
    *(undefined4 *)(param_1 + 0xf4) = uVar6;
    uVar4 = *(undefined4 *)(param_4 + 0x3c);
    *(undefined4 *)(param_1 + 0xf8) = *(undefined4 *)(param_4 + 0x38);
    *(undefined4 *)(param_1 + 0xfc) = uVar4;
    cVar1 = *pcVar2;
    *(undefined1 *)(param_1 + 0xc0) = 1;
  }
  else {
    uVar4 = *(undefined4 *)(param_4 + 0xc);
    uVar5 = *(undefined4 *)(param_4 + 0x10);
    uVar6 = *(undefined4 *)(param_4 + 0x14);
    *(undefined4 *)(param_1 + 200) = *(undefined4 *)(param_4 + 8);
    *(undefined4 *)(param_1 + 0xcc) = uVar4;
    *(undefined4 *)(param_1 + 0xd0) = uVar5;
    *(undefined4 *)(param_1 + 0xd4) = uVar6;
    uVar4 = *(undefined4 *)(param_4 + 0x1c);
    uVar5 = *(undefined4 *)(param_4 + 0x20);
    uVar6 = *(undefined4 *)(param_4 + 0x24);
    *(undefined4 *)(param_1 + 0xd8) = *(undefined4 *)(param_4 + 0x18);
    *(undefined4 *)(param_1 + 0xdc) = uVar4;
    *(undefined4 *)(param_1 + 0xe0) = uVar5;
    *(undefined4 *)(param_1 + 0xe4) = uVar6;
    uVar4 = *(undefined4 *)(param_4 + 0x2c);
    uVar5 = *(undefined4 *)(param_4 + 0x30);
    uVar6 = *(undefined4 *)(param_4 + 0x34);
    *(undefined4 *)(param_1 + 0xe8) = *(undefined4 *)(param_4 + 0x28);
    *(undefined4 *)(param_1 + 0xec) = uVar4;
    *(undefined4 *)(param_1 + 0xf0) = uVar5;
    *(undefined4 *)(param_1 + 0xf4) = uVar6;
    uVar4 = *(undefined4 *)(param_4 + 0x3c);
    *(undefined4 *)(param_1 + 0xf8) = *(undefined4 *)(param_4 + 0x38);
    *(undefined4 *)(param_1 + 0xfc) = uVar4;
    cVar1 = *pcVar2;
  }
  if (cVar1 == '\0') {
    return;
  }
  if (*(int *)(param_1 + 0x24) != *(int *)(param_1 + 0xd4) ||
      *(int *)(param_1 + 0x20) != *(int *)(param_1 + 0xd0)) {
    FUN_0ca4ef40(4,0,0x2cc31714,0x2cc3162c,*(int *)(param_1 + 0xd0),*(int *)(param_1 + 0xd4));
    if (*(char *)(param_1 + 0xc0) == '\0') {
      return;
    }
    *(undefined1 *)(param_1 + 0xc0) = 0;
    return;
  }
  if (*(char *)(param_1 + 0x28) != *(char *)(param_1 + 0xd8)) {
    FUN_0ca4ef40(6,0,0x2cc31730,0x2cc3162c,*(char *)(param_1 + 0x28),*(char *)(param_1 + 0xd8));
    return;
  }
  if (*(int *)(param_1 + 0x100) == 0) {
    FUN_0ca4ef40(4,0,0x2cc3175c,0x2cc3162c);
  }
  else {
    FUN_0c5613e4();
    FUN_0c561020(param_1 + 0x10c,*(undefined4 *)(param_1 + 0x100));
    *(undefined4 *)(param_1 + 0x100) = 0;
    FUN_0ca4ef40(6,0,0x2cc3174c,0x2cc3162c);
  }
  if (*(char *)(param_1 + 0xc0) == '\0') {
LAB_0c56b9ec:
    FUN_0ca3dfe4(0x2cc31698,0x6b,0);
  }
  else {
    acStack_58[0] = *(char *)(param_1 + 200);
    if (acStack_58[0] == '\0') {
      *(undefined1 *)(param_1 + 0xc0) = 0;
      if (*pcVar2 != '\0') {
        func_0x0c596e18(auStack_50,0,0x38);
        if (*(code **)(param_1 + 0x108) != (code *)0x0) {
          (**(code **)(param_1 + 0x108))
                    (*(undefined4 *)(param_1 + 0x104),param_1 + 0x20,acStack_58,0);
          return;
        }
        FUN_0ca4ef40(3,0,0x2cc316d8,0x2cc3162c);
        return;
      }
      goto LAB_0c56b9ec;
    }
    if (*pcVar2 == '\0') goto LAB_0c56b9ec;
    if (*(code **)(param_1 + 0x108) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c56b9b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(param_1 + 0x108))
                (*(undefined4 *)(param_1 + 0x104),param_1 + 0x20,param_1 + 0xc0,0);
      return;
    }
  }
  uVar4 = 0x2cc316d8;
code_r0x0ca4ef40:
  uStack_4 = 0x2cc3162c;
  iVar3 = FUN_0ca4efc4();
  if (iVar3 != 0) {
    puStack_24 = &uStack_4;
    FUN_0c9fbb04(3,0,uVar4,&puStack_24);
  }
  return;
}


