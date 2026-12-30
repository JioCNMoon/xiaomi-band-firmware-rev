// FUN_0c301130 @ 0xc301130  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

code * FUN_0c301130(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  
  pcVar6 = (code *)0xfffffffe;
  iVar4 = 0;
  do {
    if ((int)(uint)bRam200d3080 <= iVar4) {
      return pcVar6;
    }
    iVar5 = iVar4 * 0xc;
    iVar1 = FUN_0c47e638(*(undefined4 *)(iRam200d307c + iVar5),param_2);
    if (iVar1 == 0) {
      piVar3 = *(int **)(iRam200d307c + iVar5 + 4);
      if ((piVar3 != (int *)0x0) && (pcVar6 = (code *)*piVar3, pcVar6 != (code *)0x0))
      goto LAB_0c30118a;
      uVar2 = 399;
      while( true ) {
        FUN_0c064b8a(_FUN_0c3011c0,uVar2);
LAB_0c30118a:
        pcVar6 = (code *)(*pcVar6)(param_1,param_2);
        if (pcVar6 != (code *)0x0) break;
        if (*(int **)(param_1 + 0x14) != (int *)0x0) {
          **(int **)(param_1 + 0x14) = iRam200d307c + iVar5;
          return (code *)0x0;
        }
        uVar2 = 0x195;
      }
    }
    iVar4 = iVar4 + 1;
  } while( true );
}


