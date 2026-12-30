// on_destroy @ 0xc1b8ab4  (thumb)

undefined4 on_destroy(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  byte bVar4;
  byte bVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  bool bVar10;
  undefined8 uVar11;
  undefined4 uStack_60;
  undefined1 auStack_5c [64];
  
  iVar1 = FUN_0c1b095e();
  if (iVar1 == -1) {
    return 0xffffffff;
  }
  iVar1 = *(int *)(param_1 + 0x10);
  piVar9 = *(int **)(param_1 + 4);
  if ((*(char *)(iVar1 + 0xa0) != '\x04') && (*(char *)(iVar1 + 0xa0) != '\x02')) {
    if (*(int *)(iVar1 + 0x148) != 0) {
      func_0x0c187a16(iVar1);
      *(undefined4 *)(iVar1 + 0x148) = 0;
    }
    iVar8 = *piVar9;
    uStack_60 = 0;
    func_0x0c4349c0(auStack_5c);
    if (*(char *)(iVar8 + 3) == '\0') {
      uVar2 = FUN_0c1b08e8();
      func_0x0c068350(&uStack_60,0x3f,0x2c67ca2a,uVar2);
    }
    else {
      bVar4 = *(byte *)(iVar8 + 2);
      bVar5 = bVar4 & 0xf;
      if (bVar5 == 2) {
        func_0x0c068350(&uStack_60,0x3f,0x2c67c162);
      }
      else {
        if (bVar5 != 1) goto LAB_0c1b8ad4;
        uVar2 = FUN_0c1b08e8();
        if ((bVar4 & 0xf) == 1) {
          uVar7 = (uint)*(ushort *)(iVar8 + 9);
        }
        else {
          uVar7 = 0xffffffff;
        }
        func_0x0c068350(&uStack_60,0x3f,0x2c67c16f,uVar2,uVar7);
      }
    }
    func_0x0c4349c0(0x200bee28,0,0x100);
    func_0x0c189790(iVar1 + 0x20,&UNK_0c234755,&uStack_60,1);
    iVar3 = func_0x0c434888(0x200bee28);
    if (iVar3 != 0) {
      if ((char)piVar9[1] != '\0') {
        nfc_readcard_success(iVar1,0x200bee28);
        uVar11 = draw_today_report_point();
        cVar6 = '\0';
        *(undefined8 *)(iVar1 + 0x168) = uVar11;
        goto LAB_0c1b8ad6;
      }
      bVar4 = *(byte *)(iVar8 + 2) & 0xf;
      if (bVar4 == 1) {
        bVar10 = *(short *)*piVar9 == 9;
LAB_0c1b8bda:
        if (!bVar10) goto LAB_0c1b8ad4;
      }
      else if (bVar4 == 2) {
        bVar10 = *(short *)*piVar9 == 7;
        goto LAB_0c1b8bda;
      }
      if (*(char *)(iVar1 + 0x150) == '\x01') {
        func_0x0c064a70(0x200bee28);
      }
      if ((*(char *)(iVar1 + 0xa0) == '\0') && (*(int *)(iVar1 + 0x144) == 0)) {
        cVar6 = '\x02';
      }
      else {
        cVar6 = '\0';
        if ((*(byte *)(iVar8 + 2) & 0xf) == 2) {
          if (*(int *)(iVar1 + 0x160) == 0) {
            cVar6 = '\x02';
          }
          else if ((*(int *)(iVar1 + 0x160) == 1) &&
                  (iVar8 = *(int *)(iVar1 + 0x158), *(int *)(iVar8 + 0x20) == *(int *)(iVar8 + 0x24)
                  )) {
            if ((int)((uint)*(byte *)(iVar8 + 0x14) << 0x1f) < 0) {
              uVar7 = *(uint *)(iVar8 + 0x18);
            }
            else {
              uVar7 = (uint)(*(byte *)(iVar8 + 0x14) >> 1);
            }
            cVar6 = (uVar7 == 0) << 1;
          }
        }
      }
      goto LAB_0c1b8ad6;
    }
  }
LAB_0c1b8ad4:
  cVar6 = '\n';
LAB_0c1b8ad6:
  uStack_60 = CONCAT31(uStack_60._1_3_,cVar6);
  piVar9 = (int *)func_0x0c17fd9c(0x14);
  if (piVar9 != (int *)0x0) {
    func_0x0c4349c0(piVar9,0,0x14);
    func_0x0c474948(piVar9);
    *piVar9 = 0x2c67c5e0;
  }
  piVar9[4] = *(int *)(param_1 + 0x10);
  (**(code **)(*piVar9 + 0x18))(piVar9,&uStack_60,0);
  (**(code **)(*piVar9 + 0x14))(piVar9);
  FUN_0c1b1cdc(piVar9);
  nfc_trade_resp_callback(iVar1);
  return 0;
}


