// FUN_0c406c10 @ 0xc406c10  (thumb)

undefined4 FUN_0c406c10(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  
  piVar3 = param_1;
  uVar2 = param_3;
  uVar4 = param_4;
  iVar1 = FUN_0c403a64();
  if (iVar1 == 0) {
    uVar2 = 1;
  }
  else {
    iVar1 = param_1[899];
    *(undefined4 *)(iVar1 + 0x290) = param_3;
    *(undefined4 *)(iVar1 + 0x294) = param_4;
    if (*param_1 == (*param_1 / 0xb4) * 0xb4) {
      iVar1 = param_1[899];
      uVar2 = FUN_0c486a24(*(undefined4 *)(iVar1 + 0x290),*(undefined4 *)(iVar1 + 0x294),1000000000,
                           0,piVar3,param_2,uVar2,uVar4);
      city_list_create(4,0x2c75e582,0x2c75e587,0x45,0x2c75e582,*(undefined2 *)(iVar1 + 0x288),
                       *(undefined2 *)(iVar1 + 0x280),uVar2);
    }
    uVar2 = 0;
  }
  return uVar2;
}


