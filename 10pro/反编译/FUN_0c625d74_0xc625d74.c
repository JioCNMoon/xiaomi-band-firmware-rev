// FUN_0c625d74 @ 0xc625d74  (FUN_0c3a2658)

void FUN_0c625d74(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  puVar1 = (undefined4 *)func_0x0c60c160(param_1,1,0x2cc05b94,param_4,param_4);
  if (puVar1[1] == 0) {
    func_0x0c60b864(param_1,0x2cc05c24);
  }
  uVar4 = *puVar1;
  iVar2 = func_0x0c60c1c8(param_1,2,0,0x2cd47c4c);
  uVar3 = func_0x0c60c450(param_1,3,0x200,0);
  iVar2 = func_0x0c12bb68(uVar4,0,*(undefined4 *)(iVar2 * 4 + 0x2cd47c40),uVar3);
  func_0x0c60bfd0(param_1,iVar2 == 0,0);
  return;
}


