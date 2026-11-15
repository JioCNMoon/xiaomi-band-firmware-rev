// goto_destroy @ 0xc0fb18c  (thumb)

void goto_destroy(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  
  piVar8 = *(int **)(param_1 + 0x30);
  iVar10 = *(int *)(param_1 + 0x34);
  uVar1 = FUN_0c0f81c6(piVar8);
  iVar9 = 0;
  iVar7 = *piVar8;
  func_0x0c0ff6c0(piVar8,0x47,uVar1,1,0,0);
  wxpay_send2bt(piVar8);
  iVar11 = *piVar8;
  do {
    if (piVar8[4] <= iVar9) {
      uVar1 = alipay_get_productModel(iVar10,*(undefined4 *)(iVar7 + 0x34),iVar7 + 0x14,piVar8[4],4)
      ;
      *(undefined4 *)(iVar7 + 0x34) = uVar1;
      uVar1 = alipay_get_productModel(iVar10,*(undefined4 *)(iVar7 + 0x40),iVar7 + 0x18,piVar8[4],1)
      ;
      *(undefined4 *)(iVar7 + 0x40) = uVar1;
      uVar1 = alipay_get_productModel(iVar10,*(undefined4 *)(iVar7 + 0x44),iVar7 + 0x24,piVar8[9],8)
      ;
      *(undefined4 *)(iVar7 + 0x44) = uVar1;
      uVar1 = alipay_get_productModel
                        (iVar10,*(undefined4 *)(iVar7 + 0x30),iVar7 + 0x10,piVar8[7],0x10);
      *(undefined4 *)(iVar7 + 0x30) = uVar1;
      uVar1 = alipay_get_productModel(iVar10,*(undefined4 *)(iVar7 + 0x38),iVar7 + 0x1c,piVar8[8],4)
      ;
      *(undefined4 *)(iVar7 + 0x38) = uVar1;
      uVar1 = alipay_get_productModel
                        (iVar10,*(undefined4 *)(iVar7 + 0x48),iVar7 + 0x20,(int)(short)piVar8[0xc],
                         0xc);
      *(undefined4 *)(iVar7 + 0x48) = uVar1;
      uVar1 = alipay_get_productModel
                        (iVar10,*(undefined4 *)(iVar7 + 0x3c),iVar7 + 0xc,
                         *(undefined1 *)((int)piVar8 + 0x33),8);
      *(undefined4 *)(iVar7 + 0x3c) = uVar1;
      *(int *)(param_1 + 0x30) = piVar8[1];
      if (0 < *(int *)(*(int *)(iVar10 + 0x10) + 0xc)) {
        widget_enable(iVar10);
      }
      return;
    }
    iVar4 = *(int *)(iVar11 + 0x34);
    iVar5 = iVar9 * 4;
    uVar6 = *(uint *)(iVar4 + iVar9 * 4);
    uVar2 = uVar6 & 0x7f;
    if (uVar2 < 0x47) {
      if (uVar2 < 0x45) {
        if (uVar2 == 0x38) {
          iVar3 = 100;
          iVar5 = iVar9;
          do {
            uVar2 = *(uint *)(iVar4 + iVar5 * 4);
            if ((uVar2 & 0x7f) != 0x38) break;
            iVar3 = iVar3 + -1;
            iVar5 = iVar5 + ((uVar2 >> 7) - 0xfffffe);
          } while (iVar3 != 0);
          func_0x0c0ff568(piVar8,iVar9);
        }
      }
      else {
LAB_0c0fb2ac:
        if (*(char *)((int)piVar8 + 0x36) != '\0') {
          *(uint *)(iVar4 + iVar5) = *(uint *)(iVar4 + iVar5) | 0x8000;
        }
        if (*(char *)(iVar11 + 7) != '\0') {
          *(char *)(iVar5 + iVar4 + 3) = *(char *)(iVar11 + 6) + '\x01';
        }
      }
    }
    else if ((uVar2 - 0x47 < 2) &&
            ((*(char *)((int)piVar8 + 0x36) != '\0' || (*(char *)(iVar11 + 7) != '\0')))) {
      *(uint *)(iVar4 + iVar5) = uVar6 & 0xffffff80 | 0x46;
      goto LAB_0c0fb2ac;
    }
    iVar9 = iVar9 + 1;
  } while( true );
}


