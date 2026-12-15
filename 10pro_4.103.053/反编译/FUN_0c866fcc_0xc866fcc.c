// FUN_0c866fcc @ 0xc866fcc  (thumb)

undefined4 FUN_0c866fcc(int param_1,undefined1 param_2,int *param_3,int param_4,int param_5)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  
  piVar1 = (int *)ps_record_2(1,0x1c,param_3,param_4,param_4);
  if (piVar1 != (int *)0x0) {
    *(undefined1 *)(piVar1 + 2) = param_2;
    iVar7 = *param_3;
    piVar1[5] = param_4;
    piVar1[6] = param_5;
    piVar1[3] = iVar7;
    puVar2 = (undefined4 *)ps_record_2(iVar7,0xc);
    piVar1[4] = (int)puVar2;
    if (puVar2 != (undefined4 *)0x0) {
      if (0 < iVar7) {
        puVar5 = (undefined4 *)param_3[1];
        uVar3 = puVar5[1];
        uVar4 = puVar5[2];
        *puVar2 = *puVar5;
        puVar2[1] = uVar3;
        puVar2[2] = uVar4;
        if (iVar7 != 1) {
          iVar8 = 0xc;
          iVar7 = 1;
          while( true ) {
            puVar5 = (undefined4 *)((int)puVar5 + iVar8);
            puVar2 = (undefined4 *)(piVar1[4] + iVar8);
            uVar3 = puVar5[1];
            uVar4 = puVar5[2];
            *puVar2 = *puVar5;
            puVar2[1] = uVar3;
            puVar2[2] = uVar4;
            iVar7 = iVar7 + 1;
            iVar8 = iVar8 + 0xc;
            if (piVar1[3] <= iVar7) break;
            puVar5 = (undefined4 *)param_3[1];
          }
        }
      }
      piVar6 = *(int **)(param_1 + 0xc);
      *piVar1 = param_1 + 8;
      piVar1[1] = (int)piVar6;
      *piVar6 = (int)piVar1;
      *(int **)(param_1 + 0xc) = piVar1;
      return 0;
    }
    FUN_0ca57f88(piVar1);
  }
  return 0xffffffff;
}


