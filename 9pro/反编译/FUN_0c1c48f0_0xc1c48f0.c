// FUN_0c1c48f0 @ 0xc1c48f0  (thumb)

void FUN_0c1c48f0(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [12];
  
  puVar5 = *(undefined4 **)(param_1 + 0xc);
  FUN_0c1ba580(auStack_38,param_2 + 0x14);
  uVar1 = FUN_0c474806(*(undefined4 *)(param_2 + 8));
  FUN_0c1d79fc(auStack_38,uVar1,uVar1);
  iVar2 = FUN_0c1d7a44(auStack_30,puVar5,auStack_38);
  if (iVar2 == 0) {
    uVar3 = *(uint *)(param_2 + 0x1c) & 0x80000;
    if (uVar3 != 0) goto LAB_0c1c493a;
LAB_0c1c499a:
    iVar2 = FUN_0c1d7a44(&uStack_40,puVar5,param_2 + 0x14);
    if (iVar2 == 0) goto LAB_0c1c49a8;
  }
  else {
LAB_0c1c493a:
    *(undefined1 **)(param_1 + 0xc) = auStack_30;
    FUN_0c1c0ad4(param_2,0x15,param_1);
    FUN_0c1c0ad4(param_2,0x16,param_1);
    FUN_0c1c0ad4(param_2,0x17,param_1);
    if (-1 < *(int *)(param_2 + 0x1c) << 0xc) {
      uVar3 = 1;
      goto LAB_0c1c499a;
    }
    uVar3 = 1;
    uStack_40 = *puVar5;
    uStack_3c = puVar5[1];
  }
  *(undefined4 **)(param_1 + 0xc) = &uStack_40;
  iVar2 = interconnect_state_clear(param_2);
  for (iVar4 = 0; iVar4 != iVar2; iVar4 = iVar4 + 1) {
    FUN_0c1c456c(param_1,*(undefined4 *)(**(int **)(param_2 + 8) + iVar4 * 4));
  }
LAB_0c1c49a8:
  if (uVar3 != 0) {
    *(undefined1 **)(param_1 + 0xc) = auStack_30;
    FUN_0c1c0ad4(param_2,0x18,param_1);
    FUN_0c1c0ad4(param_2,0x19,param_1);
    FUN_0c1c0ad4(param_2,0x1a,param_1);
  }
  *(undefined4 **)(param_1 + 0xc) = puVar5;
  return;
}


