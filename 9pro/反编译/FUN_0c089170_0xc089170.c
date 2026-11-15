//  @ 0xc089170  (thumb)

undefined4 FUN_0c089170(int *param_1,int *param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  longlong lVar7;
  longlong lVar8;
  uint uStack_54;
  undefined1 auStack_50 [24];
  undefined1 auStack_38 [20];
  
  func_0x0c4349c0(param_2,0,0x18);
  iVar6 = *param_1;
  *(char *)((int)param_1 + 0xb) = *(char *)((int)param_1 + 0xb) + '\x01';
  uStack_54 = 0;
  if ((iVar6 != 0) && (iVar2 = func_0x0c2ff13c(2,6), -1 < iVar2)) {
    FUN_0c0669c8(auStack_50,iVar6,0x10);
    iVar6 = func_0x0c2fe1b4(iVar2,0x701,auStack_50);
    if (iVar6 == 0) {
      func_0x0c4349f0(&uStack_54,auStack_38);
    }
    func_0x0c2fdba4(iVar2);
  }
  iVar6 = 3;
  while ((char)param_1[0x8e] == '\0') {
    iVar2 = FUN_0c084bb8(param_1,param_2,1);
    if (iVar2 < 0) {
      return 0xffffffff;
    }
    lVar7 = func_0x0c03a90a();
    do {
      iVar2 = func_0x0c45f2c0(param_1[1],param_1 + 5,0x224);
      if (iVar2 < 0) {
        piVar4 = (int *)nfc_app_bridge_sem_timedwait();
        if ((*piVar4 != 0xb) && (piVar4 = (int *)nfc_app_bridge_sem_timedwait(), *piVar4 != 4)) {
          return 0xffffffff;
        }
      }
      else {
        iVar2 = FUN_0c089068(param_1,iVar2,param_2);
        if (iVar2 == 2) {
          param_1[3] = param_2[1];
          iVar6 = 3;
          param_1[4] = *param_2;
          func_0x0c477bc6(*param_1,param_2 + 1);
          goto LAB_0c08925c;
        }
      }
      lVar8 = func_0x0c03a90a();
      lVar8 = (lVar8 - lVar7) * 100;
    } while ((uint)-(int)((ulonglong)lVar8 >> 0x20) < (uint)((uint)lVar8 < 200000));
    iVar6 = iVar6 + -1;
    if (iVar6 == 0) {
      return 0xffffffff;
    }
  }
LAB_0c0891e2:
  puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
  uVar5 = 4;
LAB_0c0891e8:
  *puVar3 = uVar5;
  return 0xffffffff;
LAB_0c08925c:
  bVar1 = *(byte *)(param_1 + 0x8e);
  if (bVar1 != 0) goto LAB_0c0891e2;
  iVar2 = FUN_0c084bb8(param_1,param_2,3);
  if (iVar2 < 0) {
    return 0xffffffff;
  }
  lVar7 = func_0x0c03a90a();
  do {
    iVar2 = func_0x0c45f2c0(param_1[1],param_1 + 5,0x224);
    if (iVar2 < 0) {
      piVar4 = (int *)nfc_app_bridge_sem_timedwait();
      if ((*piVar4 != 0xb) && (piVar4 = (int *)nfc_app_bridge_sem_timedwait(), *piVar4 != 4)) {
        func_0x0c477bc6(*param_1,&uStack_54);
        return 0xffffffff;
      }
    }
    else {
      iVar2 = FUN_0c089068(param_1,iVar2,param_2);
      if (iVar2 == 5) {
        return 0;
      }
      if (iVar2 == 6) {
        uStack_54 = (uint)bVar1;
        func_0x0c477bc6(*param_1,&uStack_54);
        puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
        uVar5 = 0x6f;
        goto LAB_0c0891e8;
      }
      if ((iVar2 == 2) && (param_1[4] != *param_2)) {
        FUN_0c084bb8(param_1,param_2,4);
      }
    }
    lVar8 = func_0x0c03a90a();
    lVar8 = (lVar8 - lVar7) * 100;
  } while ((uint)-(int)((ulonglong)lVar8 >> 0x20) < (uint)((uint)lVar8 < 200000));
  iVar6 = iVar6 + -1;
  if (iVar6 == 0) {
    return 0xffffffff;
  }
  goto LAB_0c08925c;
}


