// FUN_0c6e81c4 @ 0xc6e81c4  (thumb)

undefined8 FUN_0c6e81c4(char *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 *puVar3;
  int iVar4;
  
  if (param_1 == (char *)0x0) {
    return 0;
  }
  if (*param_1 != '\0') {
    uVar1 = FUN_0c8a24d4();
    for (iVar2 = func_0x0c597308(); iVar2 != 0; iVar2 = func_0x0c597628(uVar1,iVar2)) {
      for (puVar3 = (undefined8 *)func_0x0c597308(iVar2); puVar3 != (undefined8 *)0x0;
          puVar3 = (undefined8 *)func_0x0c597628(iVar2,puVar3)) {
        if (((*(int *)((int)puVar3 + 4) < 0) && (*(int *)((int)puVar3 + 0x2c) != 0)) &&
           (iVar4 = func_0x0c597140(*(int *)((int)puVar3 + 0x2c),param_1), iVar4 == 0)) {
          FUN_0ca4ef40(6,0,0x2cc74388,0x2cc0608c,0x2cdd4058,param_1,*(undefined4 *)puVar3,
                       *(undefined4 *)((int)puVar3 + 4));
          return *puVar3;
        }
      }
    }
  }
  return 0;
}


