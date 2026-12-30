// FUN_0c0764b6 @ 0xc0764b6  (thumb)

void FUN_0c0764b6(int *param_1,char *param_2,undefined4 param_3,char *param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  if (param_2 == (char *)0x0) {
    param_2 = param_4;
  }
  __type_getter();
  if (*param_2 != '\0') {
    func_0x0c0c7f58(0);
    FUN_0c0b107c(param_1);
  }
  puVar3 = (undefined4 *)*param_1;
  puVar4 = (undefined4 *)*puVar3;
  if (puVar4 != (undefined4 *)0x0) {
    *param_1 = (int)puVar4;
    puVar5 = (undefined4 *)*puVar4;
    if (puVar5 != (undefined4 *)0x0) {
      *param_1 = (int)puVar5;
      piVar2 = (int *)*puVar5;
      if (piVar2 != (int *)0x0) {
        *param_1 = (int)piVar2;
        if (*piVar2 != 0) {
          *param_1 = *piVar2;
          FUN_0c076340(puVar3,param_1);
          *param_1 = (int)piVar2;
        }
        if ((code *)piVar2[1] != (code *)0x0) {
          (*(code *)piVar2[1])(puVar3,param_1);
        }
        *param_1 = (int)puVar5;
      }
      if ((code *)puVar5[1] != (code *)0x0) {
        (*(code *)puVar5[1])(puVar3,param_1);
      }
      *param_1 = (int)puVar4;
    }
    if ((code *)puVar4[1] != (code *)0x0) {
      (*(code *)puVar4[1])(puVar3,param_1);
    }
    *param_1 = (int)puVar3;
  }
  if ((code *)puVar3[1] != (code *)0x0) {
    (*(code *)puVar3[1])(puVar3,param_1);
  }
  if (*param_2 != '\0') {
    func_0x0c0c7f58(1);
    func_0x0c0c7b58(param_1,0xf0000,0xff);
    FUN_0c077df8(param_1);
  }
  iVar1 = FUN_0c074db4();
  if (iVar1 != 0) {
    for (piVar2 = (int *)*param_1; piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
      if ((*(byte *)(piVar2 + 8) & 0xc) != 0) {
        if ((*(byte *)(piVar2 + 8) & 0xc) == 4) {
          FUN_0c074f20(iVar1,param_1);
        }
        break;
      }
    }
  }
  iVar1 = FUN_0c07c538(param_1);
  if (iVar1 != 0) {
    func_0x0c0c7dd0(iVar1,0x25,param_1);
    func_0x0c0c7dd0(iVar1,0x26,param_1);
    FUN_0c078744(param_1);
  }
  return;
}


