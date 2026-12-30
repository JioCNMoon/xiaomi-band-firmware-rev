// FUN_0c472020 @ 0xc472020  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c472020(int param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined2 uStack_28;
  undefined2 uStack_26;
  int iStack_24;
  
  iVar2 = FUN_0c3002bc(0x2c6edf7e,0x42);
  if (iVar2 < 0) {
    puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    uVar4 = CURL_SSLVERSION_TLSv1_3(*puVar3);
    FUN_0c06b0e8(3,0x2c79a86b,0x2c6edf39,_FUN_0c472188,param_1,uVar4);
    return;
  }
  iStack_24 = 0;
  uStack_28 = (undefined2)param_1;
  uStack_26 = (undefined2)param_3;
  iStack_24 = FUN_0c07110c(1,param_3);
  if (iStack_24 == 0) {
    FUN_0c083370(iVar2);
    uVar4 = 0x2c79a8b5;
LAB_0c472080:
    FUN_0c06b0e8(3,uVar4,0x2c6edf39,_FUN_0c472188);
    return;
  }
  func_0x0c4349f0(iStack_24,param_2,param_3);
  iVar6 = iStack_24;
  if (param_1 == 0) {
    cVar1 = *(char *)(param_2 + 8);
    if (cVar1 == '\x11') {
      iVar5 = FUN_0c07110c(1,*(undefined4 *)(param_2 + 0x10));
      *(int *)(iVar6 + 0xc) = iVar5;
      if (iVar5 == 0) {
        FUN_0c083370(iVar2);
        FUN_0c070790(iStack_24);
        uVar4 = 0x2c79a8e5;
        iStack_24 = 0;
        goto LAB_0c472080;
      }
      func_0x0c4349f0(iVar5,*(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 0x10));
    }
    else if ((cVar1 == 'a') || (cVar1 == 'b')) {
      uVar4 = FUN_0c06756c(*(undefined4 *)(param_2 + 0x14));
      *(undefined4 *)(iVar6 + 0x14) = uVar4;
      *(undefined4 *)(iVar6 + 0x18) = *(undefined4 *)(param_2 + 0x18);
    }
    else if (cVar1 == 'k') {
      iVar5 = func_0x0c434888(*(undefined4 *)(param_2 + 0xc));
      iVar7 = func_0x0c434888(0x2c79a920);
      uVar9 = iVar5 + iVar7 + 1U & 0xffff;
      iVar5 = FUN_0c07110c(1,uVar9);
      *(int *)(iVar6 + 0xc) = iVar5;
      if (iVar5 == 0) {
        FUN_0c06b0e8(3,0x2c79a928,0x2c6edf39,_FUN_0c472188);
        goto LAB_0c472142;
      }
      FUN_0c0669b4(iVar5,0x2c79a920);
      FUN_0c0665b6(*(undefined4 *)(iVar6 + 0xc),*(undefined4 *)(param_2 + 0xc));
      for (uVar8 = 0; (uVar8 & 0xffff) < uVar9; uVar8 = uVar8 + 1) {
        if (*(char *)(*(int *)(iVar6 + 0xc) + uVar8) == ',') {
          *(undefined1 *)(*(int *)(iVar6 + 0xc) + uVar8) = 0x7c;
        }
      }
      iVar5 = *(int *)(param_2 + 0x10);
      if (iVar5 != 0) {
        iVar5 = FUN_0c06756c();
      }
      *(int *)(iVar6 + 0x10) = iVar5;
    }
  }
  iVar6 = FUN_0c0429b4(iVar2,&uStack_28,8,0);
  if (-1 < iVar6) {
    FUN_0c083370(iVar2);
    return;
  }
  puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
  uVar4 = CURL_SSLVERSION_TLSv1_3(*puVar3);
  FUN_0c06b0e8(3,0x2c79a944,0x2c6edf39,_FUN_0c472188,param_1,uVar4);
  FUN_0c083370(iVar2);
LAB_0c472142:
  FUN_0c070790(iStack_24);
  return;
}


