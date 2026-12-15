// FUN_0c1c2618 @ 0xc1c2618  (thumb)

undefined4 FUN_0c1c2618(undefined1 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  
  FUN_0c1c25ec(param_1,0x2cbbf68c);
  FUN_0c1c25ec(param_1,0x2cbbf6ac);
  piVar3 = (int *)0x2cd76bac;
  iVar2 = 0x2cd72bec;
  do {
    while (piVar3[3] == 0) {
      FUN_0c1c25ec(param_1,0x2cbbf6d8,piVar3[2],iVar2);
      piVar3 = piVar3 + 4;
      iVar2 = *piVar3;
      if (iVar2 == 0) goto LAB_0c1c2656;
    }
    FUN_0c1c25ec(param_1,0x2cbbf6c8,piVar3[2],iVar2,piVar3[3]);
    piVar3 = piVar3 + 4;
    iVar2 = *piVar3;
  } while (iVar2 != 0);
LAB_0c1c2656:
  FUN_0c1c25ec(param_1,0x2cbbf6e4);
  FUN_0c1c25ec(param_1,0x2cbbf710,3,*param_1);
  FUN_0c1c25ec(param_1,0x2cbbf75c,0,param_1[1]);
  FUN_0c1c25ec(param_1,0x2cbbf7a4,param_1[3]);
  uVar1 = 0x2cbbf680;
  if (param_1[4] != '\0') {
    uVar1 = 0x2cbbf67c;
  }
  FUN_0c1c25ec(param_1,0x2cbbf7f0,uVar1);
  uVar1 = 0x2cbbf688;
  if (param_1[6] != '\0') {
    uVar1 = 0x2cbbf684;
  }
  FUN_0c1c25ec(param_1,0x2cbbf844,uVar1);
  FUN_0c1c25ec(param_1,0x2cbbf8a0,400000,*(undefined4 *)(param_1 + 8));
  FUN_0c1c25ec(param_1,0x2cbbf8d8);
  FUN_0c1c25ec(param_1,0x2cbbf8f8);
  FUN_0c1c25ec(param_1,0x2cbbf948);
  FUN_0c1c25ec(param_1,0x2cbbf9c8);
  FUN_0c1c25ec(param_1,0x2cbbf9d4);
  FUN_0c1c25ec(param_1,0x2cbbfa18);
  FUN_0c1c25ec(param_1,0x2cbbfa58);
  FUN_0c1c25ec(param_1,0x2cbbfa98);
  FUN_0c1c25ec(param_1,0x2cbbfaa4);
  FUN_0c1c25ec(param_1,0x2cbbfaec);
  return 0;
}


