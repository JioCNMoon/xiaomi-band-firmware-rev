// _fusion_screen_status @ 0xc67ecbe  (thumb)

undefined4 _fusion_screen_status(int param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined *puVar7;
  undefined8 uVar8;
  undefined4 uStack_14;
  
  puVar7 = (undefined *)(param_2 + -2);
  if (param_4 == 0) {
    uStack_14 = 0x7b62;
    puVar1 = &UNK_0cae4eec;
  }
  else {
    puVar1 = puVar7;
    if (puVar7 == (undefined *)0x0) goto LAB_0c67ed10;
  }
  iVar2 = FUN_0c67ec38(puVar1,uStack_14,puVar7);
  if (iVar2 != 0) {
    uVar8 = FUN_0c67ec24(iVar2,iVar2);
    iVar2 = (int)((ulonglong)uVar8 >> 0x20);
    iVar6 = *(int *)(iVar2 + 4);
    *(int *)(param_1 + 0x48) = (int)uVar8;
    if (iVar6 == 1) {
      uVar4 = 0;
      uVar5 = 5;
    }
    else {
      piVar3 = (int *)(iVar2 + 4);
      if (iVar6 >= 0) {
        piVar3 = (int *)FUN_0c67ec24();
      }
      *(uint *)(param_1 + 0x50) = (uint)(iVar6 < 0);
      iVar2 = *piVar3;
      *(int **)(param_1 + 0x4c) = piVar3;
      if (iVar2 < 0) {
        iVar2 = FUN_0c67ec94((uint)(iVar2 << 4) >> 0x1c);
        if (iVar2 == 0) {
          uVar4 = 9;
        }
        else {
          uVar4 = 0;
        }
        *(int *)(param_1 + 0x10) = iVar2;
        return uVar4;
      }
      uVar4 = FUN_0c67ec24();
      uVar5 = 0;
    }
    *(undefined4 *)(param_1 + 0x10) = uVar4;
    return uVar5;
  }
LAB_0c67ed10:
  *(undefined4 *)(param_1 + 0x10) = 0;
  return 9;
}


