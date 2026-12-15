// FUN_0ca0c0f0 @ 0xca0c0f0  (thumb)

int FUN_0ca0c0f0(char *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  
  if (param_1 == (char *)0x0) {
    return 9;
  }
  cVar6 = *param_1;
  if (cVar6 == '\0') {
    return 9;
  }
  if (param_1[3] != '\0') {
    iVar3 = FUN_0ca076d0(param_1[1],param_1 + 0x60,*(undefined4 *)(param_1 + 0x58),
                         *(undefined4 *)(param_1 + 0x5c),1);
    if (iVar3 != 0) {
      return 1;
    }
    uVar8 = *(uint *)(param_1 + 0x58);
    param_1[3] = '\0';
    uVar4 = *(uint *)(param_1 + 0x24);
    uVar1 = *(int *)(param_1 + 0x5c) - *(int *)(param_1 + 0x34);
    uVar2 = (uint)(uVar8 < *(uint *)(param_1 + 0x30));
    if ((uVar1 == uVar2 && (uint)(uVar4 <= uVar8 - *(uint *)(param_1 + 0x30)) <= uVar1 - uVar2) &&
       (param_1[2] == '\x02')) {
      FUN_0ca076d0(param_1[1],param_1 + 0x60,uVar8 + uVar4,
                   *(int *)(param_1 + 0x5c) + (uint)CARRY4(uVar8,uVar4),1);
    }
    cVar6 = *param_1;
  }
  if (cVar6 == '\x04') {
    cVar6 = param_1[1];
    if (param_1[0x50] == '\0') goto LAB_0ca0c10e;
    iVar3 = FUN_0ca076d0(cVar6,*(undefined4 *)(param_1 + 0x54),*(undefined4 *)(param_1 + 0x48),
                         *(undefined4 *)(param_1 + 0x4c),
                         ((*(ushort *)(param_1 + 0xc) - 1) + (*(int *)(param_1 + 0x20) + 5U >> 3)) /
                         (uint)*(ushort *)(param_1 + 0xc));
    if (iVar3 != 0) {
      return iVar3;
    }
    cVar6 = *param_1;
    param_1[0x50] = '\0';
  }
  if ((cVar6 == '\x03') && (param_1[4] == '\x01')) {
    uVar5 = func_0x0cbbb510(param_1 + 0x60,0,0x8000);
    param_1[0x60] = 'R';
    param_1[0x61] = 'R';
    param_1[0x62] = 'a';
    param_1[99] = 'A';
    param_1[0x244] = 'r';
    param_1[0x245] = 'r';
    param_1[0x246] = 'A';
    param_1[0x247] = 'a';
    iVar3 = *(uint *)(param_1 + 0x28) + 1;
    iVar7 = *(int *)(param_1 + 0x2c) + (uint)(0xfffffffe < *(uint *)(param_1 + 0x28));
    *(undefined4 *)(param_1 + 0x248) = *(undefined4 *)(param_1 + 0x1c);
    *(int *)(param_1 + 0x5c) = iVar7;
    param_1[0x25e] = 'U';
    param_1[0x25f] = -0x56;
    *(undefined4 *)(param_1 + 0x24c) = *(undefined4 *)(param_1 + 0x18);
    *(int *)(param_1 + 0x58) = iVar3;
    FUN_0ca076d0(param_1[1],uVar5,iVar3,iVar7,1);
    cVar6 = param_1[1];
    param_1[4] = '\0';
  }
  else {
    cVar6 = param_1[1];
  }
LAB_0ca0c10e:
  iVar3 = FUN_0ca07748(cVar6,0);
  if (iVar3 != 0) {
    iVar3 = 1;
  }
  return iVar3;
}


