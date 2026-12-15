// FUN_0c6cecd8 @ 0xc6cecd8  (thumb)

void FUN_0c6cecd8(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 unaff_r4;
  undefined4 uVar7;
  undefined4 unaff_r7;
  undefined4 in_lr;
  bool bVar8;
  
  if (*(int *)(param_1 + 0x8c0) == param_2) {
    return;
  }
  *(int *)(param_1 + 0x8c0) = param_2;
  uVar1 = func_0x0c596478();
  uVar4 = *(uint *)(param_1 + 0x8c0) & 0xffff;
  uVar3 = uVar4;
  if (uVar4 == 2) {
    uVar7 = 5;
    uVar2 = 3;
    iVar6 = 4;
    uVar1 = (uVar1 + 2) / 3;
LAB_0c6ced1c:
    uVar5 = iVar6 - uVar1;
    if ((int)(iVar6 - uVar1) < (int)uVar3) {
      uVar5 = uVar3;
    }
    *(undefined4 *)(param_1 + 0x94) = uVar7;
    *(undefined4 *)(param_1 + 0x98) = uVar2;
    *(undefined4 *)(param_1 + 0x88) = 1;
    *(undefined4 *)(param_1 + 0x8c) = 1;
    *(uint *)(param_1 + 0x90) = uVar5;
    if ((uVar4 == 3) && (*(uint *)(param_1 + 0x8c0) < 0x10000)) {
      FUN_0c89e70c(param_1,2);
      FUN_0c89e8cc(param_1,0);
      goto LAB_0c6ced44;
    }
  }
  else {
    if (uVar4 == 1) {
      uVar2 = 3;
      uVar7 = 7;
      iVar6 = 6;
      uVar1 = (uVar1 + 2) / 3;
      uVar3 = 3;
      goto LAB_0c6ced1c;
    }
    if (uVar4 == 3) {
      uVar7 = 7;
      uVar2 = 1;
      iVar6 = 6;
      goto LAB_0c6ced1c;
    }
    uVar5 = *(uint *)(param_1 + 0x98);
    if (uVar5 == 0) {
      return;
    }
    uVar5 = ((uVar5 - 1) + uVar1) / uVar5;
    iVar6 = (*(int *)(param_1 + 0x94) - *(int *)(param_1 + 0x8c)) - uVar5;
    if (*(int *)(param_1 + 0x90) < iVar6) {
      *(int *)(param_1 + 0x90) = iVar6;
    }
  }
  FUN_0c89e70c(param_1,1);
LAB_0c6ced44:
  bVar8 = *(short *)(param_1 + 0x8c0) != 2;
  if (bVar8) {
    uVar5 = 0x49;
  }
  if (!bVar8) {
    uVar5 = 100;
  }
  uVar3 = (*(int *)(param_1 + 0x8c) + *(int *)(param_1 + 0x90) + *(int *)(param_1 + 0xa0)) * uVar5;
  uVar5 = *(int *)(param_1 + 0x94) * uVar5;
  if (uVar3 < uVar5 || uVar3 - uVar5 == 0) {
    *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) & 0xfe;
    return;
  }
  *(uint *)(param_1 + 0x50) = uVar5;
  *(uint *)(param_1 + 0x54) = uVar3;
  *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) | 1;
  if ((*(char *)(param_1 + 0x3c) == '\x02') && (*(int *)(param_1 + 0x44) == 0)) {
    uVar2 = func_0x0c596ed8(&UNK_0c89d88d,100,param_1,0,param_4,unaff_r4,unaff_r7,in_lr);
    *(undefined4 *)(param_1 + 0x44) = uVar2;
    func_0x0c595ea0();
  }
  (*(code *)0x1c02b969)(param_1);
  return;
}


