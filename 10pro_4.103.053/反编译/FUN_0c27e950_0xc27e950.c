// FUN_0c27e950 @ 0xc27e950  (thumb)

int * FUN_0c27e950(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined8 uVar7;
  int *piStack_420;
  undefined4 uStack_41c;
  undefined1 auStack_418 [1008];
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (param_1 + 0x11c != param_2) {
    uVar5 = 0;
    uVar7 = FUN_0ca3dfe4(0x2cbe5dc0,0x88);
    iVar1 = (int)((ulonglong)uVar7 >> 0x20);
    uVar3 = (uint)(byte)(&stack0xfffffff8)[(int)uVar7];
    uStack_28 = uRam2cd93d44;
    uStack_24 = uRam2cd93d48;
    if (*(int *)(uVar3 + 0x140) == -1) {
      piVar2 = (int *)FUN_0c27ef60(&uStack_28,0x40);
      if ((int)piVar2 < 0) {
        return piVar2;
      }
      FUN_0c278e48(uVar3 + 0x11c,0xc27e951,uStack_28);
      FUN_0c278e90(uVar3,uVar3 + 0x11c,1);
      *(undefined4 *)(uVar3 + 0x144) = uStack_24;
    }
    *(uint *)(iVar1 + 0x10) = uVar3 + 8;
    *(undefined4 *)(iVar1 + 0x30) = 8;
    *(uint *)(iVar1 + 4) = uVar3;
    *(undefined1 *)(iVar1 + 8) = 1;
    piVar2 = *(int **)(uVar3 + 0xc);
    *(int **)(iVar1 + 0x14) = piVar2;
    *piVar2 = iVar1 + 0x10;
    *(int *)(uVar3 + 0xc) = iVar1 + 0x10;
    *(undefined4 *)(iVar1 + 0x28) = 0;
    *(undefined4 *)(iVar1 + 0x2c) = 0;
    *(undefined4 *)(iVar1 + 0x34) = uVar5;
    *(undefined4 *)(iVar1 + 0x40) = 0;
    *(undefined4 *)(iVar1 + 0x18) = 0;
    *(uint *)(iVar1 + 0x38) = uVar3 + 0x110;
    piVar2 = *(int **)(uVar3 + 0x114);
    *(int **)(iVar1 + 0x3c) = piVar2;
    *piVar2 = iVar1 + 0x38;
    *(int *)(uVar3 + 0x114) = iVar1 + 0x38;
    uVar3 = *(uint *)(iVar1 + 0x30);
    if ((-1 < (int)(uVar3 << 0x1d)) &&
       (*(uint *)(iVar1 + 0x30) = uVar3 | 4, (int)(uVar3 << 0x1c) < 0)) {
      *(int *)(*(int *)(iVar1 + 4) + 4) = *(int *)(*(int *)(iVar1 + 4) + 4) + 1;
    }
    return (int *)0x0;
  }
  do {
    do {
      iVar1 = FUN_0ca28e80(*(undefined4 *)(param_2 + 0x24),auStack_418,0x400);
    } while (iVar1 == 0x400);
    piStack_420 = (int *)(iVar1 + 1);
    if (((piStack_420 != (int *)0x0) || (piStack_420 = (int *)FUN_0ca40254(), *piStack_420 == 0xb))
       || (piStack_420 = (int *)FUN_0ca40254(), *piStack_420 == 0xb)) goto LAB_0c27e8da;
    piVar2 = (int *)FUN_0ca40254();
  } while (*piVar2 == 4);
  piStack_420 = (int *)FUN_0ca3dfe4(0x2cbe5dc0,0x99,0);
LAB_0c27e8da:
  piVar2 = *(int **)(param_1 + 0x110);
  piVar6 = (int *)(param_1 + 0x110);
  if (piVar6 != piVar2) {
    uStack_41c = *(undefined4 *)(param_1 + 0x114);
    *(int ***)uStack_41c = &piStack_420;
    puVar4 = (undefined4 *)piVar2[1];
    *(undefined4 **)(param_1 + 0x114) = puVar4;
    *puVar4 = piVar6;
    piVar2[1] = (int)&piStack_420;
    piStack_420 = piVar2;
    if ((int **)piVar2 != &piStack_420) {
      do {
        iVar1 = *piStack_420;
        *(int *)piStack_420[1] = iVar1;
        *(int *)(iVar1 + 4) = piStack_420[1];
        *piStack_420 = (int)piVar6;
        puVar4 = *(undefined4 **)(param_1 + 0x114);
        piStack_420[1] = (int)puVar4;
        *puVar4 = piStack_420;
        *(int **)(param_1 + 0x114) = piStack_420;
        iVar1 = piStack_420[2];
        piStack_420[2] = 0;
        if ((iVar1 != 0) && ((code *)piStack_420[-1] != (code *)0x0)) {
          (*(code *)piStack_420[-1])(piStack_420 + -0xe);
        }
      } while ((int **)piStack_420 != &piStack_420);
    }
  }
  return piStack_420;
}


