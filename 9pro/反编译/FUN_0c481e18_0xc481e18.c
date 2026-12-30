// FUN_0c481e18 @ 0xc481e18  (thumb)

void FUN_0c481e18(undefined4 param_1,undefined4 param_2,uint param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  char *pcVar6;
  int iVar7;
  
  uVar2 = FUN_0c1c073c(param_1,0);
  iVar3 = FUN_0c258796(param_1,uVar2);
  iVar4 = FUN_0c0e10b8();
  puVar5 = (undefined4 *)FUN_0c1c073c(iVar3,0);
  if (puVar5 == (undefined4 *)0x0) {
    uRam200ae1ec = param_2;
    puVar5 = (undefined4 *)FUN_0c25f640(iVar3);
    is_group_def();
    puVar5[4] = param_2;
    iVar7 = FUN_0c0e10b8();
    FUN_0c06b0e8(6,0x2c79de04,0x2c6bf31a,0x2c79e982,iVar7 - iVar4);
    cRam200cddf8 = '\0';
    iRam200cddf4 = 0;
    arc_img_src(puVar5,0xf0002,&UNK_0c2f8f01);
    arc_img_src(puVar5,0xf0003,&UNK_0c2fb739,param_2);
  }
  else {
    if ((param_3 & 3) == 0) {
      if ((iRam200cddf4 != 0) && (cRam200cddf8 != '\0')) {
        iVar4 = lv_list();
        iVar7 = (int)*(short *)(puVar5 + 0x20);
        if (iVar7 < 0) {
          iVar4 = (int)(short)((short)iVar4 - *(short *)(puVar5 + 0x20));
          FUN_0c06b0e8(3,0x2c79dd87,0x2c6bf31a,0x2c79ece9,iVar7);
          FUN_0c06b0e8(6,0x2c79dda6,0x2c6bf31a,0x2c79ece9,iVar7 + iVar4,iVar4);
        }
        uVar2 = uRam200cddfc;
        iVar7 = FUN_0c27a9d0(uRam200cddfc);
        if (iVar7 < 0) {
          FUN_0c06b0e8(3,0x2c79ddcc,0x2c6bf31a,0x2c79ece9,uVar2);
        }
        else {
          FUN_0c27b058(puVar5,iRam200cddf4,iVar4,puVar5[4]);
        }
      }
      if (((param_3 & 4) != 0) && (cVar1 = *(char *)puVar5[4], ins_text(puVar5), cVar1 == '\0')) {
        if (*(char *)((int)puVar5 + 0x92) == '\x01') {
          *(undefined2 *)((int)puVar5 + 0xb6) = 0x80;
          *(undefined2 *)(puVar5 + 0x2e) = *(undefined2 *)((int)puVar5 + 0xa2);
          *(undefined1 *)((int)puVar5 + 0xb5) = 0;
          *(undefined2 *)(puVar5 + 0x31) = 0;
          FUN_0c3be0e4(puVar5);
          puVar5[0xb4] = *(undefined4 *)(puVar5[0x25] + 8);
        }
        else {
          FUN_0c06b0e8(4,0x2c79dde6,0x2c6bf31a,0x2c79eab9,*(char *)((int)puVar5 + 0x92));
        }
      }
      iRam200cddf4 = 0;
      cRam200cddf8 = '\0';
      uRam200cddfc = 0;
    }
    else {
      ins_text();
    }
    FUN_0c45fe5c(*puVar5);
  }
  pcVar6 = (char *)puVar5[4];
  if (pcVar6 == (char *)0x0) {
    FUN_0c06b0e8(3,0x2c79de28,0x2c6bf31a,0x2c79e9a7);
  }
  else {
    iVar4 = *(int *)(iVar3 + 0x24);
    if ((iVar4 == 0) || (param_3 != 0)) {
      if (*pcVar6 == '\0') {
        uVar2 = (**(code **)(iRam200a1de8 + 0x24))(0xf);
        FUN_0c473de8(iVar3,iVar4,uVar2);
      }
      else {
        if (*pcVar6 == '\x02') {
          if ((byte)pcVar6[1] < 0xb) {
            uVar2 = *(undefined4 *)((uint)(byte)pcVar6[1] * 0xc + 0x2c69c228);
          }
          else {
            uVar2 = 0;
          }
        }
        else {
          uVar2 = 0x2c6bd703;
        }
        uVar2 = FUN_0c0645e0(uVar2);
        FUN_0c473db8(iVar3,iVar4,uVar2);
      }
    }
  }
  return;
}


