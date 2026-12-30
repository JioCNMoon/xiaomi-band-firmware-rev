// FUN_0c9530ac @ 0xc9530ac  (thumb)

void FUN_0c9530ac(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *unaff_r7;
  
  uVar1 = func_0x0ca01068();
  iVar2 = func_0x0ca001a0(param_1);
  if (uVar1 < 0xd) {
    switch(uVar1) {
    case 1:
      if ((*(char *)(iVar2 + 0x2c5) != '\0') && (*(char *)(iVar2 + 0x2cd) != '\0')) {
        func_0x0ca00aa0(*(undefined4 *)(iVar2 + 0x260));
      }
      iVar3 = func_0x0ca00bc0(*(undefined4 *)(iVar2 + 0x25c),0);
      if ((iVar3 != 0) && (*(int *)(iVar3 + 4) != 0)) {
        FUN_0c95241c(iVar2);
      }
      func_0x0ca00e68(*(undefined4 *)(iVar2 + 0x25c),&UNK_0ca108dd);
      func_0x0ca00e68(*(undefined4 *)(iVar2 + 0x25c),&UNK_0ca108a9);
      func_0x0ca00e68(*(undefined4 *)(iVar2 + 0x25c),&UNK_0ca12771);
      func_0x0ca00e68(*(undefined4 *)(iVar2 + 0x25c),&UNK_0ca127bd);
      func_0x0ca00aa0(*(undefined4 *)(iVar2 + 0x264));
      if ((*(char *)(iVar2 + 0x30c) == '\0') && (iVar3 = func_0x0ca00f78(), iVar3 != 0)) {
        func_0x0ca00650();
        uVar5 = func_0x0ca00be0();
        *(undefined4 *)(iVar2 + 0x318) = uVar5;
        uVar6 = *unaff_r7;
        uVar5 = unaff_r7[1];
        *(undefined1 *)(iVar2 + 0x30c) = 1;
        *(undefined4 *)(iVar2 + 0x310) = uVar6;
        *(undefined4 *)(iVar2 + 0x314) = uVar5;
      }
      break;
    case 8:
    case 0xb:
      update_focus_resident_img(iVar2,param_1);
      if ((*(char *)(iVar2 + 0x2c5) != '\0') && (*(char *)(iVar2 + 0x2cd) != '\0')) {
        func_0x0ca00430(*(undefined4 *)(iVar2 + 0x260));
      }
      FUN_0c952ef4(iVar2,uVar1);
      return;
    case 9:
      update_focus_resident_img(iVar2,param_1);
      if ((*(char *)(iVar2 + 0x30c) == '\0') && (iVar3 = func_0x0ca00f78(), iVar3 != 0)) {
        func_0x0ca00650();
        uVar5 = func_0x0ca00be0();
        *(undefined4 *)(iVar2 + 0x318) = uVar5;
        uVar5 = unaff_r7[1];
        *(undefined4 *)(iVar2 + 0x310) = *unaff_r7;
        *(undefined4 *)(iVar2 + 0x314) = uVar5;
        *(undefined1 *)(iVar2 + 0x30c) = 1;
      }
      uVar5 = notifications_free_focus_data(iVar2);
      FUN_0c952d44(iVar2,uVar5);
      break;
    case 0xc:
      if (*(int *)(iVar2 + 0x26c) != *(int *)(iVar2 + 0x268)) {
        update_focus_resident_img(iVar2,param_1);
        if ((*(char *)(iVar2 + 0x2c7) != '\0') &&
           (8 < (uint)(*(int *)(iVar2 + 0x26c) - *(int *)(iVar2 + 0x268)))) {
          big_work_cb(iVar2);
        }
        iVar3 = notifications_free_focus_data(iVar2);
        iVar4 = func_0x0ca00838(*(undefined4 *)(iVar2 + 0x2d0));
        if ((iVar3 < iVar4) && (0 < iVar4)) {
          iVar7 = 0;
          do {
            while (uVar5 = func_0x0ca00260(*(undefined4 *)(iVar2 + 0x2d0),iVar7), iVar3 == iVar7) {
              iVar7 = iVar3 + 1;
              func_0x0ca004e0(uVar5,1);
              if (iVar4 == iVar7) goto LAB_0c95322c;
            }
            iVar7 = iVar7 + 1;
            func_0x0ca000d8();
          } while (iVar4 != iVar7);
        }
LAB_0c95322c:
        iVar3 = notifications_free_focus_data(iVar2);
        if (iVar3 != *(int *)(iVar2 + 0x28c)) {
          *(float *)(iVar2 + 0x31c) = *(float *)(iVar2 + 0x31c) * 0.5;
          *(float *)(iVar2 + 800) = *(float *)(iVar2 + 800) * 0.5;
        }
      }
    }
  }
  else if (uVar1 == 0x41) {
    iVar2 = func_0x0ca00b80(param_1);
    *(undefined1 *)(iVar2 + 4) = 1;
    return;
  }
  return;
}


