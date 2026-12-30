// FUN_0c261848 @ 0xc261848  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0c261848(int param_1,uint param_2,uint *param_3)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  char cVar6;
  code *pcVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined3 uStack_24;
  
  cVar6 = *(char *)(param_1 + 0xca0);
  if (cVar6 == '\x01') {
    uStack_2c = 0;
    if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
      FUN_0c23f820(param_1,0x2cb4611c);
    }
    iVar9 = param_1 + 0xc4c;
    *(undefined1 *)(param_1 + 0xca0) = 2;
    FUN_0c240c3c(iVar9,0x10000);
    *(undefined4 *)(param_1 + 0xc48) = 0;
    FUN_0c2592d8(param_1,1);
    iVar3 = (**(code **)(param_1 + 0x654))(&uStack_2c,*(undefined4 *)(param_1 + 0x650));
    FUN_0c2592d8(param_1,0);
    if (iVar3 != 0) {
      iVar3 = 0x2a;
      FUN_0c23f74c(param_1,0x2cb46158);
      *param_3 = 0;
LAB_0c261988:
      FUN_0c240c54(iVar9);
      FUN_0c25fd7c(uStack_2c);
      return iVar3;
    }
    iVar3 = FUN_0c24b6c0(uStack_2c,iVar9,param_1);
    if (iVar3 != 0) goto LAB_0c261988;
    if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
      FUN_0c23f820(param_1,0x2cb46188);
    }
    FUN_0c25fd7c(uStack_2c);
    cVar6 = *(char *)(param_1 + 0xca0);
  }
  if ((*(char *)(param_1 + 0x126) < '\0') && (cVar6 == '\0')) {
    param_2 = param_2 - 0xc;
    *(int *)(param_1 + 0x118) = *(int *)(param_1 + 0x118) + 10;
LAB_0c26186a:
    pcVar7 = *(code **)(param_1 + 0xc08);
    iVar3 = *(int *)(param_1 + 0xc0c);
  }
  else {
    if (cVar6 != '\x02') goto LAB_0c26186a;
    pcVar7 = (code *)&UNK_0c321795;
    iVar3 = param_1;
  }
  FUN_0c2592d8(param_1,1);
  uVar2 = (*pcVar7)(*(undefined4 *)(param_1 + 0x118),1,param_2,iVar3);
  FUN_0c2592d8(param_1,0);
  if (uVar2 == 0x10000000) {
    FUN_0c23f74c(param_1,0x2cb461a8);
    *param_3 = 0;
    return 0x2a;
  }
  if (uVar2 == 0x10000001) {
    if (*(int *)(*(int *)(*(int *)(param_1 + 0x18) + 0x1c4) + 0x4c) << 0x1b < 0) {
      FUN_0c23f74c(param_1,0x2cb461c8);
      return 0x1a;
    }
    *(uint *)(param_1 + 0xe4) = *(uint *)(param_1 + 0xe4) | 0x20;
    if (*(char *)(param_1 + 0x126) < '\0') {
      *(int *)(param_1 + 0x118) = *(int *)(param_1 + 0x118) + -10;
    }
    *param_3 = 0;
    return 0;
  }
  if (param_2 < uVar2) {
    *param_3 = 0;
    FUN_0c23f74c(param_1,0x2cb461fc);
    return 0x1a;
  }
  if ((*(ushort *)(param_1 + 0x126) & 0x280) != 0x80) goto LAB_0c2618b0;
  if ((int)((uint)*(byte *)(param_1 + 0xce1) << 0x19) < 0) {
    uVar8 = 0x2cb32300;
  }
  else {
    uVar8 = 0x2cb32300;
    if ((*(byte *)(param_1 + 0x65b) & 8) == 0) {
      uVar8 = 0x2cb66f84;
    }
  }
  if (*(char *)(param_1 + 0xca0) == '\x02') {
    iVar3 = FUN_0c240e88(param_1 + 0xc4c);
    if (iVar3 == *(int *)(param_1 + 0xc48)) {
      bVar1 = false;
LAB_0c261ac0:
      FUN_0c240c54(param_1 + 0xc4c);
      *(undefined4 *)(param_1 + 0x650) = 0;
      *(undefined4 *)(param_1 + 0x654) = 0;
      *(undefined1 *)(param_1 + 0xca0) = 3;
      *(byte *)(param_1 + 0x126) = *(byte *)(param_1 + 0x126) | 4;
      if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
        FUN_0c23f820(param_1,0x2cb46228);
      }
    }
    else {
      if ((uVar2 != 0) || (*(char *)(param_1 + 0xca0) == '\x01')) goto LAB_0c2618b0;
      bVar1 = false;
LAB_0c2619e2:
      *(byte *)(param_1 + 0x126) = *(byte *)(param_1 + 0x126) | 4;
      if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
        FUN_0c23f820(param_1,0x2cb46258);
      }
    }
    if (!bVar1) goto LAB_0c2618b0;
  }
  else {
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    uVar4 = wakeup_next_send(&uStack_2c,0xb,0x2cb46220,uVar2,uVar8);
    iVar3 = *(int *)(param_1 + 0x118) - uVar4;
    *(int *)(param_1 + 0x118) = iVar3;
    uVar2 = uVar2 + uVar4;
    func_0x0c4c8db0(iVar3,&uStack_2c,uVar4);
    if (uVar4 == uVar2) {
      if ((*(int *)(param_1 + 0x654) != 0) && (*(char *)(param_1 + 0xca0) == '\0')) {
        *(undefined1 *)(param_1 + 0xca0) = 1;
        goto LAB_0c2618b0;
      }
      uVar5 = func_0x0c4c85b0(uVar8);
      func_0x0c4c8db0(*(int *)(param_1 + 0x118) + uVar2,uVar8,uVar5);
      if (*(char *)(param_1 + 0xca0) == '\x02') {
        iVar3 = FUN_0c240e88(param_1 + 0xc4c);
        if (*(int *)(param_1 + 0xc48) == iVar3) goto LAB_0c261b74;
        if (*(char *)(param_1 + 0xca0) != '\x01') {
          bVar1 = true;
          goto LAB_0c2619e2;
        }
      }
      else if ((*(char *)(param_1 + 0xca0) != '\x01') &&
              (*(byte *)(param_1 + 0x126) = *(byte *)(param_1 + 0x126) | 4,
              (int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0)) {
        FUN_0c23f820(param_1,0x2cb46258);
      }
    }
    else {
      uVar5 = func_0x0c4c85b0(uVar8);
      func_0x0c4c8db0(*(int *)(param_1 + 0x118) + uVar2,uVar8,uVar5);
      if ((*(char *)(param_1 + 0xca0) == '\x02') &&
         (iVar3 = FUN_0c240e88(param_1 + 0xc4c), *(int *)(param_1 + 0xc48) == iVar3)) {
LAB_0c261b74:
        bVar1 = true;
        goto LAB_0c261ac0;
      }
    }
  }
  iVar3 = func_0x0c4c85b0(uVar8);
  uVar2 = uVar2 + iVar3;
LAB_0c2618b0:
  *param_3 = uVar2;
  return 0;
}


