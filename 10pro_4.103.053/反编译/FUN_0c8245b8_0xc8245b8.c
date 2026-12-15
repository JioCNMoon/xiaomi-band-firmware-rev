// FUN_0c8245b8 @ 0xc8245b8  (thumb)

undefined4 FUN_0c8245b8(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  
  if ((param_2 == 0) || (param_3 == 0)) {
    return 0xffffffff;
  }
  if ((param_2 == 0) || (param_3 == 0)) {
    FUN_0ca4ef40(3,0,0x2cccc224,0x2cc66bd0,0x2cdfff70);
    return 0xffffffff;
  }
  if (((param_2 == 0) || (param_3 == 0)) || (param_4 == 0)) {
    FUN_0ca4ef40(3,0,0x2ccc63b4,0x2cc66bd0,0x2cdfc220);
  }
  else {
    iVar4 = iRam20116fbc + 0x70;
    for (piVar2 = *(int **)(iRam20116fbc + 0x70); (int *)iVar4 != piVar2; piVar2 = (int *)*piVar2) {
      iVar1 = func_0x0c597140(piVar2 + 2,param_2);
      if (iVar1 == 0) {
        uVar3 = (uint)*(byte *)(piVar2 + 0x22);
        if (uVar3 < 3) {
          FUN_0ca46938(param_3,param_4,0x2ccc5be8,*(undefined4 *)(uVar3 * 4 + 0x20116f94),param_2,
                       0x2cc9d018);
          return 0;
        }
        goto LAB_0c8afc92;
      }
    }
    uVar3 = 3;
LAB_0c8afc92:
    FUN_0ca4ef40(3,0,0x2ccc6274,0x2cc66bd0,0x2cdfc220,uVar3);
  }
  return 0xffffffff;
}


