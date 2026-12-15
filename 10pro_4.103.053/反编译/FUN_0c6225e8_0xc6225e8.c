// FUN_0c6225e8 @ 0xc6225e8  (thumb)

/* WARNING: Possible PIC construction at 0x0c622296: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6222b2: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6226f4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c62272e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c622844: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c622890: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c622848) */
/* WARNING: Removing unreachable block (ram,0x0c622732) */
/* WARNING: Removing unreachable block (ram,0x0c6228c4) */
/* WARNING: Removing unreachable block (ram,0x0c622752) */
/* WARNING: Removing unreachable block (ram,0x0c6228e4) */
/* WARNING: Removing unreachable block (ram,0x0c622758) */
/* WARNING: Removing unreachable block (ram,0x0c622768) */
/* WARNING: Removing unreachable block (ram,0x0c62277e) */
/* WARNING: Removing unreachable block (ram,0x0c6226f8) */
/* WARNING: Removing unreachable block (ram,0x0c6222b6) */
/* WARNING: Removing unreachable block (ram,0x0c595c20) */
/* WARNING: Removing unreachable block (ram,0x0c62229a) */
/* WARNING: Removing unreachable block (ram,0x0c622894) */
/* WARNING: Removing unreachable block (ram,0x0c6227b6) */

void FUN_0c6225e8(int param_1,undefined4 param_2)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  piVar7 = *(int **)(param_1 + 0xc);
  if (((piVar7 == (int *)0x0) || (*(char *)((int)piVar7 + 0x11) == '\0')) ||
     (puVar2 = (undefined1 *)func_0x0c595db0(param_2), puVar2 == (undefined1 *)0x0)) {
LAB_0c6225f8:
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc4d054,0x2cc4a27c);
  uVar1 = *puVar2;
  *(undefined1 *)(piVar7 + 4) = uVar1;
  switch(uVar1) {
  case 1:
    (**(code **)(*piVar7 + 0xac))();
    if (piVar7[5] == 0) {
      iVar3 = FUN_0c8d95a0(0x2cc4d07c);
      piVar7[5] = iVar3;
      FUN_0c8d9cb4(iVar3,20000);
      FUN_0c8d9b98(piVar7[5],0);
    }
    iVar3 = (**(code **)(*piVar7 + 100))();
    if (iVar3 != 0) {
      FUN_0c62225c(piVar7);
      (*(code *)0x1c05f925)(0xc622125,0);
      return;
    }
    FUN_0ca4ef40(6,0,0x2cc4d088,0x2cc4a27c);
    func_0x0c5972e8(piVar7[1]);
    if (puVar2[1] == '\0') {
      uVar5 = func_0x0c5965a8(piVar7[1]);
      func_0x0c5963e8(uVar5,0x2cc4cf84);
      uVar6 = 0x4e;
      uVar4 = 2;
    }
    else {
      uVar5 = func_0x0c5965a8(piVar7[1]);
      func_0x0c5963e8(uVar5,0x2cc4d0d0);
      uVar6 = 0x2b;
      uVar4 = 2;
    }
    break;
  case 2:
    uStack_20 = 0x2cdc715c;
    FUN_0ca4ef40(6,0,0x2cc4cff0,0x2cc4a27c);
    func_0x0c5972e8(piVar7[1]);
    FUN_0c8abb98(0);
    uVar5 = func_0x0c5965a8(piVar7[1]);
    func_0x0c5963e8(uVar5,0x2cc4d010);
    uVar6 = 0;
    uVar4 = 9;
    break;
  case 3:
    (**(code **)(*piVar7 + 0xac))();
  case 5:
    uVar5 = 0x2cc4d114;
LAB_0c622646:
    FUN_0ca4ef40(6,0,uVar5,0x2cc4a27c);
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_34 = 0;
    uStack_28 = 0x2cc4cca0;
    uStack_24 = 0;
    FUN_0c8fb0e8(&uStack_34);
    FUN_0c622350(piVar7);
    return;
  case 4:
    uVar5 = 0x2cc4d138;
    goto LAB_0c622646;
  default:
    goto LAB_0c6225f8;
  }
  (*(code *)0x1c02afdd)(uVar5,uVar4,0,uVar6);
  return;
}


