// FUN_0c4daeb8 @ 0xc4daeb8  (thumb)

short FUN_0c4daeb8(undefined1 *param_1,ushort *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined2 uVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  short sVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  
  sVar7 = 1;
  uVar2 = *(undefined2 *)(*(int *)(*(int *)(param_2 + 0x16) + 0x2f4) + 0xe);
  *param_1 = 1;
  cVar1 = (char)param_2[7];
  if (cVar1 == '\x03') {
    param_1[1] = 1;
    return 4;
  }
  if (cVar1 == '\x05') {
    param_1[1] = 5;
    uVar10 = (uint)param_2[6];
    iVar4 = hula_hoop(uVar10);
    if (iVar4 == 0) {
      iVar4 = FUN_0c4ca1c8(0x2c7b98bc);
      if (iVar4 != 0) {
        draw_alipay_select_list(0x2c7b9bfc,0x2c7bacbc,uVar2,0x142,param_4);
        sVar7 = 1;
      }
    }
    else {
      func_0x0c4349c0(iVar4,0,uVar10);
      iVar9 = *(int *)(param_2 + 0x16);
      uVar8 = (param_2[6] - 2) * 0x8000 >> 0x10;
      if (*param_2 <= uVar8) {
        uVar8 = (uint)*param_2;
      }
      FUN_0c0ec354(*(undefined4 *)(iVar9 + 0x2f0));
      if ((*(int *)(param_2 + 0xc) != 0) && (iVar5 = *(int *)(param_2 + 0x14), iVar5 != 0)) {
        uVar6 = *(ushort *)(*(int *)(param_2 + 0xc) + 2) - 1 & 0xffff;
        sVar7 = 4;
        if (uVar6 < *param_2) {
          while( true ) {
            iVar5 = FUN_0c06674e(iVar4,uVar10 * uVar6 + iVar5,uVar10);
            uVar3 = (short)uVar6 + 1;
            uVar6 = (uint)uVar3;
            if (iVar5 == 0) {
              *(ushort *)(*(int *)(param_2 + 0xc) + 2) = uVar3;
              (*(ushort **)(param_2 + 0xc))[**(ushort **)(param_2 + 0xc) + 2] = uVar3;
              *(ushort *)(param_1 + (uint)**(ushort **)(param_2 + 0xc) * 2 + 2) = uVar3;
              **(short **)(param_2 + 0xc) = **(short **)(param_2 + 0xc) + 1;
              sVar7 = sVar7 + 2;
            }
            if ((**(ushort **)(param_2 + 0xc) == uVar8) || (*param_2 <= uVar6)) break;
            iVar5 = *(int *)(param_2 + 0x14);
          }
        }
        activity_widget_create(*(undefined4 *)(iVar9 + 0x2f0));
        FUN_0c0e0aa0(iVar4);
        return sVar7;
      }
      activity_widget_create(*(undefined4 *)(iVar9 + 0x2f0));
      iVar4 = FUN_0c4ca1c8(0x2c7b98bc);
      if (iVar4 == 0) {
        sVar7 = 4;
      }
      else {
        draw_alipay_select_list(0x2c7b9d6c,0x2c7bacbc,uVar2);
        sVar7 = 4;
      }
    }
  }
  else {
    if (cVar1 == '\0') {
      param_1[1] = 0;
      return 4;
    }
    sVar7 = 0;
  }
  return sVar7;
}


