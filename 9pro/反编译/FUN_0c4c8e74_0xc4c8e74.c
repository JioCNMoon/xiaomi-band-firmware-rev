// FUN_0c4c8e74 @ 0xc4c8e74  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c4cc102) */

int * FUN_0c4c8e74(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  
  uVar3 = FUN_0c4ca1c8(0x2c7affb0);
  if (3 < uVar3) {
    draw_alipay_select_list(0x2c7b0834);
  }
  if (*(int *)(param_1 + 0x55c) == 0) {
    piVar4 = (int *)hula_hoop(0x14);
    if (piVar4 != (int *)0x0) {
      func_0x0c4349c0(piVar4,0,0x14);
      *(int **)(param_1 + 0x55c) = piVar4;
      *piVar4 = param_1;
      *(undefined1 *)(piVar4 + 2) = 0;
      iVar5 = refresh_pay_nfc_page_for_language();
      piVar4[1] = iVar5;
      iVar5 = hula_hoop(8);
      piVar4[3] = iVar5;
      if (iVar5 == 0) {
        FUN_0c0ec730(piVar4[1]);
        piVar4 = (int *)FUN_0c070790(piVar4);
        return piVar4;
      }
      *(int *)iVar5 = iVar5;
      *(int *)(iVar5 + 4) = iVar5;
      FUN_0c4c7f40();
      iVar2 = *(int *)(iRam200aef44 + 4);
      iVar5 = iRam200aef44;
      while( true ) {
        iVar1 = iVar2;
        if (iVar5 == 0x200aef40) {
          return (int *)0xffffffff;
        }
        if (*(short *)(*(int *)(iVar5 + 0xc) + 6) == *(short *)(param_1 + 0xe)) break;
        iVar2 = *(int *)(iVar1 + 4);
        iVar5 = iVar1;
      }
      *(undefined **)(*(int *)(iVar5 + 0xc) + 0x10) = &UNK_0c5488b5;
      return (int *)0x0;
    }
  }
  else {
    piVar4 = (int *)FUN_0c4ca1c8(0x2c7affb0);
    if (piVar4 != (int *)0x0) {
      piVar4 = (int *)FUN_0c06aeb8(6,0x2c7b0858);
      return piVar4;
    }
  }
  return piVar4;
}


