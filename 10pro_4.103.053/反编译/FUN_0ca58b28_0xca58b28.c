// FUN_0ca58b28 @ 0xca58b28  (thumb)

undefined4 FUN_0ca58b28(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar6;
  int *piVar5;
  
  if (*(char *)(param_1 + 1) != '\x01') {
    return 0xffffffa1;
  }
  iVar3 = *(int *)(param_1 + 4);
  if (*(short *)(iVar3 + 0x6c) == 0) {
    uVar1 = FUN_0ca5e7fc(2,iVar3 + 0x34,0);
    *(undefined2 *)(iVar3 + 0x6c) = uVar1;
  }
  FUN_0ca42594(0x200ee8fc);
  uVar1 = *(undefined2 *)(iVar3 + 0x6c);
  FUN_0ca42594(0x200ee8fc);
  piVar4 = (int *)0x20134888;
  do {
    piVar5 = piVar4 + 1;
    iVar6 = *piVar4;
    iVar2 = FUN_0ca5eb2c(iVar3 + 0x34,uVar1,iVar6);
    if (iVar2 != 0) {
      FUN_0ca42720(0x200ee8fc);
      if (iVar6 != 0) {
        FUN_0ca42720(0x200ee8fc);
        return 0xffffff9e;
      }
      goto LAB_0ca6057e;
    }
    piVar4 = piVar5;
  } while (piVar5 != (int *)0x201348d8);
  FUN_0ca42720(0x200ee8fc);
LAB_0ca6057e:
  iVar2 = 0;
  piVar4 = (int *)0x20134888;
  do {
    if (*piVar4 == 0) {
      *(int *)(iVar2 * 4 + 0x20134888) = iVar3;
      FUN_0ca42720(0x200ee8fc);
      return 0;
    }
    iVar2 = iVar2 + 1;
    piVar4 = piVar4 + 1;
  } while (iVar2 != 0x14);
  FUN_0ca42720(0x200ee8fc);
  return 0xffffff97;
}


