//  @ 0xc34cbb0  (thumb)

undefined8 FUN_0c34cbb0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  
  uVar5 = func_0x0c152346(param_3,param_4,uRam200d56cc);
  iVar1 = (int)uVar5;
  func_0x0c35baf8(param_1,(int)((ulonglong)uVar5 >> 0x20),*(undefined4 *)(iVar1 + 0x10),
                  *(undefined4 *)(iVar1 + 0x14));
  uVar2 = extraout_r1;
  iVar3 = *(int *)(iVar1 + 4);
  iVar4 = *(int *)(*(int *)(iVar1 + 4) + 4);
  while (iVar1 != iVar3) {
    if (*(char *)(iVar3 + 0x1c) == '\0') {
      uVar5 = func_0x0c14da0e(*(undefined4 *)(iVar3 + 0x18),0x2c706281);
      FUN_0c34caa8(param_1,(int)((ulonglong)uVar5 >> 0x20),*(undefined4 *)(iVar3 + 0x10),
                   *(undefined4 *)(iVar3 + 0x14),uVar5);
      FUN_0c34c9e0(param_1,extraout_r1_01,*(undefined4 *)(iVar3 + 0x10),
                   *(undefined4 *)(iVar3 + 0x14),uVar5);
      func_0x0c070790(iVar3);
      uVar2 = extraout_r1_02;
    }
    else {
      func_0x0c35e5e0(1,0x2c706219,0x2c706292,0x130);
      uVar2 = extraout_r1_00;
    }
    iVar3 = iVar4;
    iVar4 = *(int *)(iVar4 + 4);
  }
  if (*(int *)(iVar1 + 0x20) != 0) {
    if ((pcRam200d2fa4 == (code *)0x0) ||
       (uVar5 = (*pcRam200d2fa4)(*(int *)(iVar1 + 0x20),0,iVar1),
       uVar2 = (undefined4)((ulonglong)uVar5 >> 0x20), (int)uVar5 != 0)) {
      func_0x0c35e5e0(3,0x2c70582f,0x2c706292,0x13a,0x13a);
      uVar2 = 0;
      goto LAB_0c34cbfe;
    }
    if ((pcRam200d2f8c != (code *)0x0) && (*(int *)(iVar1 + 0x20) != 0)) {
      (*pcRam200d2f8c)();
      uVar2 = extraout_r1_03;
    }
    *(undefined4 *)(iVar1 + 0x20) = 0;
  }
  func_0x0c35baf8(param_1,uVar2,*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(iVar1 + 0x14));
  *(undefined1 *)(iVar1 + 0x1c) = 1;
  func_0x0c070790(iVar1);
  uVar2 = 1;
LAB_0c34cbfe:
  return CONCAT44(1,uVar2);
}


