// FUN_0c4d5bf0 @ 0xc4d5bf0  (thumb)

undefined4 FUN_0c4d5bf0(undefined4 param_1,char *param_2)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  undefined2 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char cVar7;
  char cVar8;
  int iVar9;
  int iVar10;
  char cStack_48;
  char cStack_47;
  char cStack_44;
  char cStack_43;
  char cStack_40;
  undefined1 uStack_3f;
  
  iVar2 = FUN_0c4cd4ac();
  if (iVar2 == 0) {
    iVar2 = FUN_0c4ca1c8(0x2c7b1318);
    if (iVar2 != 0) {
      draw_alipay_select_list(0x2c7b6824,0x2c7b6c1c,param_1);
      return 0xffffffff;
    }
  }
  else {
    cStack_40 = *param_2;
    if (cStack_40 == '\x02') {
      if (param_2[1] == '\x13') {
        uVar3 = FUN_0c4ca1c8(0x2c7b1318);
        if (3 < uVar3) {
          uVar5 = 0x2c7b6848;
          if (*(char *)(iVar2 + 0x7db) == '\0') {
            uVar5 = 0x2c7b6850;
          }
          draw_alipay_select_list(0x2c7b687c,0x2c7b679c,uVar5);
        }
        uStack_3f = *(undefined1 *)(iVar2 + 0x7db);
        puVar4 = (undefined2 *)hula_hoop(0x70);
        if (puVar4 != (undefined2 *)0x0) {
          *(char **)(puVar4 + 6) = &cStack_40;
          *puVar4 = 0x15;
          puVar4[4] = 1;
          iVar2 = hula_hoop(0x20);
          if (iVar2 == 0) {
            FUN_0c0e0aa0(puVar4);
          }
          else {
            uVar1 = func_0x0c513ac8(param_2[1],puVar4,iVar2,0x20);
            iVar9 = FUN_0c4cdc20(param_1,iVar2,uVar1,0,0);
            FUN_0c0e0aa0(iVar2);
            FUN_0c0e0aa0(puVar4);
            if (iVar9 == 0) {
              return 0;
            }
          }
        }
      }
      else if (param_2[1] == '\x14') {
        if (param_2[0x10] == '\x01') {
          iVar9 = 0x18;
          cVar7 = '\x03';
          iVar10 = 1;
        }
        else {
          if (param_2[0x10] != '\x02') {
            return 0xffffffff;
          }
          iVar9 = 0;
          iVar10 = 0;
          cVar7 = '\x02';
        }
        cVar8 = param_2[0x11];
        cStack_48 = '\x05' - cVar8;
        cStack_47 = cVar7;
        if (pcRam200ee938 != (code *)0x0) {
          (*pcRam200ee938)(*(undefined2 *)(iVar2 + 0x80c),&cStack_48);
          cVar8 = param_2[0x11];
        }
        uVar3 = FUN_0c4ca1c8(0x2c7b1318);
        if (3 < uVar3) {
          uVar5 = 0x2c7b678c;
          uVar6 = 0x2c7b679c;
          if (cVar8 == '\0') {
            uVar5 = 0x2c7b6794;
          }
          if (cVar7 != '\x02') {
            uVar6 = 0x2c7b67a4;
          }
          draw_alipay_select_list(0x2c7b685c,uVar5,uVar6);
        }
        cStack_44 = cVar7;
        cStack_43 = cVar8;
        FUN_0c4cd4d0(&UNK_0c555a35,&cStack_44);
        FUN_0c068350(&cStack_40,0x20,0x2c7b6878,*(undefined4 *)(iVar10 * 4 + 0x2c7b6c30));
        iVar2 = scroll_to_page(&cStack_40,iVar2 + 0x7c4 + iVar9,0x18);
        if (iVar2 != 0) {
          iVar2 = 3;
        }
        cStack_40 = (char)iVar2;
        iVar2 = hula_hoop(0x20);
        if (iVar2 != 0) {
          uVar1 = func_0x0c513d18(*param_2,param_2[1],&cStack_40,iVar2,0x20);
          iVar9 = FUN_0c4cdc20(param_1,iVar2,uVar1,0,0);
          FUN_0c0e0aa0(iVar2);
          if (iVar9 == 0) {
            return 0;
          }
        }
      }
    }
  }
  return 0xffffffff;
}


