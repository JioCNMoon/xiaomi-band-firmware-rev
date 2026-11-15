//  @ 0xc363214  (thumb)

void FUN_0c363214(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  FUN_0c35e5e0(1,0x2c70db4b,0x2c6d07be,0x166);
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x100) = 0;
  piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x104);
  while( true ) {
    iVar2 = *(int *)(param_1 + 4);
    if (*(int **)(iVar2 + 0x108) == piVar3) break;
    (**(code **)(*(int *)*piVar3 + 0x20))();
    piVar4 = piVar3 + 1;
    piVar1 = (int *)*piVar3;
    piVar3 = piVar4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  *(undefined4 *)(iVar2 + 0x108) = *(undefined4 *)(iVar2 + 0x104);
  func_0x0c0961e8(*(int *)(param_1 + 4) + 0x48,0);
  func_0x0c0961e8(*(int *)(param_1 + 4) + 0x88,0);
  func_0x0c094f0c(*(int *)(param_1 + 4) + 200);
  func_0x0c3a6f08();
  iVar5 = *(int *)(param_1 + 4);
  iVar6 = *(int *)(iVar5 + 0x134);
  for (iVar2 = *(int *)(iVar5 + 0x138); iVar6 != iVar2; iVar2 = iVar2 + -0x10) {
    func_0x0c0761d8(iVar2 + -0xc);
  }
  *(int *)(iVar5 + 0x138) = iVar6;
  easeIn(*(int *)(param_1 + 4) + 0x110);
  iVar2 = *(int *)(*(int *)(param_1 + 4) + 0xfc);
  if ((iVar2 != 0) && (*(char *)(iVar2 + 0x29) != '\0')) {
    if (*(int *)(iVar2 + 0x2c) != 0) {
      func_0x0c070790();
    }
    func_0x0c070790(*(undefined4 *)(*(int *)(param_1 + 4) + 0xfc));
    *(undefined4 *)(*(int *)(param_1 + 4) + 0xfc) = 0;
  }
  FUN_0c35e5e0(1,0x2c70db72,0x2c6d07be,0x182);
  return;
}


