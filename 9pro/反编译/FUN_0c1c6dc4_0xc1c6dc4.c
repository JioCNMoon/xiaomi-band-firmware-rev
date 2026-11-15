//  @ 0xc1c6dc4  (thumb)

undefined4 FUN_0c1c6dc4(undefined4 param_1,int param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined1 *puVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined2 uStack_34;
  undefined1 uStack_32;
  undefined1 uStack_31;
  
  if (*(char *)(param_2 + 0x10) == '\x01') {
    uVar3 = func_0x0c1d7dd4(*(undefined4 *)(param_2 + 4));
    iVar4 = func_0x0c434c78(uVar3,0x2c6be999);
    if (iVar4 != 0) {
      return 0;
    }
    iVar4 = func_0x0c1d98ac(&uStack_34,*(undefined4 *)(param_2 + 4),2);
    if (iVar4 != 0) {
      uVar3 = 0x169;
      uVar10 = 0x2c67df56;
      goto LAB_0c1c6dfa;
    }
    if (*(int *)(param_2 + 0x24) == 0) {
      iVar4 = func_0x0c071170(0x14);
      *(int *)(param_2 + 0x24) = iVar4;
      if (iVar4 == 0) {
        func_0x0c1d97ec(3,0x2c67ccea,0x172,0x2c67e0f6,0x2c67df81);
        func_0x0c4744c8(&uStack_34);
        return 0;
      }
      func_0x0c066740(iVar4,0x14);
    }
    watch_breath(*(undefined4 *)(param_2 + 0x24),&uStack_34,0xc);
  }
  else if ((*(char *)(param_2 + 0x10) == '\0') && (*(int *)(*(int *)(param_2 + 4) + 8) == 0)) {
    return 0;
  }
  uVar5 = *(byte *)(param_2 + 0x14) & 0x1f;
  if (uVar5 - 4 < 3) {
LAB_0c1c6e7a:
    if (*(char *)(param_2 + 0x10) != '\0') {
      return 1;
    }
    *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)(*(int *)(param_2 + 4) + 8);
    return 1;
  }
  switch(uVar5) {
  case 7:
  case 8:
  case 9:
  case 10:
    uVar5 = update_row_from_list();
    iVar4 = 1 << (uVar5 & 0xff);
    if (*(int *)(param_2 + 0x24) == 0) {
      iVar6 = func_0x0c071170(0x14);
      *(int *)(param_2 + 0x24) = iVar6;
      if (iVar6 == 0) {
        func_0x0c1d97ec(3,0x2c67ccea,0x19e,0x2c67e0f6,0x2c67df81);
        return 0;
      }
      func_0x0c066740(iVar6,0x14);
    }
    iVar9 = *(int *)(param_2 + 0x24);
    uVar3 = func_0x0c1d78e8(4 << (uVar5 & 0xff));
    *(undefined4 *)(iVar9 + 0xc) = uVar3;
    iVar6 = func_0x0c1d78e8(iVar4);
    *(int *)(iVar9 + 0x10) = iVar6;
    if ((*(int *)(iVar9 + 0xc) != 0) && (iVar6 != 0)) {
      if (*(char *)(param_2 + 0x10) != '\x01') {
        puVar7 = *(undefined1 **)(*(int *)(param_2 + 4) + 8);
        for (iVar6 = 0; iVar6 != iVar4; iVar6 = iVar6 + 1) {
          uVar1 = puVar7[2];
          uVar2 = puVar7[1];
          iVar8 = *(int *)(iVar9 + 0xc) + iVar6 * 4;
          *(undefined1 *)(*(int *)(iVar9 + 0xc) + iVar6 * 4) = *puVar7;
          *(undefined1 *)(iVar8 + 1) = uVar2;
          *(undefined1 *)(iVar8 + 2) = uVar1;
          *(undefined1 *)(iVar8 + 3) = 0xff;
          *(undefined1 *)(*(int *)(iVar9 + 0x10) + iVar6) = puVar7[3];
          puVar7 = puVar7 + 4;
        }
        return 1;
      }
      func_0x0c1d7cfe(iVar9,4,0);
      for (iVar6 = 0; iVar6 != iVar4; iVar6 = iVar6 + 1) {
        func_0x0c1dbd46(iVar9,&uStack_34,4,0);
        iVar8 = *(int *)(iVar9 + 0xc) + iVar6 * 4;
        *(undefined2 *)(*(int *)(iVar9 + 0xc) + iVar6 * 4) = uStack_34;
        *(undefined1 *)(iVar8 + 2) = uStack_32;
        *(undefined1 *)(iVar8 + 3) = 0xff;
        *(undefined1 *)(*(int *)(iVar9 + 0x10) + iVar6) = uStack_31;
      }
      return 1;
    }
    func_0x0c1d97ec(3,0x2c67ccea,0x1aa,0x2c67e0f6,0x2c67df81);
    interconnect_devices_list_release(param_1,param_2);
    return 0;
  case 0xb:
  case 0xc:
  case 0xd:
    return 1;
  case 0xe:
  case 0x10:
  case 0x14:
    goto LAB_0c1c6e7a;
  default:
    interconnect_devices_list_release(param_1,param_2);
    uVar3 = 0x1d0;
    uVar10 = 0x2c67dfaa;
LAB_0c1c6dfa:
    func_0x0c1d97ec(2,0x2c67ccea,uVar3,0x2c67e0f6,uVar10);
    return 0;
  }
}


