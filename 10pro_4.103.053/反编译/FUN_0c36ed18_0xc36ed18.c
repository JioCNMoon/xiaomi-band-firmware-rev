// FUN_0c36ed18 @ 0xc36ed18  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c36edfa) */

undefined4 FUN_0c36ed18(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined1 auStack_30 [12];
  
  if (param_2 != 0) {
    piVar6 = (int *)(param_1 + 0x111c);
    if (*piVar6 < 0x401) {
      iVar1 = FUN_0ca43ea0(*(undefined4 *)(param_2 + 8));
      iVar1 = iVar1 + 0xc;
      if (iVar1 != 0) {
        while( true ) {
          uVar2 = FUN_0ca57fd4(iVar1);
          func_0x0c595e30(uVar2,param_2,iVar1);
          puVar3 = (undefined4 *)FUN_0ca57fd4(8);
          *puVar3 = uVar2;
          puVar3[1] = param_1;
          FUN_0c27aebc(auStack_30,uVar2,iVar1);
          piVar4 = (int *)FUN_0ca57fd4(100);
          *piVar4 = (int)puVar3;
          *piVar6 = *piVar6 + 1;
          FUN_0ca4ef40(7,0,0x2cc05fa4,0x2cda1ef4,0x1a1,iVar1);
          iVar5 = FUN_0c27db38(piVar4,param_3,auStack_30,1,0xc36e8fd);
          if (iVar5 == 0) break;
          FUN_0ca4ef40(4,0,0x2cc05fd8,0x2cda1ef4,0x1a4,iVar5);
          FUN_0ca57f88(uVar2);
          if (*piVar4 != 0) {
            FUN_0ca57f88();
          }
          FUN_0ca57f88(piVar4);
          *piVar6 = *piVar6 + -1;
        }
      }
      return 0;
    }
    FUN_0ca4ef40(4,0,0x2cc05f74,0x2cda1f10,0x1b8,*piVar6);
  }
  return 0xffffffff;
}


