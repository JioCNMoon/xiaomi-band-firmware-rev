// FUN_0c628030 @ 0xc628030  (thumb)

undefined4 FUN_0c628030(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  
  uVar1 = FUN_0c60c2cc(param_1,1,0);
  uVar2 = FUN_0c60c2cc(param_1,2,0);
  uVar3 = FUN_0c60c2f8(param_1,3,0x2cb9e350,0);
  uVar4 = FUN_0c60c2f8(param_1,4,0x2cb47aa8,0);
  iVar5 = FUN_0c627d20(param_1,uVar1,uVar2,uVar3,uVar4);
  if (iVar5 != 0) {
    return 1;
  }
  FUN_0c609d88(param_1);
  FUN_0c609128(param_1,0xfffffffe,1);
  return 2;
}


