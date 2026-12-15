// FUN_0c7c0940 @ 0xc7c0940  (thumb)

/* WARNING: Possible PIC construction at 0x0c7c0a40: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7c0a56: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7c0a44) */
/* WARNING: Removing unreachable block (ram,0x0c7c0a5a) */

void FUN_0c7c0940(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int aiStack_2c [2];
  
  FUN_0ca4ef40(6,0,0x2cc9d164,0x2cc92be8);
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc9d188,0x2cc92be8);
    return;
  }
  piVar1 = (int *)func_0x0c596910(0x24);
  if (piVar1 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc9d1a4,0x2cc92be8);
    return;
  }
  iVar2 = FUN_0c78322c();
  *piVar1 = iVar2;
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4ca74,0x2cc92be8);
  }
  else {
    piVar1[3] = 0x14;
    piVar1[6] = param_2;
    *(int **)(param_1 + 0x44) = piVar1;
    piRam201120c8 = piVar1;
    iVar2 = func_0x0c596910(500);
    piVar1[1] = iVar2;
    if (iVar2 == 0) {
      FUN_0ca4ef40(3,0,0x2cc9d1c4,0x2cc92be8);
      FUN_0c783338(*piVar1);
      *(undefined4 *)(param_1 + 0x44) = 0;
      piRam201120c8 = (int *)0x0;
    }
    else {
      iVar6 = 0;
      aiStack_2c[0] = 0;
      (**(code **)(*piVar1 + 0x38))(*piVar1,iVar2,0x19,aiStack_2c);
      iVar2 = aiStack_2c[0];
      piVar1[2] = aiStack_2c[0];
      if (piVar1[1] != 0) {
        if (aiStack_2c[0] != 0) {
          iVar7 = 0;
          do {
            puVar3 = (undefined4 *)func_0x0c5971d0(piVar1 + 3);
            if (puVar3 == (undefined4 *)0x0) {
              FUN_0ca4ef40(3,0,0x2cc9d23c,0x2cc92be8);
              goto LAB_0c7c0a24;
            }
            iVar7 = iVar7 + 1;
            iVar5 = piVar1[1] + iVar6;
            uVar9 = *(undefined4 *)(iVar5 + 4);
            uVar8 = *(undefined4 *)(iVar5 + 8);
            uVar4 = *(undefined4 *)(iVar5 + 0xc);
            *puVar3 = *(undefined4 *)(piVar1[1] + iVar6);
            puVar3[1] = uVar9;
            puVar3[2] = uVar8;
            puVar3[3] = uVar4;
            iVar6 = iVar6 + 0x14;
            puVar3[4] = *(undefined4 *)(iVar5 + 0x10);
          } while ((iVar2 != iVar7) && (iVar7 != 0x19));
        }
        FUN_0c7c07ac(piVar1);
        (**(code **)(*piVar1 + 0x48))(*piVar1,0xc7c00c5,param_2,piVar1);
        *(undefined1 *)(piVar1 + 8) = 1;
        FUN_0ca4ef40(6,0,0x2cc9d1ec,0x2cc92be8);
        return;
      }
      FUN_0ca4ef40(3,0,0x2cc9d218,0x2cc92be8);
LAB_0c7c0a24:
      FUN_0ca4ef40(3,0,0x2cc9d270,0x2cc92be8);
      func_0x0c596ba8(piVar1 + 3,0);
      piVar1 = (int *)piVar1[1];
    }
  }
  (*(code *)0x1c066089)(piVar1);
  return;
}


