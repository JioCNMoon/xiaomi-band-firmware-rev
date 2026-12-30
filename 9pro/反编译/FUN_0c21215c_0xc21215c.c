// FUN_0c21215c @ 0xc21215c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c21215c(int param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char cVar6;
  short sVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  short sVar11;
  int iVar12;
  undefined4 *puStack_3c;
  int iStack_38;
  
  if (param_2 == 0) {
    uVar4 = 0x2c698273;
  }
  else {
    FUN_0c06b0e8(6,0x2c69829d,0x2c7ad4c0,0x2c69916a);
    pcRam200cab78 = (char *)FUN_0c071170(0x84);
    if (pcRam200cab78 != (char *)0x0) {
      FUN_0c066740(pcRam200cab78,0x84);
      pcVar1 = pcRam200cab78;
      if (param_1 == 0) {
        return;
      }
      *(int *)(pcRam200cab78 + 0x18) = param_2;
      *(int *)(pcVar1 + 0x20) = param_1;
      iVar2 = FUN_0c3be6a0(param_2);
      *(int *)(pcVar1 + 0xc) = iVar2;
      if (iVar2 == 0) {
        FUN_0c06b0e8(3,0x2c698273,0x2c6923b3,0x2c6990f2);
      }
      else {
        FUN_0c066740(0x200cac08,0xc);
        FUN_0c1f0074(iVar2,0);
        uVar4 = FUN_0c0645e0(0x2c6976a4);
        uVar4 = miwear_dfx_file_manager_set_sync_buffer_to_file_space(iVar2,uVar4,0,0,0);
        uVar8 = async_cb();
        FUN_0c1f01a2(uVar4,uVar8);
        puVar3 = (undefined4 *)FUN_0c06e718(0x200cac00);
        uVar4 = FUN_0c1debbc(iVar2);
        FUN_0c2eee14(uVar4,0x200caba4,0xff,0);
        if (puVar3[2] == 0) {
          check_support_language(uVar4,0x2c6bc2c8,puVar3[1]);
        }
        else {
          check_support_language(uVar4,0x2c657cad,puVar3[2],puVar3[1],*puVar3);
        }
        FUN_0c1bafe2(uVar4,2,0,0xc3);
        uRam200cac08 = uVar4;
        uVar4 = FUN_0c20ec64(iVar2,0x2c689dc0,_gattc_enable_cccd);
        FUN_0c1bafe2(uVar4,4,6,0xfffffffc);
        close_sync_timer(uVar4,&UNK_0c294639,7,0);
        uRam200cac0c = uVar4;
        uVar4 = FUN_0c20ec64(iVar2,0x2c6982f6,0xff277af7);
        FUN_0c1bafe2(uVar4,6,0xfffffffa,0xfffffffc);
        close_sync_timer(uVar4,&UNK_0c294691,7,0);
        if (cRam200cac14 == '\x01') {
          uVar8 = 0x2c6982f6;
        }
        else {
          uVar8 = 0x2c697ac2;
        }
        uRam200cac10 = uVar4;
        FUN_0c3bda96(uVar4,uVar8);
      }
      FUN_0c1bbaba(*(undefined4 *)(pcVar1 + 0xc),0x10);
      FUN_0c1bba44(*(undefined4 *)(pcVar1 + 0xc),1);
      pcVar1 = pcRam200cab78;
      if (pcRam200cab78 != (char *)0x0) {
        uVar4 = FUN_0c3be6a0(*(undefined4 *)(pcRam200cab78 + 0x18));
        *(undefined4 *)(pcVar1 + 0x10) = uVar4;
        FUN_0c3be6bc(uVar4,1);
        uVar8 = *(undefined4 *)(pcVar1 + 0x10);
        uVar4 = FUN_0c0645e0(0x2c6976a4);
        FUN_0c4340b0(uVar8,uVar4,0);
        iVar2 = *(int *)(pcVar1 + 0x10);
        if ((iVar2 != 0) && (pcRam200cab78 != (char *)0x0)) {
          sVar11 = 0x3b;
          iVar9 = 0;
          iStack_38 = 0x200a31a8;
          do {
            iVar10 = 0;
            sVar7 = 0x11;
            iVar12 = iStack_38;
            puStack_3c = (undefined4 *)(iVar9 * 8 + 0x2c699978);
            while( true ) {
              uVar4 = FUN_0c1deba0(iVar2);
              ingore_call_or_msg(uVar4,*puStack_3c);
              FUN_0c1baf42(uVar4,(int)sVar7,(int)sVar11);
              FUN_0c1bba44(uVar4,2);
              close_sync_timer(uVar4,&UNK_0c294581,7,iVar12);
              *(undefined4 *)(pcRam200cab78 + (iVar10 + iVar9 * 2) * 4 + 100) = uVar4;
              uVar4 = FUN_0c1debbc(uVar4);
              FUN_0c1baf58(uVar4,0x38,0x25);
              uVar8 = async_cb();
              FUN_0c1c303a(uVar4,uVar8,0);
              uVar8 = FUN_0c2f3b20(0x200c9c9c);
              FUN_0c1c305a(uVar4,uVar8,0);
              FUN_0c1c304a(uVar4,0x99,0);
              FUN_0c1c308a(uVar4,2,0);
              get_connect_state(uVar4,3);
              if (iVar9 == 3) {
                uVar5 = 0x2c69831c;
                uVar8 = 0x2c698330;
              }
              else {
                uVar5 = 0x2c697a9d;
                uVar8 = 0x2c697ab0;
              }
              uVar8 = FUN_0c0645fa(uVar8,uVar5);
              vibrate_custom_timer_cb(uVar4,uVar8);
              FUN_0c1bafe2(uVar4,2,0,0x4d);
              iVar12 = iVar12 + 0x10;
              sVar7 = sVar7 + 0x9e;
              if (iVar10 != 0) break;
              iVar10 = 1;
              puStack_3c = puStack_3c + 1;
            }
            iVar9 = iVar9 + 1;
            iStack_38 = iStack_38 + 0x20;
            sVar11 = sVar11 + 0x92;
          } while (iVar9 != 4);
          uVar4 = FUN_0c1bf09c(iVar2);
          FUN_0c1baf42(uVar4,0,0x2ce);
          FUN_0c1b916c(uVar4,0x10);
          uVar8 = FUN_0c1c13a8();
          FUN_0c1c2f3a(uVar4,uVar8,0);
          FUN_0c1c2faa(uVar4,0);
        }
        func_0x0c4349c0(0x200caa90,0,0x10);
        iVar2 = weatherCurrentHumidity(0x2c69834e,0x2c698343);
        if ((iVar2 - 1U < 0x10) &&
           (iVar2 = weatherCurrentChanceOfRain(0x2c69834e,0x2c698343,0x200caa90,0x10),
           iVar2 - 1U < 0x10)) {
          cVar6 = cRam200caa98;
          if (cRam200caa98 != '\0') {
            cVar6 = '\x01';
          }
        }
        else {
          FUN_0c06b0e8(3,0x2c698367,0x2c6923b3,0x2c69937d);
          FUN_0c06b0e8(3,0x2c69838c,0x2c6923b3,0x2c699478);
          cVar6 = '\0';
        }
        *pcVar1 = cVar6;
        uVar4 = FUN_0c1deba0(*(undefined4 *)(pcVar1 + 0x18));
        *(undefined4 *)(pcVar1 + 0x14) = uVar4;
        ingore_call_or_msg(uVar4,0x2c6983b3);
        FUN_0c1bafe2(*(undefined4 *)(pcVar1 + 0x14),5,0);
        if ((pcRam200cab78 != (char *)0x0) && (*(int *)(pcVar1 + 0x18) != 0)) {
          uVar4 = lv_led();
          FUN_0c3bda96(uVar4,0x2c6983dd);
          FUN_0c1baf58(uVar4,0xa0,0x50);
          FUN_0c3bdaba(uVar4,0xff277af7);
          FUN_0c1c309a(uVar4,0x28,0);
          FUN_0c1bafe2(uVar4,5,0,0xfffffffc);
          close_sync_timer(uVar4,&UNK_0c28e9b9,7,0);
          *(undefined4 *)(pcRam200cab78 + 8) = uVar4;
        }
        FUN_0c1bba44(*(undefined4 *)(pcVar1 + 0x10),1);
      }
      FUN_0c3c8980(&UNK_0c2920b5);
      return;
    }
    uVar4 = 0x2c6982bb;
    pcRam200cab78 = (char *)0x0;
  }
  FUN_0c06b0e8(3,uVar4,0x2c6923b3,0x2c69916a);
  return;
}


