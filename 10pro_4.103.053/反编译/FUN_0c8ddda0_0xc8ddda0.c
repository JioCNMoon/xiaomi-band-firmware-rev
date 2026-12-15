// FUN_0c8ddda0 @ 0xc8ddda0  (thumb)

void FUN_0c8ddda0(int param_1,int param_2,undefined4 *param_3,uint param_4)

{
  undefined4 extraout_r1;
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 unaff_r4;
  int iVar6;
  int iVar7;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  uint uVar8;
  undefined4 unaff_r7;
  undefined4 in_lr;
  bool bVar9;
  int iStack_2c;
  
  iVar6 = *(int *)(*(int *)(param_1 + 0x68) + 4);
  if (*(char *)(*(int *)(param_1 + 0x68) + 8) == '\0') {
    FUN_0ca4ef40(4,0,0x2ccceb58,0x2cbbcc08,0x2ce01004);
    return;
  }
  if (iVar6 == 0) {
    FUN_0ca3dfe4(0x2cccebcc,0xa0,0);
LAB_0c8de03e:
    FUN_0c19fbac(iVar6,0x2cccec10,param_4,0x20);
  }
  else {
    iStack_2c = FUN_0c19d3ac(iVar6);
    FUN_0c19e294(iVar6,param_1);
    FUN_0c19e5e0(iVar6,0xfff0b9d8);
    FUN_0c19e800(iVar6,0xffffffff,1);
    FUN_0c19d430(iVar6,0xfffffffe,1);
    FUN_0c19e0f0(iVar6,extraout_r1,param_2,param_2 >> 0x1f);
    if (param_2 == 0) {
      FUN_0c19e704(iVar6,0,0);
      puVar5 = *(undefined4 **)(param_1 + 0x70);
      if ((((puVar5 == (undefined4 *)0x2cd93e0c) || (puVar5 == (undefined4 *)0x2cd93e04)) ||
          (puVar5 == (undefined4 *)0x2cd93edc)) || (puVar5 == (undefined4 *)0x2cd93ed4)) {
        if ((param_4 & 0x1f) != 0) goto LAB_0c8de03e;
        if (param_4 >> 5 != 0) {
          uVar8 = 1;
          iVar7 = 0;
          do {
            FUN_0c19e704(iVar6,0,5);
            uVar4 = FUN_0ca9d3a0(*param_3,param_3[1]);
            FUN_0c19e0d4(uVar4,iVar6);
            FUN_0c19ea14(iVar6,0xfffffffe,0x2ccd32fc);
            uVar4 = FUN_0ca9d35c(param_3[2]);
            FUN_0c19e0d4(uVar4,iVar6);
            FUN_0c19ea14(iVar6,0xfffffffe,0x2ccf618c);
            uVar4 = FUN_0ca9d35c(param_3[3]);
            FUN_0c19e0d4(uVar4,iVar6);
            FUN_0c19ea14(iVar6,0xfffffffe,0x2cc23e40);
            uVar4 = FUN_0ca9d35c(param_3[4]);
            FUN_0c19e0d4(uVar4,iVar6);
            FUN_0c19ea14(iVar6,0xfffffffe,0x2cd45708);
            uVar4 = FUN_0ca9d35c(param_3[5]);
            FUN_0c19e0d4(uVar4,iVar6);
            FUN_0c19ea14(iVar6,0xfffffffe,0x2cc110b8);
            FUN_0c19ecbc(iVar6,0xfffffffe,uVar8,iVar7);
            bVar9 = 0xfffffffe < uVar8;
            uVar8 = uVar8 + 1;
            iVar7 = iVar7 + (uint)bVar9;
            param_3 = param_3 + 8;
          } while (iVar7 != 0 || uVar8 != (param_4 >> 5) + 1);
        }
      }
      else if ((puVar5 == (undefined4 *)0x2cd93f34) || (puVar5 == (undefined4 *)0x2cd93f2c)) {
        if ((param_4 & 0x1f) == 0) {
          if (param_4 >> 5 != 0) {
            uVar8 = 1;
            iVar7 = 0;
            do {
              FUN_0c19e704(iVar6,0,6);
              uVar4 = FUN_0ca9d3a0(*param_3,param_3[1]);
              FUN_0c19e0d4(uVar4,iVar6);
              FUN_0c19ea14(iVar6,0xfffffffe,0x2ccd32fc);
              uVar4 = FUN_0ca9d35c(param_3[2]);
              FUN_0c19e0d4(uVar4,iVar6);
              FUN_0c19ea14(iVar6,0xfffffffe,0x2ccf618c);
              uVar4 = FUN_0ca9d35c(param_3[3]);
              FUN_0c19e0d4(uVar4,iVar6);
              FUN_0c19ea14(iVar6,0xfffffffe,0x2cc23e40);
              uVar4 = FUN_0ca9d35c(param_3[4]);
              FUN_0c19e0d4(uVar4,iVar6);
              FUN_0c19ea14(iVar6,0xfffffffe,0x2cd45708);
              uVar4 = FUN_0ca9d35c(param_3[5]);
              FUN_0c19e0d4(uVar4,iVar6);
              FUN_0c19ea14(iVar6,0xfffffffe,0x2cc110b8);
              uVar4 = FUN_0ca9d338(param_3[6]);
              FUN_0c19e0d4(uVar4,iVar6);
              FUN_0c19ea14(iVar6,0xfffffffe,0x2cc2e5bc);
              FUN_0c19ecbc(iVar6,0xfffffffe,uVar8,iVar7);
              bVar9 = 0xfffffffe < uVar8;
              uVar8 = uVar8 + 1;
              iVar7 = iVar7 + (uint)bVar9;
              param_3 = param_3 + 8;
            } while (iVar7 != 0 || uVar8 != (param_4 >> 5) + 1);
          }
        }
        else {
          FUN_0c19fbac(iVar6,0x2cccec34);
        }
      }
      else {
        FUN_0c19fbac(iVar6,0x2cccec54,*puVar5);
      }
    }
    else {
      FUN_0c19e0bc(iVar6);
    }
  }
  uVar4 = 0;
  FUN_0c19eef0(iVar6,3,0,0,0);
  iVar7 = *(int *)(iVar6 + 0xc);
  if (iStack_2c < 0) {
    iVar2 = iStack_2c + 1;
  }
  else {
    iVar1 = (**(int **)(iVar6 + 0x14) + (iStack_2c + 1) * 0x10) - iVar7;
    iVar2 = iVar1 >> 4;
    if (0 < iVar1) {
      *(int *)(iVar6 + 0xc) = iVar7 + 0x10;
      *(undefined1 *)(iVar7 + 8) = 0;
      while (iVar2 = iVar2 + -1, iVar2 != 0) {
        iVar7 = *(int *)(iVar6 + 0xc);
        *(int *)(iVar6 + 0xc) = iVar7 + 0x10;
        *(undefined1 *)(iVar7 + 8) = 0;
      }
      iVar1 = 0;
      iVar7 = *(int *)(iVar6 + 0xc);
      goto LAB_0c19d404;
    }
  }
  iVar1 = iVar2 * 0x10;
  if (iVar2 == 0) {
    iVar1 = 0;
  }
  else {
    iVar2 = (int)(short)(*(int **)(iVar6 + 0x14))[8];
    iVar3 = iVar2 + 1;
    if (iVar3 < 0 != SCARRY4(iVar2,1)) {
      FUN_0c1a87b4(iVar6,iVar7 + iVar1,0,iVar3,uVar4,unaff_r4,unaff_r5,unaff_r6,unaff_r7,in_lr);
      *(int *)(iVar6 + 0xc) = *(int *)(iVar6 + 0xc) + iVar1;
      return;
    }
  }
LAB_0c19d404:
  *(int *)(iVar6 + 0xc) = iVar7 + iVar1;
  return;
}


