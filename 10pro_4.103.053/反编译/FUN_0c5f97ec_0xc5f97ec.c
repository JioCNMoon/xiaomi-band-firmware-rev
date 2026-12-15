// FUN_0c5f97ec @ 0xc5f97ec  (thumb)

/* WARNING: Possible PIC construction at 0x0c5f93ea: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c5f9836: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c5f93ee) */
/* WARNING: Removing unreachable block (ram,0x0c5f983a) */
/* WARNING: Removing unreachable block (ram,0x0c5f8228) */
/* WARNING: Removing unreachable block (ram,0x0c5f8246) */
/* WARNING: Removing unreachable block (ram,0x0c5f8234) */

void FUN_0c5f97ec(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  
  if (*(int *)(param_1 + 0x38) == 0) {
    return;
  }
  if (param_2 != 0) {
    cVar1 = func_0x0c596100(param_1,0,0x27);
    if (cVar1 != '\x01') {
      FUN_0c90948c(*(undefined4 *)(param_1 + 0x38));
      if (*(int *)(param_1 + 0x34) == 0) {
        uVar7 = 0xca;
      }
      else {
        uVar7 = 0xc5 - *(int *)(*(int *)(param_1 + 0x34) + 0x44);
        uVar7 = uVar7 & ~((int)uVar7 >> 0x1f);
      }
      func_0x0c5964c0(*(undefined4 *)(param_1 + 0x38),0x200007d1);
      func_0x0c596288(*(undefined4 *)(param_1 + 0x38),uVar7,0);
      func_0x0c596ca0(*(undefined4 *)(param_1 + 0x38),3);
      if (param_2 != 0) {
        func_0x0c595c20(*(undefined4 *)(param_1 + 0x38),param_2);
        func_0x0c5974f0(param_1);
      }
      uVar8 = *(undefined4 *)(param_1 + 0x38);
      uVar2 = func_0x0c596de8(uVar8);
      func_0x0c5964c0(uVar8,uVar2);
      iVar3 = func_0x0c596de8(param_1);
      iVar4 = *(int *)(param_1 + 0x34);
      if (*(char *)(param_1 + 0x51) == '\x02') {
        if (iVar4 == 0) {
          iVar5 = func_0x0c596de8(*(undefined4 *)(param_1 + 0x38));
          iVar4 = *(int *)(param_1 + 0x38);
          iVar3 = (iVar3 - iVar5) / 2;
        }
        else {
          iVar5 = func_0x0c596de8();
          iVar6 = func_0x0c596de8(*(undefined4 *)(param_1 + 0x38));
          iVar4 = *(int *)(param_1 + 0x34);
          iVar3 = (iVar3 - (iVar5 + iVar6)) / 2;
        }
      }
      else {
        iVar3 = 0x10;
        if (iVar4 == 0) {
          iVar4 = *(int *)(param_1 + 0x38);
        }
      }
      (*(code *)0x1c02afdd)(iVar4,1,iVar3,7);
      return;
    }
    (*(code *)0x2c5cf9)(param_1,0);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc4505c,0x2cc45020);
  return;
}


