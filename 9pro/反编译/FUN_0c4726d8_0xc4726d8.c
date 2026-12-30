// FUN_0c4726d8 @ 0xc4726d8  (thumb)

void FUN_0c4726d8(undefined4 *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  uVar4 = param_1[0xd];
  *param_1 = 0x2c79b154;
  puVar1 = (undefined4 *)param_1[0xf];
  param_1[2] = 0x2c79b194;
  puVar3 = param_1 + 0xe;
  for (; puVar3 != puVar1; puVar1 = (undefined4 *)puVar1[1]) {
    FUN_0c35a9a8(puVar1[2],uVar4,param_1 + 2,puVar1[3],puVar1[4]);
    FUN_0c14ae90(uVar4,puVar1[4]);
  }
  if (param_1[0x10] != 0) {
    FUN_0c375190(puVar3);
  }
  puVar6 = (undefined4 *)param_1[5];
  puVar1 = (undefined4 *)param_1[4];
LAB_0c47270a:
  do {
    if (puVar6 == puVar1) {
      param_1[5] = param_1[4];
      FUN_0c374784(param_1);
      if (param_1[0x10] != 0) {
        FUN_0c375190(puVar3);
      }
      FUN_0c187518(param_1 + 4);
      return;
    }
    puVar5 = puVar1 + 1;
    piVar2 = (int *)*puVar1;
    puVar1 = puVar5;
    if (param_1[8] == 0) goto LAB_0c47276a;
  } while (piVar2 == (int *)0x0);
  FUN_0c373380(param_1[8],piVar2);
  goto LAB_0c472760;
LAB_0c47276a:
  if (piVar2 != (int *)0x0) {
LAB_0c472760:
    (**(code **)(*piVar2 + 4))(piVar2);
  }
  goto LAB_0c47270a;
}


