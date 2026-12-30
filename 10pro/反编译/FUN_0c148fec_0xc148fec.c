// FUN_0c148fec @ 0xc148fec  (thumb)

undefined4 FUN_0c148fec(int param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  int *piStack_2c;
  
  if (param_2 == 0) goto LAB_0c14903e;
  iVar1 = func_0x0c4c85b0(param_2);
  uVar8 = iVar1 + 1;
  do {
    if (param_3 == 0) {
      iVar1 = 8;
      piStack_2c = (int *)0x0;
LAB_0c149058:
      piVar6 = (int *)FUN_0c0e0144(param_1,uVar8 + iVar1);
      if (piVar6 != (int *)0x0) {
        iVar1 = iVar1 + (int)piVar6;
        *piVar6 = iVar1;
        iVar2 = func_0x0c4c85b0(param_2);
        FUN_0c130ab8(iVar1,param_2,uVar8);
        iVar1 = iVar1 + iVar2 + 1;
        iVar2 = uVar8 - (iVar2 + 1);
        if (piStack_2c != (int *)0x0) {
          puVar4 = (undefined4 *)(param_3 + -4);
          piVar7 = piVar6;
          do {
            piVar7 = piVar7 + 1;
            *piVar7 = iVar1;
            puVar4 = puVar4 + 1;
            uVar5 = *puVar4;
            iVar3 = func_0x0c4c85b0(uVar5);
            FUN_0c130ab8(iVar1,uVar5,iVar2);
            iVar1 = iVar1 + iVar3 + 1;
            iVar2 = iVar2 - (iVar3 + 1);
          } while (piVar6 + (int)piStack_2c != piVar7);
        }
        piVar6[(int)piStack_2c + 1] = 0;
        iVar1 = FUN_0c146008(param_1);
        *(int **)(iVar1 + 0x40) = piVar6;
        return 0;
      }
      FUN_0c124180(0x2cb2c420,0x24c,0);
      *piStack_2c = iVar1;
      uVar5 = FUN_0c148dc4(param_4 >> 0x19);
      return uVar5;
    }
    piStack_2c = (int *)0x0;
    piVar6 = (int *)(param_3 + -4);
    while( true ) {
      piVar6 = piVar6 + 1;
      if (*piVar6 == 0) {
        iVar1 = ((int)piStack_2c + 2) * 4;
        goto LAB_0c149058;
      }
      iVar1 = func_0x0c4c85b0();
      param_4 = *(uint *)(param_1 + 0x60);
      uVar8 = uVar8 + 1 + iVar1;
      if (param_4 <= uVar8) break;
      piStack_2c = (int *)((int)piStack_2c + 1);
      if (piStack_2c == (int *)0x101) {
        return 0xfffffff9;
      }
    }
    FUN_0c124180(0x2cb2c420,0x230,0);
LAB_0c14903e:
    uVar8 = 9;
    param_2 = 0x2ccc0e58;
  } while( true );
}


