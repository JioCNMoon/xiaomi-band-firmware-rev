// FUN_0c236c8c @ 0xc236c8c  (thumb)

undefined4 * FUN_0c236c8c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  code *pcVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  
  iVar4 = *(int *)(param_2 + 0x18);
  iVar8 = (iVar4 + 0xd + *(int *)(param_2 + 0x1c) * 2) * 4;
  pcVar3 = (code *)**(undefined4 **)(param_1 + 0x10);
  iVar1 = (*pcVar3)(*(undefined4 **)(param_1 + 0x10) + 4,iVar8,pcVar3,iVar4,param_4);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0x10);
    puVar7 = (undefined4 *)0x0;
    if (*(char *)(iVar1 + 0x88) == '\0') {
      *(undefined1 *)(iVar1 + 0x88) = 1;
      FUN_0c22c384(param_1,0x2cbf6e20);
      *(undefined1 *)(iVar1 + 0x88) = 0;
      if (*(code **)(iVar1 + 0xdc) != (code *)0x0) {
        (**(code **)(iVar1 + 0xdc))(param_1);
      }
    }
  }
  else {
    func_0x0c595e30(iVar1,param_2 + ~*(uint *)(param_2 + 0x18) * 4,iVar8);
    puVar7 = (undefined4 *)(iVar1 + (iVar4 + 1) * 4);
    *puVar7 = 1;
    iVar4 = *(int *)(param_1 + 0x10);
    *(undefined1 *)(puVar7 + 1) = 2;
    piVar5 = (int *)(iVar4 + 0x50);
    iVar1 = *piVar5;
    *(undefined4 **)(iVar1 + 4) = puVar7 + 2;
    puVar7[2] = iVar1;
    puVar7[3] = piVar5;
    *(undefined4 **)(iVar4 + 0x50) = puVar7 + 2;
    piVar5 = (int *)puVar7[0xb];
    *(undefined1 *)(puVar7 + 4) = 0;
    if (piVar5 != (int *)0x0) {
      *piVar5 = *piVar5 + 1;
    }
    uVar2 = puVar7[8];
    if (uVar2 != 0) {
      uVar6 = 0;
      do {
        while (iVar1 = uVar6 * 2, (int)puVar7[iVar1 + 0xd] < 0xd4) {
          uVar6 = uVar6 + 1;
          if (uVar2 <= uVar6) {
            return puVar7;
          }
        }
        uVar6 = uVar6 + 1;
        piVar5 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + puVar7[iVar1 + 0xd] * 4);
        *piVar5 = *piVar5 + 1;
        uVar2 = puVar7[8];
      } while (uVar6 < uVar2);
    }
  }
  return puVar7;
}


