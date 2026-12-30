// FUN_0c731b2c @ 0xc731b2c  (thumb)

void FUN_0c731b2c(undefined4 param_1,int *param_2,int param_3,uint param_4,undefined2 param_5)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  undefined1 uStack_25;
  undefined1 *puStack_24;
  
  if (((iRam200e1c0c << 0x1e < 0) && (iVar11 = clear_realtime_tw_hidden(), param_2 != (int *)0x0))
     && (param_3 - 4U < 2)) {
    FUN_0c72e5c0(iVar11,param_1);
    iVar12 = func_0x0c4c85b0(iVar11);
    *(undefined2 *)(iVar11 + iVar12) = uRam2cb2d600;
    uVar14 = (uint)*(byte *)((int)param_2 + 0x17);
    if ((int)(uVar14 << 0x1d) < 0) {
      *(undefined4 *)(iVar11 + iVar12 + 1) = uRam2cc2c924;
      *(undefined2 *)(iVar11 + iVar12 + 1 + 4) = uRam2cc2c928;
      uVar14 = (uint)*(byte *)((int)param_2 + 0x17);
    }
    if ((int)(uVar14 << 0x1c) < 0) {
      iVar12 = func_0x0c4c85b0(iVar11);
      uVar1 = uRam2cc2c930;
      *(undefined4 *)(iVar11 + iVar12) = uRam2cc2c92c;
      *(undefined2 *)(iVar12 + iVar11 + 4) = uVar1;
    }
    iVar12 = func_0x0c4c85b0(iVar11);
    if (param_3 == 5) {
      *(undefined2 *)(iVar11 + iVar12) = uRam2cbc09d8;
      FUN_0c72e3f8(iVar11,(short)param_2[5]);
      iVar12 = func_0x0c4c85b0(iVar11);
      *(undefined2 *)(iVar11 + iVar12) = uRam2cb484ac;
      uVar10 = uRam2cc2c964;
      uVar9 = uRam2cc2c960;
      uVar8 = uRam2cc2c95c;
      uVar7 = uRam2cc2c954;
      uVar6 = uRam2cc2c950;
      uVar5 = uRam2cc2c94c;
      uVar4 = uRam2cc2c946;
      uVar3 = uRam2cc2c944;
      uVar2 = uRam2cc2c940;
      uVar1 = uRam2cc2c938;
      if (param_4 < 0x102) {
        puStack_24 = &uStack_25;
        uStack_25 = (undefined1)param_4;
        FUN_0c72f218(iVar11,0x2cc2c970,0x2cc2c976,&puStack_24,&puStack_24,0);
      }
      else {
        iVar12 = iVar12 + 1;
        iVar13 = iVar11 + iVar12;
        switch(param_4) {
        case 0x102:
          *(undefined4 *)(iVar11 + iVar12) = uRam2cc2c934;
          *(undefined2 *)(iVar13 + 4) = uVar1;
          break;
        case 0x103:
          *(undefined4 *)(iVar11 + iVar12) = uRam2cc2c93c;
          *(undefined4 *)(iVar13 + 4) = uVar2;
          *(undefined2 *)(iVar13 + 8) = uVar3;
          *(undefined1 *)(iVar13 + 10) = uVar4;
          break;
        case 0x104:
          *(undefined4 *)(iVar11 + iVar12) = uRam2cc2c948;
          *(undefined4 *)(iVar13 + 4) = uVar5;
          *(undefined4 *)(iVar13 + 8) = uVar6;
          *(undefined4 *)(iVar13 + 0xc) = uVar7;
          break;
        case 0x105:
          *(undefined4 *)(iVar11 + iVar12) = uRam2cc2c958;
          uVar2 = uRam2cc2c968;
          *(undefined4 *)(iVar13 + 0xc) = uVar10;
          uVar1 = uRam2cc2c96c;
          *(undefined4 *)(iVar13 + 4) = uVar8;
          *(undefined4 *)(iVar13 + 8) = uVar9;
          *(undefined4 *)(iVar13 + 0x10) = uVar2;
          *(undefined2 *)(iVar13 + 0x14) = uVar1;
          break;
        default:
          FUN_0c12a83c(iVar13,0x2cc2b9f0,param_4);
        }
      }
      FUN_0c72e164(iVar11,param_5);
    }
    else {
      *(undefined2 *)(iVar11 + iVar12) = uRam2cc82db0;
      FUN_0c72e3f8(iVar11,(short)param_2[5]);
      iVar12 = func_0x0c4c85b0(iVar11);
      *(undefined2 *)(iVar11 + iVar12) = uRam2cb484ac;
    }
    iVar12 = *param_2;
    if (iVar12 != 0) {
      iVar13 = func_0x0c4c85b0(iVar11);
      FUN_0c12a83c(iVar13 + iVar11,0x2cc2c97c,iVar12);
    }
    FUN_0c72a930(0x2cb5acfc,0x2cc2c984,iVar11);
  }
  return;
}


