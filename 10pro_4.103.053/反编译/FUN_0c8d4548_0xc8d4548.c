// FUN_0c8d4548 @ 0xc8d4548  (thumb)

undefined4 FUN_0c8d4548(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  
  if (param_1 != 0) {
    iVar5 = iRam20116fbc + 0x70;
    for (piVar4 = *(int **)(iRam20116fbc + 0x70); (int *)iVar5 != piVar4; piVar4 = (int *)*piVar4) {
      iVar2 = func_0x0c597140(piVar4 + 2,param_1);
      if (iVar2 == 0) {
        if (piVar4 != (int *)0x0) {
          uVar3 = FUN_0c8c0798();
          iVar5 = iRam20116fbc;
          uVar1 = uRam20116fb0;
          piVar4[0x30] = uVar3;
          FUN_0c8b5638(uVar1,iVar5,iVar5 + 0x70);
          return 0;
        }
        break;
      }
    }
    FUN_0ca4ef40(3,0,0x2ccc72c8,0x2cc66bd0,0x2cdfbf00,param_1);
  }
  return 0xffffffff;
}


