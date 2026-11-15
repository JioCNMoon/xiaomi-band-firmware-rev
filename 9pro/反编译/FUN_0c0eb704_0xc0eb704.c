//  @ 0xc0eb704  (thumb)

undefined4
FUN_0c0eb704(undefined4 param_1,undefined4 param_2,int param_3,uint param_4,undefined4 param_5,
            code *param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_4c [4];
  undefined4 uStack_48;
  undefined4 uStack_44;
  int iStack_40;
  uint uStack_3c;
  undefined4 uStack_38;
  code *pcStack_34;
  
  func_0x0c4349c0(auStack_4c,0,0x2c);
  auStack_4c[0] = 1;
  pcStack_34 = param_6;
  uStack_38 = param_5;
  uStack_48 = param_1;
  uStack_44 = param_2;
  iStack_40 = param_3;
  uStack_3c = param_4;
  func_0x0c06b0e8(6,0x2c642a66,0x2c7439c5,0x2c64667b,param_1,param_3,param_4,param_5);
  if (uStack_3c < 0x1001) {
    uRam200badd8 = uStack_38;
    iRam200baddc = 0;
    func_0x0c03b094(4,&uStack_60);
    uRam200bade0 = uStack_60;
    param_1 = uRam200badd8;
    param_3 = iRam200baddc;
    func_0x0c06b0e8(6,0x2c642ab8,0x2c7439c5,0x2c64667b,uRam200badd8,iRam200baddc,param_4,param_5);
  }
  iVar2 = subscribe_all_protobuf(uStack_48);
  if (iVar2 == -1) {
    func_0x0c06b0e8(3,0x2c642ae3,0x2c7439c5,0x2c64667b,param_1,param_3,param_4,param_5);
  }
  else {
    iVar5 = iVar2 * 0x2f8;
    iVar6 = iVar5 + 0x200ba7e8;
    vitality_remind_enable();
    func_0x0c4349f0(iVar6,auStack_4c,0x2c);
    if ((*(int *)(iVar5 + 0x200ba7dc) == 0) &&
       (common_utils_get_widget_canvas_cont(iVar5 + 0x200ba7dc,&UNK_0c1653a5),
       *(int *)(iVar5 + 0x200ba7dc) == 0)) {
      func_0x0c06b0e8(3,0x2c642b2c,0x2c7439c5,0x2c64667b);
    }
    iVar1 = iVar2 * 0x2f8;
    *(uint *)(iVar1 + 0x200ba790) = uStack_3c;
    *(undefined4 *)(iVar1 + 0x200ba794) = uStack_38;
    iVar3 = func_0x0c0710bc(*(undefined4 *)(iVar1 + 0x200ba7e0),
                            *(int *)(iVar1 + 0x200ba7e4) + iStack_40);
    *(int *)(iVar1 + 0x200ba7e0) = iVar3;
    if (iVar3 == 0) {
      func_0x0c06b0e8(6,0x2c642b5b,0x2c7439c5,0x2c64667b);
      uVar4 = 0xffffffff;
    }
    else {
      func_0x0c4349f0(iVar3 + *(int *)(iVar1 + 0x200ba7e4),uStack_44,iStack_40);
      iVar3 = *(int *)(iVar1 + 0x200ba7e4) + iStack_40;
      *(int *)(iVar1 + 0x200ba7e4) = iVar3;
      if ((0x7fff < iVar3) || (*(int *)(iVar1 + 0x200ba790) == *(int *)(iVar1 + 0x200ba794))) {
        if (*(int *)(iVar2 * 0x2f8 + 0x200ba7dc) == 0) {
          func_0x0c06b0e8(3,0x2c6419da,0x2c640109,0x2c645f0a);
        }
        iVar2 = iVar2 * 0x2f8;
        uStack_60 = *(undefined4 *)(iVar2 + 0x200ba7e0);
        uStack_5c = *(undefined4 *)(iVar2 + 0x200ba7e4);
        *(int *)(iVar2 + 0x200ba648) = iVar6;
        iVar6 = iRam200ba4d8;
        *(undefined1 *)(iVar2 + 0x200ba64c) = 6;
        *(undefined1 *)(iVar2 + 0x200ba668) = 4;
        *(undefined4 *)(iVar2 + 0x200ba674) = 0;
        *(undefined4 *)(iVar2 + 0x200ba678) = 0;
        *(undefined4 *)(iVar2 + 0x200ba67c) = 0;
        *(undefined4 *)(iVar2 + 0x200ba700) = 0;
        *(undefined **)(iVar2 + 0x200ba670) = &UNK_0c165249;
        *(undefined4 *)(iVar2 + 0x200ba704) = uStack_48;
        *(int *)(iVar2 + 0x200ba66c) = iVar6;
        *(undefined4 *)(iVar2 + 0x200ba710) = 1;
        *(int *)(iVar2 + 0x200ba714) = iVar5 + 0x200ba74c;
        func_0x0c4349f0(iVar5 + 0x200ba74c,&uStack_60,8);
        *(undefined4 *)(iVar2 + 0x200ba718) = 0xffffffff;
        *(undefined4 *)(iVar2 + 0x200ba71c) = 0xffffffff;
        *(int *)(iVar6 + 0x10) = *(int *)(iVar6 + 0x10) + 1;
        func_0x0c096d40(iVar6,iVar5 + 0x200ba738,1,&UNK_0c11cea1,&UNK_0c11b9c1);
        return 0;
      }
      if (*(int *)(iVar1 + 0x200ba7dc) == 0) {
        complete_page_create(0,1000,iVar6);
      }
      uVar4 = 0;
    }
    (*pcStack_34)(uStack_48,uVar4);
  }
  return 0;
}


