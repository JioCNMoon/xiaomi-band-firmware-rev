// FUN_0c9b3340 @ 0xc9b3340  (thumb)

void FUN_0c9b3340(undefined4 param_1,uint param_2,int param_3,uint param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  undefined1 auStack_60 [12];
  undefined4 uStack_54;
  int iStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  int iStack_40;
  
  param_4 = param_4 >> 4;
  if (param_4 != 0) {
    do {
      while( true ) {
        FUN_0c130d20(6,0x2ccaded8,0x2ccad3b4,0x2cdbbe90,*(undefined4 *)(param_3 + 8));
        if (*(int *)(param_3 + 8) == 1) break;
        if (*(int *)(param_3 + 8) == 2) {
          bVar1 = bRam2013f508;
          if (bRam2013f608 == 0) {
            FUN_0c2239dc(0x2013f820);
            if (cRam2013fbd2 == '\x01') {
              FUN_0c9af608();
              SeApi_TmsSetCityConfig(1,0);
            }
            bVar1 = bRam2013f608;
            if (bRam2013f508 == 0) goto LAB_0c9b3364;
          }
          if ((((bVar1 != 0) && (0 < iRam2013f524)) && (cRam2013f514 == '\0')) &&
             (cRam2013f515 == '\0')) {
            uRam2013f601 = 5;
            cubicIn(0x2ccadf34);
            uRam2013f601 = 0;
          }
        }
LAB_0c9b3364:
        param_2 = param_2 + 1;
        param_3 = param_3 + 0x10;
        if (param_4 == param_2) {
          return;
        }
      }
      if (cRam2013f4ac != '\0') {
        if (iRam2013f524 < 1) {
          if (cRam2013f3c8 == '\x01') {
            FUN_0c131664(auStack_60);
            FUN_0c1349ac(auStack_60,&uStack_54);
            iVar7 = iStack_44 + 1;
            iVar8 = iStack_40 + 0x76c;
            uVar9 = uStack_48;
            iVar2 = iStack_4c;
            iVar10 = iStack_50;
            uVar11 = uStack_54;
            FUN_0c130d20(6,0x2ccad918,0x2ccad3b4,0x2cdbbe74,iVar8,iVar7,uStack_48,iStack_4c,
                         iStack_50,uStack_54);
            iVar4 = iRam2013f4b4 + iRam2013f4b8 * 0x3c;
            iVar3 = iRam2013f4e0 + iRam2013f4e4 * 0x3c;
            iVar6 = iStack_50 + iStack_4c * 0x3c;
            if (iVar4 != iVar3) {
              if (iVar4 < iVar3) {
                if (iVar4 <= iVar6) goto LAB_0c9b3522;
LAB_0c9b3558:
                FUN_0c130d20(6,0x2ccadf14,0x2ccad3b4,0x2cdbbe74,iVar8,iVar7,uVar9,iVar2,iVar10,
                             uVar11);
                goto LAB_0c9b33c0;
              }
              if (iVar6 < iVar4) {
LAB_0c9b3522:
                if (iVar3 <= iVar6) goto LAB_0c9b3558;
              }
            }
            uRam2013f601 = 5;
            if (iRam2013f524 < 1) goto LAB_0c9b33a8;
            FUN_0c9b1984(0x2ccadf08,1);
          }
          else {
LAB_0c9b33a8:
            uRam2013f601 = 5;
            iVar2 = FUN_0c9aecd8();
            if (iVar2 == 0) {
              FUN_0c9b17b8(0x2ccadf08,5);
            }
            else {
              FUN_0c130d20(4,0x2ccade6c,0x2ccad3b4,0x2cdbbbac,0x2ccadf08);
            }
          }
          uRam2013f601 = 0;
        }
        else {
          FUN_0c9b1984(0x2ccadf08);
        }
      }
LAB_0c9b33c0:
      if ((cRam2013fbd2 != '\x01') || (uVar5 = (uint)bRam2013f608, uVar5 != 0)) goto LAB_0c9b3364;
      FUN_0c9af338();
      FUN_0c9afa24();
      param_2 = param_2 + 1;
      uRam2013f820 = uVar5;
      FUN_0c223b84(0x2013f820,&UNK_0ca7079d,2000,0,28000,0);
      param_3 = param_3 + 0x10;
    } while (param_4 != param_2);
  }
  return;
}


