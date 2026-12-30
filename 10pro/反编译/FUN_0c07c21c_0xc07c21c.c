// FUN_0c07c21c @ 0xc07c21c  (thumb)

void FUN_0c07c21c(int param_1,int param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int iVar9;
  
  if (*(int *)(param_1 + 4) == 0) {
    uVar2 = 0x94;
    uVar8 = 0x2cb34990;
  }
  else {
    if (param_2 != 0) {
      FUN_0c078744();
      FUN_0c076240(param_2);
      iVar9 = *(int *)(param_1 + 4);
      if (iVar9 != 0) {
        piVar6 = *(int **)(iVar9 + 8);
        if (*(ushort *)(piVar6 + 0xc) != 0) {
          uVar5 = 0;
          piVar4 = (int *)(*piVar6 + -4);
          do {
            piVar4 = piVar4 + 1;
            if (param_1 == *piVar4) goto LAB_0c07c26a;
            uVar5 = uVar5 + 1;
          } while (*(ushort *)(piVar6 + 0xc) != uVar5);
        }
        FUN_0c0a9fa0(3,0x2cb34904,0x1ab,0x2cce0454,0x2cb348d4,0x2cb3f80c);
        FUN_0c0a8480();
      }
      uVar5 = 0xffffffff;
      piVar6 = *(int **)(iVar9 + 8);
LAB_0c07c26a:
      if (piVar6 != (int *)0x0) {
        iVar3 = (uVar5 + 1) * 4;
        do {
          if ((int)(*(ushort *)(piVar6 + 0xc) - 1) <= (int)uVar5) {
            *(short *)(piVar6 + 0xc) = (short)(*(ushort *)(piVar6 + 0xc) - 1);
            puVar7 = *(undefined4 **)(iVar9 + 8);
            if (*(ushort *)(puVar7 + 0xc) == 0) {
              FUN_0c0adae4(*puVar7);
              **(undefined4 **)(iVar9 + 8) = 0;
            }
            else {
              uVar2 = FUN_0c0adafc(*puVar7,(uint)*(ushort *)(puVar7 + 0xc) << 2);
              *puVar7 = uVar2;
            }
            *(short *)(*(int *)(param_2 + 8) + 0x30) = *(short *)(*(int *)(param_2 + 8) + 0x30) + 1;
            puVar7 = *(undefined4 **)(param_2 + 8);
            uVar2 = FUN_0c0adafc(*puVar7,(uint)*(ushort *)(puVar7 + 0xc) << 2);
            *puVar7 = uVar2;
            *(int *)(**(int **)(param_2 + 8) +
                    (*(ushort *)(*(int **)(param_2 + 8) + 0xc) + 0x3fffffff) * 4) = param_1;
            *(int *)(param_1 + 4) = param_2;
            FUN_0c07bad4(iVar9);
            func_0x0c0c7dd0(iVar9,0x25,param_1);
            func_0x0c0c7dd0(iVar9,0x27,0);
            func_0x0c0c7dd0(param_2,0x25,param_1);
            func_0x0c0c7dd0(param_2,0x26,0);
            __type_getter(param_1);
            FUN_0c078744(param_1);
            return;
          }
          puVar7 = (undefined4 *)(*piVar6 + iVar3);
          iVar3 = iVar3 + 4;
          *(undefined4 *)(*piVar6 + uVar5 * 4) = *puVar7;
          piVar6 = *(int **)(iVar9 + 8);
          uVar5 = uVar5 + 1;
        } while (piVar6 != (int *)0x0);
      }
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc07c36a);
      (*pcVar1)();
    }
    uVar2 = 0x99;
    uVar8 = 0x2cb349b4;
  }
  FUN_0c0a9fa0(2,0x2cb34904,uVar2,0x2cce0494,uVar8);
  return;
}


