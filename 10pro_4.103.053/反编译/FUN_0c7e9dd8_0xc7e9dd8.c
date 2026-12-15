// FUN_0c7e9dd8 @ 0xc7e9dd8  (thumb)

/* WARNING: Possible PIC construction at 0x0c7e9f36: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7e96d4: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7e9f3a) */
/* WARNING: Removing unreachable block (ram,0x0c7e9fb0) */
/* WARNING: Removing unreachable block (ram,0x0c7e9f42) */
/* WARNING: Removing unreachable block (ram,0x0c7e9f52) */
/* WARNING: Removing unreachable block (ram,0x0c7e9f72) */
/* WARNING: Removing unreachable block (ram,0x0c7e9fd2) */
/* WARNING: Removing unreachable block (ram,0x0c7e9f7a) */
/* WARNING: Removing unreachable block (ram,0x0c7e9f7e) */
/* WARNING: Removing unreachable block (ram,0x0c7e9fa2) */
/* WARNING: Removing unreachable block (ram,0x0c7e96d8) */
/* WARNING: Removing unreachable block (ram,0x0c7e96e2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c7e9dd8(undefined4 *param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  int iVar5;
  undefined1 uVar6;
  
  *(undefined4 *)(param_3 + 0x10) = 0xa4;
  *(undefined4 *)(param_3 + 0x14) = 0xdf;
  uVar2 = FUN_0c909348(0x2011a28c);
  *(undefined2 *)(param_3 + 0x18) = 0x88ff;
  *(undefined1 *)(param_3 + 0x1a) = 0x47;
  *(undefined4 *)(param_3 + 0x1c) = uVar2;
  if (param_4 - 2U < 2) {
    if (param_4 == 3) {
LAB_0c7e9e2c:
      uVar4 = 0;
      uVar6 = 1;
    }
    else {
      uVar6 = 0;
      uVar4 = 0;
    }
  }
  else if ((int *)param_1[0xb] == (int *)0x0) {
    uVar4 = 1;
    uVar6 = uVar4;
  }
  else {
    iVar5 = *(int *)param_1[0xb];
    if ((iVar5 == 7) || (iVar5 == 0x14)) goto LAB_0c7e9e2c;
    uVar4 = 1;
    uVar6 = 1;
  }
  *(undefined1 *)(param_3 + 0x20) = uVar4;
  *(undefined1 *)(param_3 + 0x21) = 2;
  *(undefined4 *)(param_3 + 0x24) = 0xffffffae;
  *(undefined4 *)(param_3 + 0x28) = 0x78;
  *(char *)((int)param_1 + 0x33) = (char)param_4;
  *param_1 = 0;
  iVar5 = FUN_0c7e91a8(param_2,param_3,param_4,0);
  param_1[1] = iVar5;
  if (iVar5 != 0) {
    func_0x0c595e50(iVar5,&UNK_0c7ea119,9,param_1);
    func_0x0c595e50(param_1[1],&UNK_0c7eb651,0xd,param_1);
    func_0x0c595e50(param_1[1],_FUN_0c7ea010,0,param_1);
  }
  *(undefined4 *)(param_3 + 0x24) = 0x52;
  *(undefined4 *)(param_3 + 0x28) = 0x78;
  *(undefined1 *)(param_3 + 0x20) = uVar6;
  iVar5 = FUN_0c7e91a8(param_2,param_3,param_4,1);
  param_1[2] = iVar5;
  if (iVar5 != 0) {
    func_0x0c595e50(iVar5,&UNK_0c7ea119,9,param_1);
    func_0x0c595e50(param_1[2],&UNK_0c7eb651,0xd,param_1);
    func_0x0c595e50(param_1[2],_FUN_0c7ea010,0,param_1);
  }
  FUN_0c7e9900(param_1,1);
  iVar5 = *(int *)(iRam2011230c + 0x10);
  if (iVar5 == 0) {
    uVar2 = 0x2cca4f34;
  }
  else {
    uVar2 = func_0x0c596660(0x40);
    iVar1 = iRam2011230c;
    *(undefined4 *)(iVar5 + 0x34) = uVar2;
    if (*(int *)(*(int *)(iVar1 + 0x10) + 0x34) != 0) {
      iVar5 = FUN_0c8a1478(param_2);
      func_0x0c5964c0(iVar5,*(undefined4 *)(param_3 + 0x10));
      func_0x0c596670(iVar5,*(undefined4 *)(param_3 + 0x14));
      func_0x0c595d58(iVar5,*(undefined4 *)(param_3 + 0x1c),0);
      func_0x0c595b38(iVar5,2,0);
      FUN_0c8a1494(iVar5,0);
      FUN_0c8a1654(iVar5,3);
      uVar3 = *(undefined4 *)(param_3 + 0x24);
      uVar2 = *(undefined4 *)(param_3 + 0x28);
      uVar6 = *(undefined1 *)(param_3 + 0x21);
      goto SUB_0c597290;
    }
    uVar2 = 0x2cca4f74;
  }
  FUN_0ca4ef40(6,0,uVar2,0x2cc966e4);
  param_1[3] = 0;
  uVar2 = 0x78;
  iVar5 = func_0x0c5965a8(param_2);
  if (iVar5 == 0) {
    return;
  }
  func_0x0c5963e8(iVar5,0x2cc4a1f8);
  func_0x0c596248(iVar5,0x130,0x21);
  uVar3 = 0;
  uVar6 = 2;
SUB_0c597290:
  (*(code *)0x1c02afdd)(iVar5,uVar6,uVar3,uVar2);
  return;
}


