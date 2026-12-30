// FUN_0c83bcf8 @ 0xc83bcf8  (thumb)

void FUN_0c83bcf8(int param_1,int param_2,int param_3)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int aiStack_58 [4];
  int *piStack_48;
  int iStack_40;
  int iStack_3c;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [4];
  int *piStack_2c;
  undefined4 uStack_28;
  int *piStack_24;
  
  iVar5 = *(int *)(param_1 + 0x28);
  iVar3 = iVar5 - *(int *)(param_1 + 0x24) >> 3;
  if (param_2 < iVar3) {
    while (iVar3 = iVar3 + -1, param_2 < iVar3) {
      piVar2 = *(int **)(param_3 + 0x10);
      if (piVar2 != (int *)0x0) {
        uStack_28 = *(undefined4 *)(*(int *)(param_1 + 0x24) + iVar3 * 8);
        piStack_24 = *(int **)(*(int *)(param_1 + 0x24) + iVar3 * 8 + 4);
        if (piStack_24 != (int *)0x0) {
          piVar2 = piStack_24 + 1;
          do {
            ExclusiveAccess(piVar2);
            bVar1 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar1);
          *piVar2 = *piVar2 + 1;
          piVar2 = *(int **)(param_3 + 0x10);
          if (piVar2 == (int *)0x0) {
            uVar6 = 0xc83bdc7;
            iVar3 = heapcheck();
            iStack_40 = iVar5;
            iStack_3c = param_3;
            puStack_38 = auStack_30;
            uStack_34 = uVar6;
            FUN_0c85475c(1,0x2cca2ae0,0x2cca2ad4,0xa0);
            aiStack_58[0] = 0x2cda9000;
            piStack_48 = aiStack_58;
            FUN_0c83bcf8(iVar3,0xffffffff,aiStack_58);
            if (piStack_48 == aiStack_58) {
              (**(code **)(aiStack_58[0] + 0x10))();
              FUN_0c8092b8(iVar3 + 0x30);
              return;
            }
            if (piStack_48 != (int *)0x0) {
              (**(code **)(*piStack_48 + 0x14))();
            }
            FUN_0c8092b8(iVar3 + 0x30);
            return;
          }
        }
        (**(code **)(*piVar2 + 0x18))(piVar2,&uStack_28);
        piVar2 = piStack_24;
        if ((piStack_24 != (int *)0x0) &&
           (iVar5 = piStack_24[1], piStack_24[1] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)(*piStack_24 + 8))(piStack_24);
          FUN_0c15ca60(piVar2);
        }
        iVar5 = *(int *)(param_1 + 0x28);
      }
      piVar2 = *(int **)(iVar5 + -4);
      iVar5 = iVar5 + -8;
      if ((piVar2 != (int *)0x0) && (iVar4 = piVar2[1], piVar2[1] = iVar4 + -1, iVar4 == 0)) {
        piStack_2c = piVar2;
        (**(code **)(*piVar2 + 8))();
        FUN_0c15ca60(piStack_2c);
      }
      *(int *)(param_1 + 0x28) = iVar5;
    }
  }
  return;
}


