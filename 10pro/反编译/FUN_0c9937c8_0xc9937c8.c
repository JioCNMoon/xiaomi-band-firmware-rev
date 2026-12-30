// FUN_0c9937c8 @ 0xc9937c8  (thumb)

void FUN_0c9937c8(int param_1,undefined4 param_2,undefined1 param_3)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iStack_104;
  int iStack_100;
  int iStack_fc;
  int iStack_f8;
  int iStack_f4;
  int iStack_f0;
  int iStack_ec;
  int iStack_e8;
  undefined1 auStack_e4 [32];
  undefined1 uStack_c4;
  
  iVar4 = *(int *)(param_1 + 0x5c);
  iVar3 = *(int *)(param_1 + 0x48);
  iVar6 = *(int *)(param_1 + 0x4c);
  if (iVar4 == -1) {
    cVar2 = *(char *)(param_1 + 0x78);
  }
  else {
    iVar3 = iVar3 + -1;
    if (iVar6 == iVar4) {
      return;
    }
    cVar2 = *(char *)(param_1 + 0x78);
    if (iVar4 < iVar6) {
      iVar6 = iVar6 + -1;
    }
  }
  if ((cVar2 != '\0') && (*(char *)(param_1 + 0x58) != '\x01')) {
    iVar6 = (iVar3 - iVar6) + -1;
  }
  bVar1 = *(int *)(param_1 + 0x40) < iVar3;
  if (bVar1) {
    iVar4 = 6;
    uVar8 = 7;
  }
  else {
    iVar4 = 5;
    uVar8 = 6;
  }
  uVar5 = (uint)bVar1;
  if (iVar6 == -0x80000000) {
    return;
  }
  iStack_f0 = 0;
  iStack_ec = 0;
  iVar7 = *(int *)(param_1 + 0x34);
  iStack_f4 = 0;
  iStack_e8 = 0;
  if (iVar3 + -1 == iVar6) {
    if (iVar6 == 0) {
      return;
    }
    bVar1 = false;
    if (*(char *)(param_1 + 0x58) != '\x02') goto LAB_0c993844;
LAB_0c99394e:
    iVar3 = (*(int *)(param_1 + 0x44) * uVar5 - (iVar4 * *(int *)(param_1 + 0x44)) / 2) +
            *(int *)(param_1 + 0x74);
    FUN_0c9928b0(param_1,&iStack_f4,iVar7,iVar7,iVar3,iVar3,0);
  }
  else {
    if (iVar6 == 0) goto LAB_0c9938c4;
    bVar1 = true;
    if (*(char *)(param_1 + 0x58) == '\x02') goto LAB_0c99394e;
LAB_0c993844:
    FUN_0c9926c0(&iStack_104,param_1,uVar5,uVar8);
    iStack_e8 = iVar7 / 2;
    iStack_f4 = iStack_104 - iStack_e8;
    iStack_f0 = iStack_100 - iStack_e8;
    iStack_ec = iStack_104 + iStack_e8;
    iStack_e8 = iStack_100 + iStack_e8;
  }
  if ((iStack_f4 != iStack_ec) && (iStack_f0 != iStack_e8)) {
    func_0x0ca01350(auStack_e4);
    func_0x0ca00798(param_1,0x20000,auStack_e4);
    uStack_c4 = param_3;
    func_0x0ca008b8(param_2,auStack_e4,&iStack_f4);
  }
  if (!bVar1) {
    return;
  }
LAB_0c9938c4:
  if (*(char *)(param_1 + 0x58) == '\x02') {
    iVar3 = (*(int *)(param_1 + 0x44) * 5 - (iVar4 * *(int *)(param_1 + 0x44)) / 2) +
            *(int *)(param_1 + 0x74);
    FUN_0c9928b0(param_1,&iStack_f4,iVar7,iVar7,iVar3,iVar3,0);
  }
  else {
    FUN_0c9926c0(&iStack_fc,param_1,5,uVar8);
    iVar7 = iVar7 / 2;
    iStack_f4 = iStack_fc - iVar7;
    iStack_f0 = iStack_f8 - iVar7;
    iStack_ec = iStack_fc + iVar7;
    iStack_e8 = iStack_f8 + iVar7;
  }
  if ((iStack_ec != iStack_f4) && (iStack_f0 != iStack_e8)) {
    func_0x0ca01350(auStack_e4);
    func_0x0ca00798(param_1,0x20000,auStack_e4);
    uStack_c4 = param_3;
    func_0x0ca008b8(param_2,auStack_e4,&iStack_f4);
    return;
  }
  return;
}


