// FUN_0c08e210 @ 0xc08e210  (thumb)

undefined4 FUN_0c08e210(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  if (param_1 == 0) {
    return 0;
  }
  algo_har();
  iVar4 = *(int *)(param_1 + 4);
  if ((iVar4 != 0) && (*(int *)(iVar4 + 0x14) != 0)) {
    iVar3 = *(int *)(param_1 + 0x1c);
    *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar4 + 0x18);
    *(int *)(iVar4 + 0x18) = iVar3;
    *(undefined4 *)(param_1 + 8) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  iVar4 = *(int *)(param_1 + 4);
  if ((iVar4 != 0) &&
     (iVar3 = *(int *)(iVar4 + 0x10) + -1, *(int *)(iVar4 + 0x10) = iVar3, iVar3 == 0)) {
    iVar3 = *(int *)(param_1 + 4);
    puVar1 = (undefined4 *)0x0;
    puVar7 = *(undefined4 **)(iVar3 + 0x18);
    while (puVar7 != (undefined4 *)0x0) {
      puVar8 = (undefined4 *)puVar7[2];
      iVar5 = FUN_0c2fdba4(*puVar7);
      if (iVar5 == 0) {
        FUN_0c47784c(0x200980ec,puVar7);
        puVar7 = puVar8;
      }
      else {
        puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
        *(undefined4 *)(param_1 + 0x14) = *puVar2;
        puVar7[2] = puVar1;
        puVar1 = puVar7;
        puVar7 = puVar8;
      }
    }
    *(undefined4 **)(iVar3 + 0x18) = puVar1;
    iVar3 = *(int *)(iVar4 + 0x20);
    if (iVar3 == 0) {
      iVar3 = 0x200b8b9c;
      uRam200b8b9c = *(undefined4 *)(iVar4 + 0x1c);
    }
    else {
      *(undefined4 *)(iVar3 + 0x1c) = *(undefined4 *)(iVar4 + 0x1c);
    }
    iVar5 = *(int *)(iVar4 + 0x1c);
    if (iVar5 != 0) {
      iVar3 = *(int *)(iVar4 + 0x20);
      *(int *)(iVar5 + 0x20) = iVar3;
    }
    FUN_0c47784c(0x200980ec,iVar4,iVar3,iVar5,param_4);
  }
  if (*(int *)(param_1 + 0xc) < 0) {
LAB_0c08e2d2:
    if ((*(int *)(param_1 + 8) < 0) || (iVar4 = FUN_0c2fdba4(), iVar4 == 0)) {
      FUN_0c47784c(0x200980ec,*(undefined4 *)(param_1 + 0x1c));
      FUN_0c08a8ca(param_1,0x30);
      uVar6 = 0;
      goto LAB_0c08e296;
    }
  }
  else {
    iVar4 = FUN_0c2fdba4();
    if (iVar4 == 0) {
      *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
      goto LAB_0c08e2d2;
    }
  }
  puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
  *(undefined4 *)(param_1 + 0x14) = *puVar1;
  uVar6 = 0xfffffffe;
LAB_0c08e296:
  FUN_0c08e1f8();
  return uVar6;
}


