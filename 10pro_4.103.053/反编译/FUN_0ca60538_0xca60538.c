// FUN_0ca60538 @ 0xca60538  (thumb)

undefined4 FUN_0ca60538(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  int *piVar3;
  int iVar5;
  int *piVar4;
  
  FUN_0ca42594(0x200ee8fc);
  uVar1 = *(undefined2 *)(param_1 + 0x6c);
  FUN_0ca42594(0x200ee8fc);
  piVar3 = (int *)0x20134888;
  do {
    piVar4 = piVar3 + 1;
    iVar5 = *piVar3;
    iVar2 = FUN_0ca5eb2c(param_1 + 0x34,uVar1,iVar5);
    if (iVar2 != 0) {
      FUN_0ca42720(0x200ee8fc);
      if (iVar5 != 0) {
        FUN_0ca42720(0x200ee8fc);
        return 0xffffff9e;
      }
      goto LAB_0ca6057e;
    }
    piVar3 = piVar4;
  } while (piVar4 != (int *)0x201348d8);
  FUN_0ca42720(0x200ee8fc);
LAB_0ca6057e:
  iVar2 = 0;
  piVar3 = (int *)0x20134888;
  do {
    if (*piVar3 == 0) {
      *(int *)(iVar2 * 4 + 0x20134888) = param_1;
      FUN_0ca42720(0x200ee8fc);
      return 0;
    }
    iVar2 = iVar2 + 1;
    piVar3 = piVar3 + 1;
  } while (iVar2 != 0x14);
  FUN_0ca42720(0x200ee8fc);
  return 0xffffff97;
}


