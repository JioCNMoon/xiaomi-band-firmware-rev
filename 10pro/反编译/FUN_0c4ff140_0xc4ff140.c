// FUN_0c4ff140 @ 0xc4ff140  (thumb)

void FUN_0c4ff140(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined1 auStack_60 [68];
  
  iVar4 = *(int *)(param_1 + 4);
  puVar3 = *(uint **)(param_1 + 8);
  puVar5 = *(undefined4 **)(iVar4 + 0x18);
  puVar7 = (undefined4 *)puVar5[1];
  uVar6 = puVar7[7];
  iVar1 = FUN_0c4f7726(puVar3,0xd);
  if (iVar1 == 0) {
    iVar1 = FUN_0c4f7726(puVar3,0x1e);
    if (iVar1 == 0) {
      iVar1 = FUN_0c4f7726(puVar3,7);
      if (iVar1 != 0) {
        FUN_0c4f7af4(puVar3,*puVar3,4);
        FUN_0c4f8750(*puVar7,uVar6,6);
        goto LAB_0c4ff16c;
      }
    }
    else {
      puVar3 = (uint *)FUN_0c4f7738(uVar6,0x1e);
    }
  }
  else {
    puVar3 = (uint *)FUN_0c4f7738(uVar6,0xd);
  }
  if (puVar3 == (uint *)0x0) {
    return;
  }
LAB_0c4ff16c:
  if (0x3f < *puVar3) {
    return;
  }
  func_0x0c4c8980(auStack_60,0,0x40);
  uVar2 = FUN_0c4fec08(*puVar5);
  FUN_0c4f9714(uVar6,puVar3,auStack_60,0x40);
  widget_allday_result_enable(iVar4,uVar2);
  FUN_0c408b40(iVar4,auStack_60);
  return;
}


