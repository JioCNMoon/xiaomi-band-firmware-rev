// FUN_0c6c59ac @ 0xc6c59ac  (thumb)

/* WARNING: Possible PIC construction at 0x0c5f93ea: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c5f9836: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6c5ad6: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c5f983a) */
/* WARNING: Removing unreachable block (ram,0x0c5f8228) */
/* WARNING: Removing unreachable block (ram,0x0c5f8246) */
/* WARNING: Removing unreachable block (ram,0x0c5f8234) */
/* WARNING: Removing unreachable block (ram,0x0c5f93ee) */
/* WARNING: Removing unreachable block (ram,0x0c6c5ada) */

void FUN_0c6c59ac(undefined4 param_1,int param_2,char *param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc6c208,0x2cbd1080);
    return;
  }
  if (param_3 == (char *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc6c220,0x2cbd1080);
    return;
  }
  pcRam20108e94 = param_3;
  (**(code **)(param_2 + 0xac))(param_2,0xc6c5895,param_1,0);
  (**(code **)(param_2 + 0xb0))(param_2,0xc6c54f1,param_1,0);
  (**(code **)(param_2 + 0xb8))(param_2,0xc6c5879,param_1,0);
  (**(code **)(param_2 + 0xbc))(param_2,0xc6c585d,param_1,0);
  (**(code **)(param_2 + 0xc0))(param_2,0xc6c5509,param_1,0);
  (**(code **)(param_2 + 0xc4))(param_2,0xc6c5841,param_1,0);
  (**(code **)(param_2 + 200))(param_2,0xc6c54d9,param_1,0);
  uVar4 = FUN_0c6c5284(param_1,0);
  iVar5 = func_0x0c597210(uVar4,0);
  if ((pcRam20108e94 != (char *)0x0) && (*pcRam20108e94 == '\0')) {
    (**(code **)(param_2 + 0x5c))(param_2,2);
  }
  if (iVar5 == 0) {
    iRam200dd044 = param_2;
    func_0x0c596100(uVar4,0,1);
    func_0x0c596100(uVar4,0,2);
    iVar5 = FUN_0c889960(uVar4);
    if (iVar5 != 0) {
      FUN_0c88997c(iVar5,0x200dd044);
      FUN_0c8899c0(iVar5);
      iVar7 = 0;
      iVar6 = iVar7;
      goto SUB_0c597290;
    }
    FUN_0ca4ef40(3,0,0x2cc59678,0x2cbd1080);
    iRam00000018 = param_2;
    FUN_0c8899d8(0);
    iVar5 = 0;
  }
  else {
    FUN_0c88a7c0(iVar5);
  }
  iVar6 = FUN_0c89e7cc(iVar5);
  if (*param_3 == '\0') {
    iVar7 = FUN_0ca41974(0x2cc6c238);
  }
  else if (*param_3 == '\x02') {
    (**(code **)(param_2 + 0x78))(param_2,param_3[1]);
    iVar7 = *(int *)(param_3 + 0x18);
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
    uVar8 = 0xca;
  }
  else {
    uVar8 = 0xc5 - *(int *)(*(int *)(iVar6 + 0x34) + 0x44);
    uVar8 = uVar8 & ~((int)uVar8 >> 0x1f);
  }
  func_0x0c5964c0(*(undefined4 *)(iVar6 + 0x38),0x200007d1);
  func_0x0c596288(*(undefined4 *)(iVar6 + 0x38),uVar8,0);
  func_0x0c596ca0(*(undefined4 *)(iVar6 + 0x38),3);
  if (iVar7 != 0) {
    func_0x0c595c20(*(undefined4 *)(iVar6 + 0x38),iVar7);
    func_0x0c5974f0(iVar6);
  }
  uVar9 = *(undefined4 *)(iVar6 + 0x38);
  uVar4 = func_0x0c596de8(uVar9);
  func_0x0c5964c0(uVar9,uVar4);
  iVar7 = func_0x0c596de8(iVar6);
  iVar5 = *(int *)(iVar6 + 0x34);
  if (*(char *)(iVar6 + 0x51) == '\x02') {
    if (iVar5 == 0) {
      iVar2 = func_0x0c596de8(*(undefined4 *)(iVar6 + 0x38));
      iVar5 = *(int *)(iVar6 + 0x38);
      iVar7 = (iVar7 - iVar2) / 2;
      goto LAB_0c5f9408;
    }
    iVar2 = func_0x0c596de8();
    iVar3 = func_0x0c596de8(*(undefined4 *)(iVar6 + 0x38));
    iVar5 = *(int *)(iVar6 + 0x34);
    iVar7 = (iVar7 - (iVar2 + iVar3)) / 2;
  }
  else {
    iVar7 = 0x10;
    if (iVar5 == 0) {
      iVar5 = *(int *)(iVar6 + 0x38);
LAB_0c5f9408:
      iVar6 = 7;
      goto SUB_0c597290;
    }
  }
  iVar6 = 7;
SUB_0c597290:
  (*(code *)0x1c02afdd)(iVar5,1,iVar7,iVar6);
  return;
}


