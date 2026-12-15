// FUN_0c8afcdc @ 0xc8afcdc  (thumb)

undefined4 FUN_0c8afcdc(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined1 auStack_218 [512];
  
  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0ca4ef40(3,0,0x2ccc63e8,0x2cc66bd0,0x2cdfc1f8);
  }
  else {
    iVar5 = iRam20116fbc + 0x70;
    for (piVar4 = *(int **)(iRam20116fbc + 0x70); (int *)iVar5 != piVar4; piVar4 = (int *)*piVar4) {
      iVar2 = func_0x0c597140(piVar4 + 2,param_1);
      if (iVar2 == 0) {
        bVar1 = *(byte *)(piVar4 + 0x22);
        if (bVar1 != 3) {
          func_0x0c596e18(auStack_218,0,0x200);
          FUN_0ca46938(auStack_218,0x200,0x2ccc5be8,*(undefined4 *)((uint)bVar1 * 4 + 0x20116f94),
                       param_1,0x2cc9d018);
          FUN_0c9136f0(auStack_218);
          uVar3 = FUN_0c8fcac8(param_2,auStack_218);
          return uVar3;
        }
        break;
      }
    }
    FUN_0ca4ef40(3,0,0x2ccc6044,0x2cc66bd0,0x2cdfc1f8);
  }
  return 0xffffffff;
}


