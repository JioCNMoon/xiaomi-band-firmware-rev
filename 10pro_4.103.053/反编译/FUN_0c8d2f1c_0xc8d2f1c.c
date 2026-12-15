// FUN_0c8d2f1c @ 0xc8d2f1c  (thumb)

undefined4 FUN_0c8d2f1c(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0ca4ef40(3,0,0x2ccc6f8c,0x2cc66bd0,0x2cdfc0ec);
  }
  else {
    iVar4 = iRam20116fbc + 0x70;
    for (piVar2 = *(int **)(iRam20116fbc + 0x70); (int *)iVar4 != piVar2; piVar2 = (int *)*piVar2) {
      iVar1 = func_0x0c597140(piVar2 + 2,param_1);
      if (iVar1 == 0) {
        uVar3 = (uint)*(byte *)(piVar2 + 0x22);
        if (uVar3 < 3) {
          FUN_0ca46938(param_2,param_3,0x2ccc5be8,*(undefined4 *)(uVar3 * 4 + 0x20116f94),param_1,
                       0x2ccb23b8);
          return 0;
        }
        goto LAB_0c8b1d0a;
      }
    }
    uVar3 = 3;
LAB_0c8b1d0a:
    FUN_0ca4ef40(3,0,0x2ccc6274,0x2cc66bd0,0x2cdfc0ec,uVar3);
  }
  return 0xffffffff;
}


