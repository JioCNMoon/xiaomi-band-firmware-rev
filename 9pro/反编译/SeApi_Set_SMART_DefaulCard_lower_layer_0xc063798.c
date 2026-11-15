// SeApi_Set_SMART_DefaulCard_lower_layer @ 0xc063798  (thumb)

void SeApi_Set_SMART_DefaulCard_lower_layer(char *param_1)

{
  char cVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  float fVar8;
  undefined8 uVar9;
  
  cVar1 = *param_1;
  if (cRam200b5b98 == '\0') {
    return;
  }
  iVar3 = func_0x0c069dfc(0x20097c10);
  if (iVar3 < 0) {
    return;
  }
  fVar8 = (float)FUN_0c062dd0();
  iVar3 = (int)fVar8;
  uVar4 = Smart_Card_process_Lower_LAyer(iVar3);
  cVar2 = func_0x0c045370();
  uVar5 = uRam20097c24;
  if (cVar2 == '\x01') {
    bRam200b59b5 = 0;
    if (((int)uRam20097c24 < 100) && (cVar1 != '\0')) {
      iVar3 = FUN_0c062f54();
      if (iVar3 < *(int *)(*(int *)(iRam20097c20 * 4 + 0x2c5e2f4c) + (0x40000064 - uVar5) * 4)) {
        func_0x0c06b0e8(1,0x2c5e2c95);
        func_0x0c06b0e8(1,0x2c5e2cb7);
      }
      else {
        uRam20097c24 = uRam20097c24 + 1;
      }
    }
    if ((int)uRam20097c24 < 0x50) {
      uRam200b5ba8 = 12600000 / uRam20097ca8;
      iRam200b5bac = 0;
    }
    else {
      uRam200b5ba8 = (uRam20097c24 - 0x50) * 0x5dc + 60000;
      iRam200b5bac = (int)uRam200b5ba8 >> 0x1f;
    }
    uRam200b59a8 = func_0x0c06b470(0);
    uVar6 = (undefined4)((ulonglong)uRam200b59a8 >> 0x20);
    func_0x0c45f3c8(0x2c5e3d0c,uVar6,(int)uRam200b59a8,uVar6);
    uRam200b59b8 = uRam200b59a8;
    goto LAB_0c063852;
  }
  uRam200b59b8._0_4_ = 0;
  uRam200b59b8._4_4_ = 0;
  if (((int)(uVar4 & 0xff) < (int)uRam20097c24) && (cVar1 != '\0')) {
    if ((uRam20097c24 != 100) || (bRam200b59b5 = bRam200b59b5 + 1, 3 < bRam200b59b5)) {
      uRam20097c24 = uRam20097c24 - 1;
      bRam200b59b5 = 0;
      goto LAB_0c063916;
    }
LAB_0c06393a:
    if (iVar3 + 2 < 0 == SCARRY4(iVar3,2)) {
      iVar7 = func_0x0c434810();
      if ((iVar7 == 0) && (0x28 < iVar3)) {
LAB_0c063950:
        uRam200b5ba8 = 20000;
      }
      else {
        uRam200b5ba8 = 210000;
      }
    }
    else {
      uRam200b5ba8 = 160000;
    }
  }
  else {
LAB_0c063916:
    if (9 < (int)uRam20097c24) goto LAB_0c06393a;
    if (iVar3 + 2 < 0 == SCARRY4(iVar3,2)) {
      iVar7 = func_0x0c434810();
      if ((iVar7 != 0) || (iVar3 < 0x29)) {
        uRam200b5ba8 = 60000;
        goto LAB_0c063926;
      }
      goto LAB_0c063950;
    }
    uRam200b5ba8 = 30000;
  }
LAB_0c063926:
  iRam200b5bac = 0;
LAB_0c063852:
  uVar5 = (uint)((ulonglong)uRam200b5ba8 * 1000);
  uVar9 = func_0x0c486a24(uVar5 + 99,
                          iRam200b5bac * 1000 + (int)((ulonglong)uRam200b5ba8 * 1000 >> 0x20) +
                          (uint)(0xffffff9c < uVar5),100,0);
  func_0x0c0426ac(1,0x200b5a80,&UNK_0c0e3799,0x20097c28,uVar9);
  func_0x0c069e8c(0x20097c10);
  uVar5 = uRam20097c24;
  if (bRam20097caa != uRam20097c24) {
    uVar6 = FUN_0c062f54();
    func_0x0c06b0e8(1,0x2c5e2cc6,(int)uVar9,(int)((ulonglong)uVar9 >> 0x20),uVar5,uVar6);
    func_0x0c417d64(0x2c5e3d2c,uRam20097c24);
    if (cVar1 != '\0') {
      func_0x0c047380(uRam200b3f64,0x20);
    }
  }
  bRam20097caa = (char)uRam20097c24;
  return;
}


