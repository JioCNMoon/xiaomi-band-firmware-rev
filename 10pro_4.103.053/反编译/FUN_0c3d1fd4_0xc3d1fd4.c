// FUN_0c3d1fd4 @ 0xc3d1fd4  (thumb)

undefined4 FUN_0c3d1fd4(undefined4 param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 in_stack_00000000;
  
  uVar1 = FUN_0c3cee58();
  FUN_0ca4688c(0x2cc166a4,0x2cc14c78,0x2cc16684,param_1,uVar1);
  piVar2 = (int *)FUN_0ca57fd4(0x14);
  if (piVar2 == (int *)0x0) {
    FUN_0c3cee8c(3,0x2cc166cc,0x2cc16684,0x858);
    return uVar1;
  }
  iVar6 = 0;
  puVar5 = (undefined4 *)0x2cda631c;
  *piVar2 = 0;
  while ((iVar3 = func_0x0c597140(in_stack_00000000,*puVar5), iVar3 != 0 ||
         (*(char *)(puVar5 + 4) == '\0'))) {
    iVar6 = iVar6 + 1;
    puVar5 = puVar5 + 5;
    if (iVar6 == 0xd) {
      iVar4 = *piVar2;
LAB_0c3d2028:
      if (iVar4 != 0) {
        piVar2[1] = 0;
        iVar6 = FUN_0ca57fd4(piVar2[4]);
        piVar2[3] = iVar6;
        if (iVar6 != 0) {
          iVar3 = FUN_0ca57fd4(piVar2[2]);
          piVar2[1] = iVar3;
          if (iVar3 != 0) {
            FUN_0c3a09c8(uVar1,piVar2);
            return uVar1;
          }
          FUN_0ca57f88(iVar6);
          piVar2[3] = 0;
        }
      }
      FUN_0c3cee8c(3,0x2cc16718,0x2cc16684,0x85e);
      FUN_0ca57f88(piVar2);
      return uVar1;
    }
  }
  iVar6 = iVar6 * 0x14;
  iVar4 = *(int *)(iVar6 + 0x2cda6320);
  iVar3 = *(int *)(iVar6 + 0x2cda6324);
  piVar2[4] = *(int *)(iVar6 + 0x2cda6328);
  *piVar2 = iVar4;
  piVar2[2] = iVar3;
  goto LAB_0c3d2028;
}


