//  @ 0xc06a1e0  (thumb)

undefined4 FUN_0c06a1e0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 uVar10;
  
  iVar1 = iRam200b11d0;
  if (param_1 == (undefined4 *)0x0) {
    uVar10 = 0x16;
  }
  else {
    uVar9 = *(ushort *)(param_1 + 0x1b) & 2;
    if ((*(ushort *)(param_1 + 0x1b) & 2) == 0) {
      uVar10 = 0x16;
    }
    else {
      uVar9 = func_0x0c45b718();
      puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      uVar10 = *puVar2;
    }
    iVar3 = func_0x0c06f4ac();
    if (((param_1 != (undefined4 *)(iVar3 + 0xc4)) &&
        (iVar3 = func_0x0c06f4ac(), param_1 != (undefined4 *)(iVar3 + 0x138))) &&
       (iVar3 = func_0x0c06f4ac(), param_1 != (undefined4 *)(iVar3 + 0x1ac))) {
      iVar3 = func_0x0c06f4ac();
      ftp_entry_path(iVar3 + 0xb4);
      puVar4 = *(undefined4 **)(iVar3 + 0x220);
      puVar2 = (undefined4 *)0x0;
      puVar6 = puVar4;
      do {
        puVar8 = puVar6;
        puVar7 = puVar2;
        if (puVar8 == (undefined4 *)0x0) goto LAB_0c06a262;
        puVar6 = (undefined4 *)*puVar8;
        puVar2 = puVar8;
      } while (puVar8 != param_1);
      if (puVar8 != puVar4) {
        *puVar7 = puVar6;
      }
      if (puVar8 == puVar4) {
        *(undefined4 **)(iVar3 + 0x220) = puVar6;
      }
      if (*(undefined4 **)(iVar3 + 0x224) == puVar8) {
        *(undefined4 **)(iVar3 + 0x224) = puVar7;
      }
LAB_0c06a262:
      FUN_0c069e8c(iVar3 + 0xb4);
      if ((-1 < (int)param_1[6]) && (uVar5 = func_0x0c2fdba4(), uVar9 == 0)) {
        puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
        uVar10 = *puVar2;
        uVar9 = uVar5;
      }
      func_0x0c481b5c(param_1 + 1);
      if ((param_1[7] != 0) && (-1 < (int)((uint)*(byte *)((int)param_1 + 0x6e) << 0x1c))) {
        func_0x0c03b378(*(undefined4 *)(iVar1 + 8));
      }
      func_0x0c03b378(*(undefined4 *)(iVar1 + 8),param_1);
    }
    if (uVar9 == 0) {
      return 0;
    }
  }
  puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
  *puVar2 = uVar10;
  return 0xffffffff;
}


