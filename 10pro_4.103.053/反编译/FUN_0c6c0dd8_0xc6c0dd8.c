// FUN_0c6c0dd8 @ 0xc6c0dd8  (thumb)

/* WARNING: Possible PIC construction at 0x0c5f93ea: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c5f9836: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6c5ad6: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c5f983a) */
/* WARNING: Removing unreachable block (ram,0x0c5f8228) */
/* WARNING: Removing unreachable block (ram,0x0c5f8246) */
/* WARNING: Removing unreachable block (ram,0x0c5f8234) */
/* WARNING: Removing unreachable block (ram,0x0c5f93ee) */
/* WARNING: Removing unreachable block (ram,0x0c6c5ada) */

void FUN_0c6c0dd8(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc47184,0x2cbd1080);
    return;
  }
  if ((iRam20108e0c == 0) && (iRam20108e0c = FUN_0c6bf01c(), iRam20108e0c == 0)) {
    FUN_0ca4ef40(3,0,0x2cc4ca74,0x2cbd1080);
    return;
  }
  iVar7 = iRam20108e0c;
  pcVar3 = (char *)FUN_0ca57fd4(0x28);
  if (pcVar3 == (char *)0x0) {
    return;
  }
  *(char **)(param_1 + 0x44) = pcVar3;
  pcVar3[4] = '\0';
  pcVar3[5] = '\0';
  pcVar3[6] = '\0';
  pcVar3[7] = '\0';
  pcVar3[0] = '\x01';
  pcVar3[1] = '\n';
  pcVar3[0xc] = '\0';
  pcVar3[0xd] = '\0';
  pcVar3[0xe] = '\0';
  pcVar3[0xf] = '\0';
  if (iVar7 == 0) {
    FUN_0ca4ef40(3,0,0x2cc6c208,0x2cbd1080);
    return;
  }
  if (pcVar3 == (char *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc6c220,0x2cbd1080);
    return;
  }
  pcRam20108e94 = pcVar3;
  (**(code **)(iVar7 + 0xac))(iVar7,&UNK_0c6c5895,param_2,0);
  (**(code **)(iVar7 + 0xb0))(iVar7,&UNK_0c6c54f1,param_2,0);
  (**(code **)(iVar7 + 0xb8))(iVar7,&UNK_0c6c5879,param_2,0);
  (**(code **)(iVar7 + 0xbc))(iVar7,&UNK_0c6c585d,param_2,0);
  (**(code **)(iVar7 + 0xc0))(iVar7,&UNK_0c6c5509,param_2,0);
  (**(code **)(iVar7 + 0xc4))(iVar7,&UNK_0c6c5841,param_2,0);
  (**(code **)(iVar7 + 200))(iVar7,&UNK_0c6c54d9,param_2,0);
  uVar4 = FUN_0c6c5284(param_2,0);
  iVar5 = func_0x0c597210(uVar4,0);
  if ((pcRam20108e94 != (char *)0x0) && (*pcRam20108e94 == '\0')) {
    (**(code **)(iVar7 + 0x5c))(iVar7,2);
  }
  if (iVar5 == 0) {
    iRam200dd044 = iVar7;
    func_0x0c596100(uVar4,0,1);
    func_0x0c596100(uVar4,0,2);
    iVar5 = FUN_0c889960(uVar4);
    if (iVar5 != 0) {
      FUN_0c88997c(iVar5,0x200dd044);
      FUN_0c8899c0(iVar5);
      iVar8 = 0;
      iVar7 = iVar8;
      goto SUB_0c597290;
    }
    FUN_0ca4ef40(3,0,0x2cc59678,0x2cbd1080);
    iRam00000018 = iVar7;
    FUN_0c8899d8(0);
    iVar5 = 0;
  }
  else {
    FUN_0c88a7c0(iVar5);
  }
  iVar6 = FUN_0c89e7cc(iVar5);
  if (*pcVar3 == '\0') {
    iVar7 = FUN_0ca41974(0x2cc6c238);
  }
  else if (*pcVar3 == '\x02') {
    (**(code **)(iVar7 + 0x78))(iVar7,pcVar3[1]);
    iVar7 = *(int *)(pcVar3 + 0x18);
  }
  else {
    iVar7 = FUN_0ca41974(0x2cc6c17c);
  }
  if (iVar6 == 0) {
    FUN_0c89e6e4(iVar5,iVar7,1,0);
    return;
  }
  if (*(int *)(iVar6 + 0x38) == 0) {
    return;
  }
  if (iVar7 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4505c,0x2cc45020);
    return;
  }
  cVar1 = func_0x0c596100(iVar6,0,0x27);
  if (cVar1 == '\x01') {
    (*(code *)0x2c5cf9)(iVar6,0);
    return;
  }
  FUN_0c90948c(*(undefined4 *)(iVar6 + 0x38));
  if (*(int *)(iVar6 + 0x34) == 0) {
    uVar9 = 0xca;
  }
  else {
    uVar9 = 0xc5 - *(int *)(*(int *)(iVar6 + 0x34) + 0x44);
    uVar9 = uVar9 & ~((int)uVar9 >> 0x1f);
  }
  func_0x0c5964c0(*(undefined4 *)(iVar6 + 0x38),0x200007d1);
  func_0x0c596288(*(undefined4 *)(iVar6 + 0x38),uVar9,0);
  func_0x0c596ca0(*(undefined4 *)(iVar6 + 0x38),3);
  if (iVar7 != 0) {
    func_0x0c595c20(*(undefined4 *)(iVar6 + 0x38),iVar7);
    func_0x0c5974f0(iVar6);
  }
  uVar10 = *(undefined4 *)(iVar6 + 0x38);
  uVar4 = func_0x0c596de8(uVar10);
  func_0x0c5964c0(uVar10,uVar4);
  iVar7 = func_0x0c596de8(iVar6);
  iVar5 = *(int *)(iVar6 + 0x34);
  if (*(char *)(iVar6 + 0x51) == '\x02') {
    if (iVar5 == 0) {
      iVar8 = func_0x0c596de8(*(undefined4 *)(iVar6 + 0x38));
      iVar5 = *(int *)(iVar6 + 0x38);
      iVar8 = (iVar7 - iVar8) / 2;
      goto LAB_0c5f9408;
    }
    iVar8 = func_0x0c596de8();
    iVar2 = func_0x0c596de8(*(undefined4 *)(iVar6 + 0x38));
    iVar5 = *(int *)(iVar6 + 0x34);
    iVar8 = (iVar7 - (iVar8 + iVar2)) / 2;
  }
  else {
    iVar8 = 0x10;
    if (iVar5 == 0) {
      iVar5 = *(int *)(iVar6 + 0x38);
LAB_0c5f9408:
      iVar7 = 7;
      goto SUB_0c597290;
    }
  }
  iVar7 = 7;
SUB_0c597290:
  (*(code *)0x1c02afdd)(iVar5,1,iVar8,iVar7);
  return;
}


