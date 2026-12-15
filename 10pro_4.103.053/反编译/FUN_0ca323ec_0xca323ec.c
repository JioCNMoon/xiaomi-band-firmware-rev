// FUN_0ca323ec @ 0xca323ec  (thumb)

undefined4 FUN_0ca323ec(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  
  FUN_0ca2e5dc();
  iVar5 = *(int *)(param_1 + 8);
  if (*(int *)(iVar5 + 0x3c) == 0) {
LAB_0ca3249e:
    FUN_0ca38204(param_1);
    uVar7 = *(undefined4 *)(param_1 + 0x1c);
    FUN_0ca37f04(uVar7);
  }
  else {
    if (*(int *)(param_1 + 0x1c) == *(int *)(iVar5 + 0xdd4)) goto LAB_0ca3249e;
    FUN_0ca32308(param_1,*(int *)(iVar5 + 0xdd4),0x2ccfad9c,0,0);
    iVar5 = *(int *)(param_1 + 8);
    FUN_0ca38204(param_1);
    uVar7 = *(undefined4 *)(param_1 + 0x1c);
    FUN_0ca37f04(uVar7);
    if (iVar5 == 0) goto LAB_0ca3242c;
  }
  if (*(code **)(iVar5 + 0x5c) != (code *)0x0) {
    (**(code **)(iVar5 + 0x5c))(param_1);
  }
LAB_0ca3242c:
  iVar5 = *(int *)(param_1 + 0x20);
  piVar2 = *(int **)(param_1 + 0x24);
  iVar6 = param_1 + 0x20;
  *(int **)(iVar5 + 4) = piVar2;
  *piVar2 = iVar5;
  *(int *)(param_1 + 0x20) = iVar6;
  *(int *)(param_1 + 0x24) = iVar6;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  FUN_0ca37f04(uVar7);
  iVar5 = *(int *)(param_1 + 8);
  if (0 < *(int *)(param_1 + 0x28)) {
    FUN_0ca30e50(iVar5,*(int *)(param_1 + 0x28),1,0x5de);
    iVar5 = *(int *)(param_1 + 8);
  }
  *(undefined4 *)(param_1 + 0x28) = 0;
  if (iRam200ee68c << 0x1e < 0) {
    FUN_0ca4ef40(6,0,0x2ccfa900,param_1,*(undefined4 *)(param_1 + 0x74));
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    FUN_0ca2d04c(0x2ccfa89c,0x5b9);
  }
  if (iVar6 != *(int *)(param_1 + 0x20)) {
    FUN_0ca2d04c(0x2ccfa89c,0x5bb);
  }
  if (*(int *)(param_1 + 0x74) != 0) {
    *(byte *)(param_1 + 1) = *(byte *)(param_1 + 1) | 2;
    return 1;
  }
  iVar3 = *(int *)(param_1 + 0xc);
  iVar6 = param_1 + 0xc;
  if (iVar6 != iVar3) {
    piVar2 = *(int **)(param_1 + 0x10);
    iVar1 = *(int *)(param_1 + 8);
    *(int **)(iVar3 + 4) = piVar2;
    *piVar2 = iVar3;
    uVar4 = *(uint *)(param_1 + 0x30);
    *(int *)(param_1 + 0xc) = iVar6;
    if ((int)uVar4 < 0) {
      uVar4 = -uVar4;
    }
    *(int *)(param_1 + 0x10) = iVar6;
    iVar1 = iVar1 + (uVar4 & 0xff) * 0xc;
    *(int *)(iVar1 + 0x17c) = *(int *)(iVar1 + 0x17c) + -1;
  }
  FUN_0ca2dd2c(iVar5,param_1);
  *(undefined4 *)(iVar5 + 0x140) = 0;
  *(int *)(iVar5 + 0x168) = *(int *)(iVar5 + 0x168) + -1;
  return 1;
}


