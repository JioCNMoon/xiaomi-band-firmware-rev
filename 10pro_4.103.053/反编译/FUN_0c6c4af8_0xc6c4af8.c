// FUN_0c6c4af8 @ 0xc6c4af8  (thumb)

/* WARNING: Possible PIC construction at 0x0c5f93ea: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c5f9836: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6c5ad6: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c5f983a) */
/* WARNING: Removing unreachable block (ram,0x0c5f8228) */
/* WARNING: Removing unreachable block (ram,0x0c5f8246) */
/* WARNING: Removing unreachable block (ram,0x0c5f8234) */
/* WARNING: Removing unreachable block (ram,0x0c5f93ee) */
/* WARNING: Removing unreachable block (ram,0x0c6c5ada) */

void FUN_0c6c4af8(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  uint uVar9;
  undefined4 uVar10;
  
  if (param_2 != 0x12) {
    return;
  }
  pcVar8 = *(char **)(param_1 + 0x44);
  iVar3 = (**(code **)(iRam200eade4 + 0x20))();
  if (((iVar3 == 0) || (pcVar8 == (char *)0x0)) || (iVar6 = *(int *)(pcVar8 + 0xc), iVar6 == 0)) {
    return;
  }
  if (iVar6 == 0) {
    FUN_0ca4ef40(3,0,0x2cc6c208,0x2cbd1080);
    return;
  }
  if (pcVar8 == (char *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc6c220,0x2cbd1080);
    return;
  }
  pcRam20108e94 = pcVar8;
  (**(code **)(iVar6 + 0xac))(iVar6,&UNK_0c6c5895,iVar3,0);
  (**(code **)(iVar6 + 0xb0))(iVar6,&UNK_0c6c54f1,iVar3,0);
  (**(code **)(iVar6 + 0xb8))(iVar6,&UNK_0c6c5879,iVar3,0);
  (**(code **)(iVar6 + 0xbc))(iVar6,&UNK_0c6c585d,iVar3,0);
  (**(code **)(iVar6 + 0xc0))(iVar6,&UNK_0c6c5509,iVar3,0);
  (**(code **)(iVar6 + 0xc4))(iVar6,&UNK_0c6c5841,iVar3,0);
  (**(code **)(iVar6 + 200))(iVar6,&UNK_0c6c54d9,iVar3,0);
  uVar4 = FUN_0c6c5284(iVar3,0);
  iVar3 = func_0x0c597210(uVar4,0);
  if ((pcRam20108e94 != (char *)0x0) && (*pcRam20108e94 == '\0')) {
    (**(code **)(iVar6 + 0x5c))(iVar6,2);
  }
  if (iVar3 == 0) {
    iRam200dd044 = iVar6;
    func_0x0c596100(uVar4,0,1);
    func_0x0c596100(uVar4,0,2);
    iVar3 = FUN_0c889960(uVar4);
    if (iVar3 != 0) {
      FUN_0c88997c(iVar3,0x200dd044);
      FUN_0c8899c0(iVar3);
      iVar7 = 0;
      iVar6 = iVar7;
      goto SUB_0c597290;
    }
    FUN_0ca4ef40(3,0,0x2cc59678,0x2cbd1080);
    iRam00000018 = iVar6;
    FUN_0c8899d8(0);
    iVar3 = 0;
  }
  else {
    FUN_0c88a7c0(iVar3);
  }
  iVar5 = FUN_0c89e7cc(iVar3);
  if (*pcVar8 == '\0') {
    iVar6 = FUN_0ca41974(0x2cc6c238);
  }
  else if (*pcVar8 == '\x02') {
    (**(code **)(iVar6 + 0x78))(iVar6,pcVar8[1]);
    iVar6 = *(int *)(pcVar8 + 0x18);
  }
  else {
    iVar6 = FUN_0ca41974(0x2cc6c17c);
  }
  if (iVar5 == 0) {
    FUN_0c89e6e4(iVar3,iVar6,1,0);
    return;
  }
  if (*(int *)(iVar5 + 0x38) == 0) {
    return;
  }
  if (iVar6 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4505c,0x2cc45020);
    return;
  }
  cVar1 = func_0x0c596100(iVar5,0,0x27);
  if (cVar1 == '\x01') {
    (*(code *)0x2c5cf9)(iVar5,0);
    return;
  }
  FUN_0c90948c(*(undefined4 *)(iVar5 + 0x38));
  if (*(int *)(iVar5 + 0x34) == 0) {
    uVar9 = 0xca;
  }
  else {
    uVar9 = 0xc5 - *(int *)(*(int *)(iVar5 + 0x34) + 0x44);
    uVar9 = uVar9 & ~((int)uVar9 >> 0x1f);
  }
  func_0x0c5964c0(*(undefined4 *)(iVar5 + 0x38),0x200007d1);
  func_0x0c596288(*(undefined4 *)(iVar5 + 0x38),uVar9,0);
  func_0x0c596ca0(*(undefined4 *)(iVar5 + 0x38),3);
  if (iVar6 != 0) {
    func_0x0c595c20(*(undefined4 *)(iVar5 + 0x38),iVar6);
    func_0x0c5974f0(iVar5);
  }
  uVar10 = *(undefined4 *)(iVar5 + 0x38);
  uVar4 = func_0x0c596de8(uVar10);
  func_0x0c5964c0(uVar10,uVar4);
  iVar6 = func_0x0c596de8(iVar5);
  iVar3 = *(int *)(iVar5 + 0x34);
  if (*(char *)(iVar5 + 0x51) == '\x02') {
    if (iVar3 == 0) {
      iVar7 = func_0x0c596de8(*(undefined4 *)(iVar5 + 0x38));
      iVar3 = *(int *)(iVar5 + 0x38);
      iVar7 = (iVar6 - iVar7) / 2;
      goto LAB_0c5f9408;
    }
    iVar7 = func_0x0c596de8();
    iVar2 = func_0x0c596de8(*(undefined4 *)(iVar5 + 0x38));
    iVar3 = *(int *)(iVar5 + 0x34);
    iVar7 = (iVar6 - (iVar7 + iVar2)) / 2;
  }
  else {
    iVar7 = 0x10;
    if (iVar3 == 0) {
      iVar3 = *(int *)(iVar5 + 0x38);
LAB_0c5f9408:
      iVar6 = 7;
      goto SUB_0c597290;
    }
  }
  iVar6 = 7;
SUB_0c597290:
  (*(code *)0x1c02afdd)(iVar3,1,iVar7,iVar6);
  return;
}


