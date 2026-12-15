// FUN_0c23cb50 @ 0xc23cb50  (thumb)

undefined8 FUN_0c23cb50(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  undefined1 auStack_120 [260];
  
  FUN_0ca46ac0(auStack_120,0x100);
  iVar4 = param_1 + param_2 * 8;
  uVar5 = FUN_0c23c92c(param_1,extraout_r1,*(undefined4 *)(iVar4 + 0x58),
                       *(undefined4 *)(iVar4 + 0x5c),3);
  iVar4 = (int)((ulonglong)uVar5 >> 0x20);
  if (iVar4 == 6) {
    uVar5 = 0x200000000;
  }
  else {
    uVar1 = func_0x0c5975d8(auStack_120);
    uVar6 = FUN_0c2310e4(param_1,auStack_120,uVar1);
    uVar1 = (undefined4)(uVar6 >> 0x20);
    piVar2 = (int *)uVar6;
    FUN_0c224d80(param_1,uVar1,(int)uVar5,iVar4,0x35);
    if ((0xfffffff4ffffffff < uVar6) && (iVar4 = *piVar2, *piVar2 = iVar4 + -1, iVar4 + -1 < 1)) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),extraout_r1_00,piVar2,uVar1);
    }
  }
  if (param_5 != 0) {
    FUN_0c225c98(param_1,0,(int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0,0);
  }
  iVar4 = *(int *)(param_1 + 0x10);
  if ((0xfffffff4 < *(uint *)(iVar4 + 0x84)) &&
     (iVar3 = **(int **)(iVar4 + 0x80) + -1, **(int **)(iVar4 + 0x80) = iVar3, iVar3 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
  }
  *(undefined8 *)(iVar4 + 0x80) = uVar5;
  return 0x600000000;
}


