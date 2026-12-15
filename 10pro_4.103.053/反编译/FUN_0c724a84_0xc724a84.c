// FUN_0c724a84 @ 0xc724a84  (thumb)

void FUN_0c724a84(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  undefined8 uVar9;
  uint uVar10;
  undefined4 uStack_30;
  uint uStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  uint uStack_1c;
  
  FUN_0ca54448(5);
  iVar2 = FUN_0ca27b7c(*(undefined4 *)(iRam2010bf18 + 0xb4),0xe05,
                       iRam2010bf18 + (*(byte *)(iRam2010bf18 + 0x110) + 0x30) * 4);
  if (iVar2 < 0) {
    puVar4 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc80b88,0x2cc805e4,0x2cdd7854,iVar2,*puVar4);
    iVar2 = FUN_0c8d8cd0();
    if (iVar2 == 3) {
      FUN_0c8d8c24(0);
    }
    FUN_0c8da45c(0x2cc80bbc,0x10);
  }
  else {
    uVar5 = (uint)*(byte *)(iRam2010bf18 + 0x110);
    uVar3 = *(undefined4 *)(iRam2010bf18 + (uVar5 + 0x30) * 4);
    FUN_0ca4ef40(6,0,0x2cc80bc8,0x2cc805e4,0x2cdd7854,uVar5,uVar3);
    if (*(int *)(iRam2010bf18 + (*(byte *)(iRam2010bf18 + 0x110) + 0x30) * 4) < 1) {
      uVar5 = *(byte *)(iRam2010bf18 + 0x110) + 1;
      if ((uVar5 & 0xff) != 0x14) {
        *(char *)(iRam2010bf18 + 0x110) = (char)uVar5;
        return;
      }
      uVar5 = 0;
      puVar4 = (undefined4 *)(iRam2010bf18 + 0xb8);
      puVar1 = (undefined4 *)(iRam2010bf18 + 0xbc);
      *(undefined1 *)(iRam2010bf18 + 0x110) = 0;
      FUN_0c8edbd8(*puVar4,*puVar1);
      iVar2 = iRam2010bf18;
      *(undefined4 *)(iRam2010bf18 + 0xb8) = 0;
      *(undefined4 *)(iVar2 + 0xbc) = 0;
      iVar2 = FUN_0c8d8cd0();
      if (iVar2 == 3) {
        FUN_0c8d8c24(0);
        FUN_0c8da45c(0x2cc80c24,0x10);
        piVar6 = (int *)(iRam2010bf18 + 0xbc);
        do {
          piVar6 = piVar6 + 1;
          iVar2 = *piVar6;
          if (iVar2 < 0) {
            iVar2 = -iVar2;
          }
          uVar5 = uVar5 + iVar2 & 0xffff;
        } while ((int *)(iRam2010bf18 + 0x10c) != piVar6);
        FUN_0ca4ef40(6,0,0x2cc80c34,0x2cc805e4,0x2cdd7854,uVar5,uVar5 < 400);
        FUN_0c7240e4();
        uStack_30 = CONCAT31((uint3)(uVar5 < 400),0x17);
        goto FUN_0c7246d4;
      }
      FUN_0c8da45c(0x2cc80c5c,0x10);
      piVar6 = (int *)(iRam2010bf18 + 0xbc);
      do {
        piVar6 = piVar6 + 1;
        iVar2 = *piVar6;
        if (iVar2 < 0) {
          iVar2 = -iVar2;
        }
        uVar5 = iVar2 + uVar5 & 0xffff;
      } while ((int *)(iRam2010bf18 + 0x10c) != piVar6);
      uVar8 = (uint)(uVar5 < 0x14);
      uVar10 = uVar5;
      FUN_0ca4ef40(6,0,0x2cc80c6c,0x2cc805e4,0x2cdd7854,uVar5,uVar8);
      if (uVar5 < 0x14) {
        FUN_0ca4ef40(6,0,0x2cc80c9c,0x2cc805e4,0x2cdd7838,uVar10,uVar8);
        FUN_0c8d8c24(2);
        iVar2 = iRam2010bf18;
        uStack_30 = 6;
        uStack_2c = 0;
        uStack_1c = 0;
        uStack_24 = 0xc724a85;
        uStack_28 = 0;
        uStack_20 = 1;
        uVar9 = FUN_0c8ed49c(&uStack_30);
        *(undefined8 *)(iVar2 + 0xb8) = uVar9;
        return;
      }
    }
    else {
      FUN_0ca4ef40(3,0,0x2cc80be8,0x2cc805e4,0x2cdd7854,uVar5,uVar3);
      iVar2 = FUN_0c8d8cd0();
      if (iVar2 == 3) {
        FUN_0c8d8c24(0);
      }
      FUN_0c8da45c(0x2cc80c18,0x10);
    }
  }
  FUN_0c7240e4();
  uStack_30._0_2_ = 0x17;
FUN_0c7246d4:
  uStack_1c = CONCAT22(uStack_1c._2_2_,(undefined2)uStack_30);
  if (*(short *)(iRam2010bf18 + 0x44) == 0) {
    uStack_30 = 0x2cdd77fc;
    FUN_0ca4ef40(6,0,0x2cc8093c,0x2cc805e4);
    iVar2 = iRam2010bf18;
    *(undefined4 *)(iRam2010bf18 + 0x40) = 0;
    *(undefined2 *)(iVar2 + 0x44) = 0xe;
  }
  else if (0x31 < *(int *)(iRam2010bf18 + 0x40)) {
    uStack_30 = 0x2cdd77fc;
    FUN_0ca4ef40(3,0,0x2cc80960,0x2cc805e4);
    return;
  }
  uStack_28 = uStack_1c >> 8 & 0xff;
  uStack_2c = uStack_1c & 0xff;
  uStack_30 = 0x2cdd77fc;
  FUN_0ca4ef40(6,0,0x2cc80984,0x2cc805e4);
  iVar2 = iRam2010bf18;
  iVar7 = *(int *)(iRam2010bf18 + 0x40);
  *(undefined2 *)(iRam2010bf18 + iVar7 * 2 + 0x46) = (undefined2)uStack_1c;
  *(int *)(iVar2 + 0x40) = iVar7 + 1;
  return;
}


