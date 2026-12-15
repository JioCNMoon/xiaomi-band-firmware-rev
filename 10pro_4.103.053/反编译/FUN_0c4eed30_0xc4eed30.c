// FUN_0c4eed30 @ 0xc4eed30  (thumb)

undefined4 FUN_0c4eed30(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;
  int *piVar5;
  undefined4 uStack_20;
  int *piStack_1c;
  
  FUN_0c3e2fd0(*(undefined4 *)(param_1 + 0x78),0xc4edb59);
  if ((int)((uint)*(byte *)(param_1 + 0x2c) << 0x1f) < 0) {
    iVar3 = *(int *)(param_1 + 0x34);
  }
  else {
    iVar3 = param_1 + 0x2d;
  }
  FUN_0ca4ef40(6,0,0x2cc22c38,0x2cbd85ac,0xcf,iVar3);
  *(undefined4 *)(param_1 + 0x6c) = param_2;
  if ((*(int *)(param_1 + 0x60) != 0) &&
     (pcVar4 = *(code **)(*(int *)(param_1 + 0x60) + 0x10), pcVar4 != (code *)0x0)) {
    (*pcVar4)();
    param_2 = *(undefined4 *)(param_1 + 0x6c);
  }
  uVar2 = FUN_0c5291c4(param_2,param_3,param_1);
  *(undefined4 *)(param_1 + 0x70) = uVar2;
  FUN_0c52952c();
  uVar2 = FUN_0c396730();
  FUN_0c396708(&uStack_20,uVar2);
  piVar1 = piStack_1c;
  uVar2 = uStack_20;
  piVar5 = *(int **)(param_1 + 0xa0);
  uStack_20 = 0;
  piStack_1c = (int *)0x0;
  *(undefined4 *)(param_1 + 0x9c) = uVar2;
  *(int **)(param_1 + 0xa0) = piVar1;
  if (piVar5 != (int *)0x0) {
    iVar3 = piVar5[1];
    piVar5[1] = iVar3 + -1;
    if (iVar3 == 0) {
      (**(code **)(*piVar5 + 8))(piVar5);
      FUN_0c9c1c5c(piVar5);
    }
    piVar1 = piStack_1c;
    if ((piStack_1c != (int *)0x0) &&
       (iVar3 = piStack_1c[1], piStack_1c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)(*piStack_1c + 8))(piStack_1c);
      FUN_0c9c1c5c(piVar1);
    }
  }
  FUN_0c4eeb08(param_1);
  FUN_0c4effcc(*(undefined4 *)(*(int *)(param_1 + 0x70) + 0x14));
  *(undefined4 *)(param_1 + 100) = 1;
  FUN_0c4ed580(param_1);
  return 1;
}


