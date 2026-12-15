// FUN_0c761d44 @ 0xc761d44  (thumb)

undefined4 FUN_0c761d44(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  byte *pbVar7;
  int iVar8;
  byte *pbVar9;
  bool bVar10;
  byte *pbStack_c4;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined2 uStack_ac;
  byte abStack_a8 [127];
  byte abStack_29 [5];
  
  if (param_3 == 0) {
    FUN_0ca4ef40(3,0,0x2cc8ab10,0x2cbe2cf8,0x2cddb904);
    return 0;
  }
  iVar3 = FUN_0c901054();
  if ((((iVar3 != 0) && (*(char *)(iVar3 + 0x100) != '\0')) && (*(char *)(iVar3 + 0xa0) != '\0')) &&
     (*(char *)(iVar3 + 0x20) != '\0')) {
    iVar8 = param_1 + 0x22e;
    FUN_0ca46938(iVar8,200,0x2cc8ab38,iVar3 + 0x100);
    iVar4 = func_0x0c5975d8(iVar3 + 0xa0);
    if (iVar4 < 1) {
      pbVar5 = abStack_a8;
    }
    else {
      pbVar9 = (byte *)(iVar3 + 0x9f);
      pbVar7 = pbVar9 + iVar4;
      iVar4 = 0;
      do {
        pbVar9 = pbVar9 + 1;
        bVar1 = *pbVar9;
        if (((bVar1 & 0xffffffdf) - 0x41 < 0x1a) || (iVar6 = iVar4 + 3, bVar1 - 0x30 < 10)) {
          if (iVar4 == 0x7f) {
            pbVar5 = abStack_29;
            goto LAB_0c761e54;
          }
          abStack_a8[iVar4] = bVar1;
          iVar6 = iVar4 + 1;
        }
        else {
          pbVar5 = abStack_a8 + iVar4;
          if (0x7f < iVar6) goto LAB_0c761e54;
          abStack_a8[iVar4] = 0x25;
          abStack_a8[iVar4 + 1] = *(byte *)((*pbVar9 >> 4) + 0x2cbe91c4);
          abStack_a8[iVar4 + 2] = *(byte *)((*pbVar9 & 0xf) + 0x2cbe91c4);
        }
        iVar4 = iVar6;
      } while (pbVar7 != pbVar9);
      pbVar5 = abStack_a8 + iVar6;
    }
LAB_0c761e54:
    pbStack_c4 = abStack_a8;
    *pbVar5 = 0;
    iVar4 = func_0x0c5975d8(iVar8);
    FUN_0ca4e92c(iVar8,pbStack_c4,199 - iVar4);
    iVar4 = func_0x0c5975d8(iVar8);
    FUN_0ca4e92c(iVar8,0x2cc8ab68,199 - iVar4);
    uStack_bc = *(uint *)(iVar3 + 0x20);
    uStack_b8 = *(undefined4 *)(iVar3 + 0x24);
    uStack_b4 = *(undefined4 *)(iVar3 + 0x28);
    uStack_b0 = *(undefined4 *)(iVar3 + 0x2c);
    uStack_ac = *(undefined2 *)(iVar3 + 0x30);
    iVar3 = func_0x0c5975d8(&uStack_bc);
    if (iVar3 == 0x11) {
      iVar3 = (uStack_bc & 0xff) - 0x3a;
      if (iVar3 != 0) {
        iVar3 = 1;
      }
      bVar10 = uStack_bc._1_1_ != ':';
      if (bVar10) {
        *(char *)((int)&uStack_bc + iVar3) = uStack_bc._1_1_;
      }
      if (bVar10) {
        iVar3 = iVar3 + 1;
      }
      bVar10 = uStack_bc._2_1_ != ':';
      if (bVar10) {
        *(char *)((int)&uStack_bc + iVar3) = uStack_bc._2_1_;
      }
      if (bVar10) {
        iVar3 = iVar3 + 1;
      }
      bVar10 = uStack_bc._3_1_ != ':';
      if (bVar10) {
        *(char *)((int)&uStack_bc + iVar3) = uStack_bc._3_1_;
      }
      if (bVar10) {
        iVar3 = iVar3 + 1;
      }
      bVar10 = (char)uStack_b8 != ':';
      if (bVar10) {
        *(char *)((int)&uStack_bc + iVar3) = (char)uStack_b8;
      }
      if (bVar10) {
        iVar3 = iVar3 + 1;
      }
      bVar10 = uStack_b8._1_1_ != ':';
      if (bVar10) {
        *(char *)((int)&uStack_bc + iVar3) = uStack_b8._1_1_;
      }
      if (bVar10) {
        iVar3 = iVar3 + 1;
      }
      bVar10 = uStack_b8._2_1_ != ':';
      if (bVar10) {
        *(char *)((int)&uStack_bc + iVar3) = uStack_b8._2_1_;
      }
      if (bVar10) {
        iVar3 = iVar3 + 1;
      }
      bVar10 = uStack_b8._3_1_ != ':';
      if (bVar10) {
        *(char *)((int)&uStack_bc + iVar3) = uStack_b8._3_1_;
      }
      if (bVar10) {
        iVar3 = iVar3 + 1;
      }
      bVar10 = (char)uStack_b4 != ':';
      if (bVar10) {
        *(char *)((int)&uStack_bc + iVar3) = (char)uStack_b4;
      }
      if (bVar10) {
        iVar3 = iVar3 + 1;
      }
      bVar10 = uStack_b4._1_1_ != ':';
      if (bVar10) {
        *(char *)((int)&uStack_bc + iVar3) = uStack_b4._1_1_;
      }
      if (bVar10) {
        iVar3 = iVar3 + 1;
      }
      bVar10 = uStack_b4._2_1_ != ':';
      if (bVar10) {
        *(char *)((int)&uStack_bc + iVar3) = uStack_b4._2_1_;
      }
      if (bVar10) {
        iVar3 = iVar3 + 1;
      }
      bVar10 = uStack_b4._3_1_ != ':';
      if (bVar10) {
        *(char *)((int)&uStack_bc + iVar3) = uStack_b4._3_1_;
      }
      if (bVar10) {
        iVar3 = iVar3 + 1;
      }
      bVar10 = (char)uStack_b0 != ':';
      if (bVar10) {
        *(char *)((int)&uStack_bc + iVar3) = (char)uStack_b0;
      }
      if (bVar10) {
        iVar3 = iVar3 + 1;
      }
      bVar10 = uStack_b0._1_1_ != ':';
      if (bVar10) {
        *(char *)((int)&uStack_bc + iVar3) = uStack_b0._1_1_;
      }
      if (bVar10) {
        iVar3 = iVar3 + 1;
      }
      bVar10 = uStack_b0._2_1_ != ':';
      if (bVar10) {
        *(char *)((int)&uStack_bc + iVar3) = uStack_b0._2_1_;
      }
      if (bVar10) {
        iVar3 = iVar3 + 1;
      }
      bVar10 = uStack_b0._3_1_ != ':';
      if (bVar10) {
        *(char *)((int)&uStack_bc + iVar3) = uStack_b0._3_1_;
      }
      if (bVar10) {
        iVar3 = iVar3 + 1;
      }
      if ((char)uStack_ac != ':') {
        *(char *)((int)&uStack_bc + iVar3) = (char)uStack_ac;
        iVar3 = iVar3 + 1;
      }
      *(undefined1 *)((int)&uStack_bc + iVar3) = 0;
    }
    iVar3 = func_0x0c5975d8(iVar8);
    FUN_0ca4e92c(iVar8,&uStack_bc,199 - iVar3);
    func_0x0c595ce8(param_1 + 0x17c,iVar8);
  }
  uVar2 = (*(code *)0x1c0655f5)(param_1 + 0x17c,param_2,param_3,param_4);
  return uVar2;
}


