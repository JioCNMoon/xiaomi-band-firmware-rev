// FUN_0c9cfa2c @ 0xc9cfa2c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c9cfa2c(void)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  
  iVar3 = FUN_0c9d0020();
  *(int *)(unaff_r6 + 4) = iVar3;
  if (iVar3 == 0) {
    FUN_0c130d20(3,0x2ccb333c,_FUN_0c9cfa64,_FUN_0c9cfa70);
  }
  else {
    iVar3 = FUN_0c9d0494(iVar3,0);
    if (iVar3 != 0) {
      bVar1 = *(byte *)(unaff_r7 + 7);
      piVar2 = (int *)SQRT1_2(0x14);
      if (piVar2 != (int *)0x0) {
        piVar2[2] = unaff_r4;
        piVar2[4] = iVar3;
        iVar5 = unaff_r6 + (uint)bVar1 * 8;
        piVar2[3] = 1;
        iVar4 = *(int *)(iVar5 + 0xc);
        *piVar2 = unaff_r6 + (bVar1 + 1) * 8;
        piVar2[1] = iVar4;
        **(int **)(iVar5 + 0xc) = (int)piVar2;
        *(int **)(iVar5 + 0xc) = piVar2;
        return iVar3;
      }
      FUN_0c130d20(3,0x2ccb32dc,_FUN_0c9cfa64,0x2cdbe154);
      return iVar3;
    }
  }
  FUN_0c130d20(3,0x2ccb3364,_FUN_0c9cfa64,0x2cdbe178);
  return 0;
}


