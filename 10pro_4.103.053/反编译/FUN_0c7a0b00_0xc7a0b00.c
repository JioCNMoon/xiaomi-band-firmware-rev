// FUN_0c7a0b00 @ 0xc7a0b00  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c7a047e) */
/* WARNING: Removing unreachable block (ram,0x0c7a04ac) */
/* WARNING: Removing unreachable block (ram,0x0c7a0484) */
/* WARNING: Removing unreachable block (ram,0x0c7a0494) */

void FUN_0c7a0b00(uint param_1,int *param_2,uint param_3,int param_4)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  uint *puVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  int iStack_2c;
  uint *puStack_28;
  
  if (param_2 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc986a0,0x2cc966e4,0x2cde2ea8);
    return;
  }
  uVar9 = param_1;
  uVar10 = param_3;
  iVar6 = param_4;
  FUN_0ca4ef40(6,0,0x2cc98c6c,0x2cc966e4,0x2cde2ea8,param_1,param_3,param_4);
  puVar7 = (uint *)(param_2 + 2);
  puVar5 = (uint *)((int)puVar7 + *param_2 * 0x12);
  puVar8 = puVar7;
  if ((*param_2 * 9 & 0x7fffffffU) != 0) {
    do {
      if (param_3 == *puVar8) {
        if (param_3 < 0x54) {
          iStack_2c = FUN_0c7981ec(param_3);
          if (iStack_2c == 0) {
            FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4,0x2cde2cdc,uVar9,uVar10,iVar6);
            iVar4 = iStack_2c;
          }
          else {
            iVar4 = *(int *)(iStack_2c + 0xc);
          }
          iVar3 = *(int *)((int)puVar8 + 6);
          if (((*(int *)((int)puVar8 + 6) == 0) && (iVar3 = iVar4, *puVar8 == 10)) &&
             (iStack_2c = iVar4, iVar3 = FUN_0c5f480c(), iVar3 == 0)) {
            iVar3 = iStack_2c;
          }
        }
        else {
          iVar3 = 0;
        }
        if (param_4 == iVar3) {
          FUN_0ca4ef40(6,0,0x2cc98ca4,0x2cc966e4,0x2cde2ea8,param_3,uVar10,iVar6);
          return;
        }
        puVar5 = (uint *)((int)puVar7 + *param_2 * 0x12);
        if ((*param_2 * 9 & 0x7fffffffU) == 0) {
          return;
        }
        break;
      }
      puVar8 = (uint *)((int)puVar8 + 0x12);
    } while (puVar8 != puVar5);
    do {
      if (param_3 == *puVar7) {
        *(int *)((int)puVar7 + 6) = param_4;
        cVar1 = FUN_0c7a0850(puVar7);
        FUN_0c79ebe8(param_1,param_3,'\x02' - cVar1,param_4);
        if (param_2 == (int *)0x0) {
          FUN_0ca4ef40(3,0,0x2cc986a0,0x2cc966e4,0x2cde2d3c);
          return;
        }
        piVar2 = (int *)FUN_0c7a3720();
        iVar6 = *param_2 * 0x12 + 8;
        *(undefined1 *)(param_2 + 1) = 1;
        if (param_1 == 0xd0) {
          FUN_0c79e5b0(param_2);
          FUN_0c79c2e8(0xd0,param_2,iVar6);
        }
        else {
          FUN_0c79c2e8(param_1 & 0xffff,param_2,iVar6);
        }
        iStack_2c = 2;
        if (((iRam20111538 != 0) && (piVar2 != (int *)0x0)) && (*piVar2 != 0)) {
          puStack_28 = puVar7;
          FUN_0ca4ef40(6,0,0x2cc98b68,0x2cc966e4,0x2cde2d3c);
          (*(code *)*piVar2)(&iStack_2c);
          return;
        }
        return;
      }
      puVar7 = (uint *)((int)puVar7 + 0x12);
    } while (puVar5 != puVar7);
  }
  return;
}


