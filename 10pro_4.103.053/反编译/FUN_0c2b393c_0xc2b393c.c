// FUN_0c2b393c @ 0xc2b393c  (thumb)

void FUN_0c2b393c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int param_5,int param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined8 uVar7;
  
  if (*(int **)(param_6 + 0x978) != (int *)0x0) {
    piVar4 = *(int **)(param_6 + 0x978);
    do {
      piVar5 = (int *)piVar4[2];
      iVar6 = *piVar4;
      uVar7 = FUN_0c2be938(*(undefined4 *)(iVar6 + 0x10),*(undefined4 *)(iVar6 + 0x14),
                           *(undefined4 *)(iVar6 + 0x18),*(undefined4 *)(iVar6 + 0x1c),param_1,
                           param_2,param_3,param_4);
      if ((int)(uint)((int)uVar7 == 0) <= (int)((ulonglong)uVar7 >> 0x20)) break;
      FUN_0c2ad9f0(param_6 + 0x978,piVar4,0);
      piVar4 = piVar5;
    } while (piVar5 != (int *)0x0);
    if (*(int *)(param_6 + 0x978) != 0) {
      uVar1 = *(undefined4 *)(iVar6 + 0x10);
      uVar2 = *(undefined4 *)(iVar6 + 0x14);
      uVar3 = *(undefined4 *)(iVar6 + 0x18);
      *(undefined4 *)(param_6 + 0x94c) = *(undefined4 *)(iVar6 + 0x1c);
      *(undefined4 *)(param_6 + 0x948) = uVar3;
      *(undefined4 *)(param_6 + 0x940) = uVar1;
      *(undefined4 *)(param_6 + 0x944) = uVar2;
      uVar1 = FUN_0c2be220(*(undefined4 *)(param_6 + 0x940),*(undefined4 *)(param_6 + 0x944),
                           *(undefined4 *)(param_6 + 0x948),*(undefined4 *)(param_6 + 0x94c),
                           *(undefined4 *)(param_5 + 0x6c),param_6 + 0x950);
      *(undefined4 *)(param_5 + 0x6c) = uVar1;
      return;
    }
  }
  *(undefined4 *)(param_6 + 0x940) = 0;
  *(undefined4 *)(param_6 + 0x944) = 0;
  *(undefined4 *)(param_6 + 0x948) = 0;
  return;
}


