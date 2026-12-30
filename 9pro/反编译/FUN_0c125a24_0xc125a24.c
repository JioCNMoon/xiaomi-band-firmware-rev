// FUN_0c125a24 @ 0xc125a24  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0c125a24(int param_1,uint param_2,uint param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  code *pcVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 auStack_128 [2];
  undefined4 uStack_120;
  undefined4 uStack_11c;
  
  bVar1 = *(byte *)(param_1 + 0xc8d);
  iVar7 = *(int *)(param_1 + 0xc);
  if ((bVar1 & 8) != 0) {
    return 0;
  }
  if ((*(int **)(param_1 + 0x91c) != (int *)0x0) && (**(int **)(param_1 + 0x91c) != 0)) {
    FUN_0c13a764();
    *(byte *)(param_1 + 0x92c) = *(byte *)(param_1 + 0x92c) | 1;
  }
  FUN_0c130954(param_1 + 0x914);
  (*pcRam200a19cc)(*(undefined4 *)(param_1 + 0x118));
  pcVar5 = pcRam200a19cc;
  *(undefined4 *)(param_1 + 0x118) = 0;
  (*pcVar5)(*(undefined4 *)(param_1 + 0x114));
  uVar4 = param_2 - 0x17 & 0xff;
  *(undefined4 *)(param_1 + 0x114) = 0;
  if ((uVar4 < 0x14) && (uVar4 = 0x80009U >> uVar4 & 1, uVar4 != 0)) {
    param_3 = uVar4;
  }
  pcVar5 = *(code **)(*(int *)(iVar7 + 0x230) + 0xc);
  if (pcVar5 != (code *)0x0) {
    param_2 = (*pcVar5)(param_1,param_2,param_3);
  }
  if (param_2 == 0x2a) {
LAB_0c125cea:
    param_2 = 0x2a;
  }
  else {
    *(undefined4 *)(param_1 + 0x680) = 0;
    *(undefined4 *)(param_1 + 0x684) = 0;
    iVar2 = rpk_install_status(param_1);
    if (iVar2 == 0) {
      if ((-1 < *(int *)(param_1 + 0x6b4) << 0x1b) &&
         (-1 < (int)((uint)*(byte *)(param_1 + 0x804) << 0x1f))) {
        FUN_0c1386ec(*(undefined4 *)(param_1 + 0x130),0x2c62929c);
      }
      *(undefined4 *)(param_1 + 0x800) = 0;
    }
    else if (param_2 == 0) goto LAB_0c125cea;
  }
  FUN_0c1259e2(*(undefined4 *)(param_1 + 0x6c));
  if (*(int *)(param_1 + 0x74) != 0) {
    FUN_0c45c87c(param_1,5);
  }
  FUN_0c124d4c(param_1);
  if (*(int *)(iVar7 + 0x25c) != 0) {
    if (*(int *)(param_1 + 0x74) == 0) {
      return 0;
    }
    page_clicked_cb(param_1,5);
    return bVar1 & 8;
  }
  *(byte *)(param_1 + 0xc8d) = *(byte *)(param_1 + 0xc8d) | 8;
  if (*(int *)(iVar7 + 0x44) != 0) {
    ota_upgrade_fail_cb(param_1);
    *(undefined4 *)(iVar7 + 0x44) = 0;
  }
  if ((*(int *)(param_1 + 0x488) != -1) && (*(int *)(param_1 + 100) != 0)) {
    if (*(int *)(param_1 + 0x74) != 0) {
      FUN_0c45c87c(param_1,3);
    }
    num_connects(&uStack_130);
    auStack_128[0] = *(undefined4 *)(param_1 + 0x488);
    uStack_120 = uStack_130;
    uStack_11c = uStack_12c;
    FUN_0c12d278(*(undefined4 *)(param_1 + 100),auStack_128,_FUN_0c125cf8);
    if (*(int *)(param_1 + 0x74) != 0) {
      page_clicked_cb(param_1,3);
    }
  }
  (*pcRam200a19cc)(*(undefined4 *)(param_1 + 0x838));
  iVar2 = param_1 + 0x860;
  *(undefined4 *)(param_1 + 0x838) = 0;
  for (uVar4 = 0; uVar4 < *(uint *)(param_1 + 0x89c); uVar4 = uVar4 + 1) {
    FUN_0c13bf3c(iVar2);
    iVar2 = iVar2 + 0x14;
  }
  *(undefined4 *)(param_1 + 0x89c) = 0;
  uVar4 = (uint)*(byte *)(iVar7 + 0x208);
  if (((*(char *)(param_1 + 0x66c) < '\0') && (*(char *)(iVar7 + 0x268) != '\x02')) &&
     (*(char *)(iVar7 + 0x269) != '\x02')) {
LAB_0c125be0:
    if (-1 < (int)(uVar4 << 0x19)) {
      *(byte *)(iVar7 + 0x208) = *(byte *)(iVar7 + 0x208) | 0x40;
    }
  }
  else if (-1 < (int)(uVar4 << 0x19)) {
    if ((param_3 == 0) || (*(int *)(*(int *)(iVar7 + 0x230) + 0x4c) << 0x16 < 0)) {
      if ((int)(uVar4 << 0x1e) < 0) {
        uVar6 = *(undefined4 *)(iVar7 + 0x88);
      }
      else if ((int)(uVar4 << 0x1f) < 0) {
        uVar6 = *(undefined4 *)(iVar7 + 0xa8);
      }
      else if ((int)((uint)*(byte *)(iVar7 + 0x209) << 0x1e) < 0) {
        uVar6 = *(undefined4 *)(iVar7 + 0x78);
      }
      else {
        uVar6 = *(undefined4 *)(iVar7 + 0x60);
      }
      uVar8 = *(undefined4 *)(iVar7 + 0x40);
      FUN_0c13665c(auStack_128,0x100,0x2c653e6b,uVar8,uVar6);
      if (*(int *)(param_1 + 0x74) != 0) {
        page_clicked_cb(param_1,5);
      }
      uVar4 = *(uint *)(*(int *)(param_1 + 0x6c) + 0xb0);
      if ((int)uVar4 < 0) {
        uVar4 = *(int *)(*(int *)(param_1 + 0x6c) + 0xc) << 2;
      }
      FUN_0c1309d0(&uStack_140);
      *(undefined4 *)(iVar7 + 0x120) = uStack_140;
      *(undefined4 *)(iVar7 + 0x124) = uStack_13c;
      *(undefined4 *)(iVar7 + 0x128) = uStack_138;
      *(undefined4 *)(iVar7 + 300) = uStack_134;
      if ((uVar4 != 0) && (uVar3 = FUN_0c134740(param_1), uVar4 < uVar3)) {
        FUN_0c12d600(param_1,0x2c653e92);
        iVar2 = share_device_current_id_index_get(param_1);
        if ((iVar2 != 0) && (insert_item_to_list(param_1,iVar2,0), iVar7 == iVar2)) {
          *(undefined4 *)(param_1 + 0x820) = 0xffffffff;
          goto LAB_0c125c0c;
        }
      }
      *(undefined4 *)(param_1 + 0x820) = uVar8;
      FUN_0c12d600(param_1,0x2c64bb12,auStack_128);
      goto LAB_0c125c0c;
    }
    goto LAB_0c125be0;
  }
  alarm_list_data_refresh(param_1,iVar7,0);
  if (*(int *)(param_1 + 0x74) != 0) {
    page_clicked_cb(param_1,5);
  }
  insert_item_to_list(param_1,iVar7,param_3);
LAB_0c125c0c:
  (*pcRam200a19cc)(*(undefined4 *)(param_1 + 0x834));
  *(undefined4 *)(param_1 + 0x834) = 0;
  return param_2;
}


