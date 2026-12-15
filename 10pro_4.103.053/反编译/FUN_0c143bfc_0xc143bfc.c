// FUN_0c143bfc @ 0xc143bfc  (thumb)

void FUN_0c143bfc(int param_1,int param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
  if (*(int *)(param_1 + 4) == 0) {
    uVar2 = 0x97;
    iStack_28 = 0x2cbda598;
  }
  else {
    if (param_2 != 0) {
      FUN_0c13fc14();
      FUN_0c13d7ac(param_2);
      iVar11 = *(int *)(param_1 + 4);
      if (iVar11 != 0) {
        piVar6 = *(int **)(iVar11 + 8);
        if (*(ushort *)(piVar6 + 0xd) != 0) {
          uVar5 = 0;
          piVar4 = (int *)(*piVar6 + -4);
          do {
            piVar4 = piVar4 + 1;
            if (param_1 == *piVar4) goto LAB_0c143c4a;
            uVar5 = uVar5 + 1;
          } while (*(ushort *)(piVar6 + 0xd) != uVar5);
        }
        iStack_28 = 0x2cbda4e4;
        iStack_24 = 0x2cd1a488;
        FUN_0c175ce8(3,0x2cbda514,0x1bf,0x2cd8101c);
        FUN_0c173b98();
      }
      uVar5 = 0xffffffff;
      piVar6 = *(int **)(iVar11 + 8);
LAB_0c143c4a:
      if (piVar6 != (int *)0x0) {
        iVar3 = (uVar5 + 1) * 4;
        do {
          if ((int)(*(ushort *)(piVar6 + 0xd) - 1) <= (int)uVar5) {
            *(short *)(piVar6 + 0xd) = (short)(*(ushort *)(piVar6 + 0xd) - 1);
            puVar7 = *(undefined4 **)(iVar11 + 8);
            if (*(ushort *)(puVar7 + 0xd) == 0) {
              FUN_0c17a334(*puVar7);
              **(undefined4 **)(iVar11 + 8) = 0;
            }
            else {
              uVar2 = FUN_0c17a358(*puVar7,(uint)*(ushort *)(puVar7 + 0xd) << 2);
              *puVar7 = uVar2;
            }
            *(short *)(*(int *)(param_2 + 8) + 0x34) = *(short *)(*(int *)(param_2 + 8) + 0x34) + 1;
            puVar7 = *(undefined4 **)(param_2 + 8);
            uVar2 = FUN_0c17a358(*puVar7,(uint)*(ushort *)(puVar7 + 0xd) << 2);
            *puVar7 = uVar2;
            *(int *)(**(int **)(param_2 + 8) +
                    (*(ushort *)(*(int **)(param_2 + 8) + 0xd) + 0x3fffffff) * 4) = param_1;
            *(int *)(param_1 + 4) = param_2;
            FUN_0c14348c(iVar11);
            func_0x0c196174(iVar11,0x28,param_1);
            func_0x0c196174(iVar11,0x2a,0);
            func_0x0c196174(param_2,0x28,param_1);
            func_0x0c196174(param_2,0x29,0);
            FUN_0c13f238(param_1);
            iVar11 = FUN_0c13e878();
            iVar9 = *(int *)(param_1 + 0x20);
            iVar8 = *(int *)(param_1 + 0x24);
            iVar12 = *(int *)(param_1 + 0x1c);
            iVar10 = *(int *)(param_1 + 0x28);
            FUN_0c143e98(param_1);
            iVar3 = FUN_0c1454bc();
            if (iVar3 != 0) {
              iStack_30 = iVar12 - iVar11;
              iStack_2c = iVar9 - iVar11;
              iStack_28 = iVar8 + iVar11;
              iStack_24 = iVar11 + iVar10;
              iVar11 = FUN_0c13fabc(param_1,&iStack_30);
              if (iVar11 != 0) {
                FUN_0c172dd4(&iStack_30,5);
                uVar2 = FUN_0c143e98(param_1);
                func_0x0c195c84(uVar2,&iStack_30);
                return;
              }
            }
            return;
          }
          puVar7 = (undefined4 *)(*piVar6 + iVar3);
          iVar3 = iVar3 + 4;
          *(undefined4 *)(*piVar6 + uVar5 * 4) = *puVar7;
          piVar6 = *(int **)(iVar11 + 8);
          uVar5 = uVar5 + 1;
        } while (piVar6 != (int *)0x0);
      }
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc143d4a);
      (*pcVar1)();
    }
    uVar2 = 0x9c;
    iStack_28 = 0x2cbda5bc;
  }
  FUN_0c175ce8(2,0x2cbda514,uVar2,0x2cd8105c);
  return;
}


