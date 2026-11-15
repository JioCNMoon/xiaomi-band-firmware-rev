//  @ 0xc118138  (thumb)

undefined4 FUN_0c118138(char *param_1)

{
  char cVar1;
  undefined1 uVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  undefined1 *puVar9;
  char cVar10;
  bool bVar11;
  undefined1 auStack_170 [4];
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined1 uStack_164;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined1 uStack_b8;
  
  cVar1 = cRam200bc688;
  if (*param_1 != '\0') {
    return 1;
  }
  uVar7 = (uint)bRam200bc6ac;
  bVar11 = (bRam200bc6ac & 0x10) == 0;
  if (bVar11) {
    auStack_170[0] = 4;
  }
  else {
    auStack_170[0] = 0xeb;
  }
  bRam200bc6ac = bRam200bc6ac | 0x10;
  cRam200bc665 = param_1[8];
  cVar10 = cRam200bc664;
  if (!bVar11) {
    cVar10 = '\x04';
  }
  switch(cRam200bc665) {
  case '\0':
    if (cVar10 == '\x02') {
      cRam200bc688 = (param_1[0x14] == '\x03') * '\x04';
      bRam200bc6ac = 0x20;
      uRam200bc690 = 0;
      cRam200bc665 = 7;
      func_0x0c4349c0(&uStack_c4,0,0x10);
      iVar8 = 0x200bc748;
      iVar4 = 0;
      do {
        if (*(char *)(iVar8 + 0x23) == -1) {
          iVar4 = iVar4 * 0x24;
          *(undefined **)(iVar4 + 0x200bc74c) = &UNK_0c1966f5;
          *(undefined1 *)(iVar4 + 0x200bc768) = 0x10;
          uStack_c4 = 0x100201;
          *(undefined2 *)(iVar4 + 0x200bc76a) = 0xfe00;
          puVar3 = (undefined2 *)FUN_0c10e820(0x12);
          if (puVar3 == (undefined2 *)0x0) {
            func_0x0c11cfc4(iVar4 + 0x200bc74c);
            return 1;
          }
          *puVar3 = 0x4000;
          puVar3[1] = 5;
          puVar3[3] = 0;
          *(undefined1 *)((int)puVar3 + 9) = 0x20;
          *(undefined1 *)(puVar3 + 5) = 4;
          *(undefined1 *)((int)puVar3 + 0xb) = 6;
          *(undefined1 *)(puVar3 + 6) = 3;
          puVar3[2] = 1;
          puVar9 = (undefined1 *)((int)puVar3 + 0xd);
          *puVar9 = 1;
          puVar6 = &uStack_c4;
          do {
            puVar9 = puVar9 + 1;
            *puVar9 = *(undefined1 *)puVar6;
            puVar6 = (undefined4 *)((int)puVar6 + 1);
          } while (puVar9 != (undefined1 *)((int)puVar3 + 0x11));
          puVar3[1] = puVar3[1] + 4;
          FUN_0c118098();
          return 1;
        }
        iVar4 = iVar4 + 1;
        iVar8 = iVar8 + 0x24;
      } while (iVar4 != 4);
      return 1;
    }
    break;
  case '\x01':
    if (cVar10 == '\x03') {
      if (-1 < (int)(uVar7 << 0x1a)) {
        return 1;
      }
      iVar4 = media_data_get_link_init();
      uStack_c4 = CONCAT31(uStack_c4._1_3_,(char)iVar4);
      if (iVar4 == 0) {
        return 1;
      }
      FUN_0c115184();
      uStack_c0 = 0;
      uStack_bc = 0;
      uVar5 = 0x2e;
      uStack_b8 = 8;
      goto code_r0x0c118278;
    }
    uStack_16c = 0;
    uStack_168 = 0;
    uStack_164 = 8;
    goto code_r0x0c118288;
  case '\x02':
    if (cVar10 == '\x03') {
      if (uRam200bc690._1_1_ == '\0') {
        iVar4 = media_data_get_link_init();
code_r0x0c1182a4:
        if (iVar4 == 0) {
          return 1;
        }
      }
      else {
        iVar4 = 3;
        if (uRam200bc690._1_1_ != '\x02') {
          on_create();
          uRam200bc6a0 = 0;
          if (cVar1 == '\x04') {
            iVar4 = func_0x0c11d500();
            goto code_r0x0c1182a4;
          }
        }
      }
      FUN_0c115184();
      uVar5 = 0x2c;
      uStack_c4 = CONCAT31(uStack_c4._1_3_,(char)iVar4);
code_r0x0c118278:
      media_data_write_manage_file(uVar5,&uStack_c4);
      return 1;
    }
code_r0x0c118288:
    uVar5 = 0x2c;
    goto LAB_0c11828a;
  case '\x03':
    if (cVar10 == '\x03') {
      if (-1 < (int)(uVar7 << 0x1a)) {
        return 1;
      }
      uVar5 = *(undefined4 *)(param_1 + 0x10);
      iVar4 = subscribe_all_protobuf(uVar5,*(undefined4 *)(param_1 + 0xc),0);
      if (iVar4 == 0) {
        uRam200bc6a8 = *(undefined4 *)(param_1 + 0xc);
        uRam200bc6a4 = uVar5;
        if (uRam200bc690._1_1_ == '\0') {
          iVar4 = media_data_get_link_init();
        }
        else {
          iVar4 = FUN_0c115cc4();
        }
        if (iVar4 == 0) {
          return 1;
        }
        uVar2 = FUN_0c115184();
        uStack_c4 = CONCAT31(uStack_c4._1_3_,uVar2);
      }
      else {
        FUN_0c115184();
        uStack_c4 = CONCAT31(uStack_c4._1_3_,3);
      }
      uVar5 = 0x2d;
      goto code_r0x0c118278;
    }
    uVar5 = 0x2d;
    goto LAB_0c11828a;
  default:
    goto LAB_0c1181fa;
  case '\x06':
    if (cVar10 == '\x03') {
      fetch_data_to_item_ll(&UNK_0c1966f5);
      func_0x0c4760aa(5);
      return 1;
    }
  }
  uVar5 = 0x2a;
LAB_0c11828a:
  media_data_write_manage_file(uVar5,auStack_170);
  FUN_0c115184();
LAB_0c1181fa:
  return 1;
}


