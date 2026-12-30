// FUN_0c75fc98 @ 0xc75fc98  (thumb)

void FUN_0c75fc98(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined2 *param_4,
                 short param_5)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  iVar3 = FUN_0c764b7c(param_1,param_3);
  if ((iVar3 == 0x2a05) && (param_5 == 4)) {
    uVar2 = *param_4;
    uVar1 = param_4[1];
    uVar4 = FUN_0c75e1d8(param_1);
    uVar5 = FUN_0c75e204(param_2);
    FUN_0c75fb0c(uVar4,uVar5,0xc3,uVar2,uVar1);
  }
  return;
}


