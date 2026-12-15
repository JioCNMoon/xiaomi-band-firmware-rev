// FUN_0c5f95d0 @ 0xc5f95d0  (thumb)

/* WARNING: Possible PIC construction at 0x0c5f93ea: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c5f93ee) */

void FUN_0c5f95d0(int param_1,int param_2,uint param_3)

{
  undefined1 uVar1;
  char cVar2;
  undefined3 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 uVar10;
  
  *(char *)(param_1 + 0x50) = (char)param_3;
  if (param_3 < 6) {
    uVar9 = 1 << (param_3 & 0xff);
    if ((uVar9 & 0x15) == 0) {
      if ((uVar9 & 0x22) == 0) {
        *(undefined4 *)(param_1 + 0x38) = 0;
        return;
      }
      uVar8 = func_0x0c597170();
      *(undefined4 *)(param_1 + 0x38) = uVar8;
      uVar3 = func_0x0c596100(param_1,0,0x58);
      func_0x0c5966a0(*(undefined4 *)(param_1 + 0x38),uVar3,0);
      uVar8 = func_0x0c5965a8(param_1);
      *(undefined4 *)(param_1 + 0x34) = uVar8;
      uVar1 = func_0x0c596100(param_1,0,0x46);
      uVar3 = func_0x0c596100(param_1,0,0x45);
      func_0x0c596d80(*(undefined4 *)(param_1 + 0x34),uVar1,0);
      func_0x0c597000(*(undefined4 *)(param_1 + 0x34),uVar3,0);
      func_0x0c5963e8(*(undefined4 *)(param_1 + 0x34),0x2cc44ffc);
      cVar2 = func_0x0c596100(param_1,0,0x27);
      if (cVar2 == '\x01') {
        uVar8 = 0x708;
      }
      else {
        uVar8 = 0;
      }
      func_0x0c596300(*(undefined4 *)(param_1 + 0x34),uVar8);
    }
    else {
      *(undefined4 *)(param_1 + 0x34) = 0;
      uVar8 = func_0x0c597170();
      *(undefined4 *)(param_1 + 0x38) = uVar8;
      uVar8 = func_0x0c596100(param_1,0,0x58);
      func_0x0c5966a0(*(undefined4 *)(param_1 + 0x38),uVar8,0);
    }
  }
  if (*(int *)(param_1 + 0x38) == 0) {
    return;
  }
  FUN_0c90948c(*(undefined4 *)(param_1 + 0x38));
  if (*(int *)(param_1 + 0x34) == 0) {
    uVar9 = 0xca;
  }
  else {
    uVar9 = 0xc5 - *(int *)(*(int *)(param_1 + 0x34) + 0x44);
    uVar9 = uVar9 & ~((int)uVar9 >> 0x1f);
  }
  func_0x0c5964c0(*(undefined4 *)(param_1 + 0x38),0x200007d1);
  func_0x0c596288(*(undefined4 *)(param_1 + 0x38),uVar9,0);
  func_0x0c596ca0(*(undefined4 *)(param_1 + 0x38),3);
  if (param_2 != 0) {
    func_0x0c595c20(*(undefined4 *)(param_1 + 0x38),param_2);
    func_0x0c5974f0(param_1);
  }
  uVar10 = *(undefined4 *)(param_1 + 0x38);
  uVar8 = func_0x0c596de8(uVar10);
  func_0x0c5964c0(uVar10,uVar8);
  iVar4 = func_0x0c596de8(param_1);
  iVar5 = *(int *)(param_1 + 0x34);
  if (*(char *)(param_1 + 0x51) == '\x02') {
    if (iVar5 == 0) {
      iVar6 = func_0x0c596de8(*(undefined4 *)(param_1 + 0x38));
      iVar5 = *(int *)(param_1 + 0x38);
      iVar4 = (iVar4 - iVar6) / 2;
    }
    else {
      iVar6 = func_0x0c596de8();
      iVar7 = func_0x0c596de8(*(undefined4 *)(param_1 + 0x38));
      iVar5 = *(int *)(param_1 + 0x34);
      iVar4 = (iVar4 - (iVar6 + iVar7)) / 2;
    }
  }
  else {
    iVar4 = 0x10;
    if (iVar5 == 0) {
      iVar5 = *(int *)(param_1 + 0x38);
    }
  }
  (*(code *)0x1c02afdd)(iVar5,1,iVar4,7);
  return;
}


