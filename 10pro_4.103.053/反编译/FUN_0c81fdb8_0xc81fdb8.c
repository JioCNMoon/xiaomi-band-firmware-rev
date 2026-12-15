// FUN_0c81fdb8 @ 0xc81fdb8  (thumb)

void FUN_0c81fdb8(undefined4 *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_44 [40];
  
  if (param_4 != 0) {
    FUN_0ca4ef40(6,0,0x2ccb0278,0x2ccb1358,0x2cdeca9c,*(undefined4 *)(param_3 + 8),
                 *(undefined4 *)(param_3 + 0xc));
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  func_0x0c596e18(auStack_44,0,0x24);
  FUN_0ca468b8(auStack_44,0x2cc355d4,*(undefined4 *)(param_3 + 8));
  iVar1 = func_0x0c5975d8(auStack_44);
  uVar2 = ps_record_2(iVar1 + 1);
  *param_1 = uVar2;
  uVar3 = func_0x0c5975d8(auStack_44);
  func_0x0c595e30(uVar2,auStack_44,uVar3);
  func_0x0c596e18(auStack_44,0,0x24);
  FUN_0ca468b8(auStack_44,0x2cc355d4,*(undefined4 *)(param_3 + 0xc));
  iVar1 = func_0x0c5975d8(auStack_44);
  uVar2 = ps_record_2(iVar1 + 1);
  param_1[1] = uVar2;
  uVar3 = func_0x0c5975d8(auStack_44);
  func_0x0c595e30(uVar2,auStack_44,uVar3);
  if (1 < *(uint *)(param_2 + 8)) {
    *(undefined1 *)(param_1 + 2) = 1;
    *(char *)((int)param_1 + 9) = (char)*(undefined4 *)(param_2 + 0xc);
  }
  return;
}


