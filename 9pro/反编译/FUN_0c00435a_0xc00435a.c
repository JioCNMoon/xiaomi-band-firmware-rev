// FUN_0c00435a @ 0xc00435a  (thumb)

undefined4 FUN_0c00435a(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  uint uVar10;
  bool in_ZR;
  bool in_CY;
  bool bVar11;
  int iVar12;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  if (!in_CY || in_ZR) {
    iVar12 = param_1;
    uStack_2c = param_2;
    uStack_28 = param_3;
    iVar1 = FUN_0c002bac();
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    uVar6 = 0;
    if (iVar1 == 1) {
      uVar10 = 4;
    }
    else {
      uVar10 = 0xb;
    }
    uVar7 = 0;
    uVar8 = 0;
    do {
      FUN_0c0029fc(param_1);
      FUN_0c004310(param_1,uVar8);
      if (param_2 == 0) {
        pbVar9 = *(byte **)((uint)*(byte *)(param_1 + 0x200819c8) * 4 + 0x2007fe64);
        FUN_0c003e1c(param_1,0x9f,&uStack_2c,3);
        if (((uStack_2c & 0xff) == (uint)*pbVar9) && (uStack_2c._1_1_ == pbVar9[1])) {
          bVar11 = uStack_2c._2_1_ == pbVar9[2];
LAB_0c0043d6:
          if (bVar11) goto LAB_0c0043d8;
        }
LAB_0c004454:
        if (uVar7 != 0) goto LAB_0c004458;
      }
      else {
        if (param_2 != 1) goto LAB_0c00441e;
        if (param_1 == 0) {
          FUN_0c002b50(0);
          bVar11 = iRam28080000 == -0x41a813e4;
          goto LAB_0c0043d6;
        }
        BreamLtoData_Init(0x12,0x2007fdc0,0x2007fe3d,param_1,iVar12);
        uVar3 = 0x734;
        uVar2 = 0x2007fdfc;
        while( true ) {
          func_0x0c00b744(uVar2,uVar3,0x2007fdd5);
LAB_0c00441e:
          if (param_1 == 0) break;
          BreamLtoData_Init(0x12,0x2007fdc0,0x2007fe1c,param_1);
          uVar3 = 0x77d;
          uVar2 = 0x2007fddb;
        }
        FUN_0c002b50(0);
        iVar5 = 0;
        piVar4 = (int *)0x2007ff08;
        do {
          if (*(int *)(iVar5 + 0x287d10bc) != *piVar4) goto LAB_0c004454;
          iVar5 = iVar5 + 4;
          piVar4 = piVar4 + 1;
        } while (iVar5 != 0x30);
LAB_0c0043d8:
        if (uVar7 == 0) {
          uVar6 = uVar8;
        }
        uVar7 = uVar7 + 1;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 != uVar10);
    if (uVar7 != 0) {
LAB_0c004458:
      if (uVar7 == 2) {
        if (iVar1 == 1) {
          if (uVar6 < 2) {
            uVar6 = 1;
            uVar7 = 0;
          }
        }
        else {
          if (iVar1 == 2) {
            uVar10 = *(byte *)(param_1 + 0x200819d4) + 3;
          }
          else {
            uVar10 = 5;
          }
          if ((uVar6 <= uVar10) && (uVar10 < uVar6 + 2)) {
            uVar7 = 0;
            uVar6 = uVar10;
          }
        }
      }
      FUN_0c004310(param_1,uVar6 + (uVar7 >> 1));
      return 0;
    }
  }
  return 1;
}


