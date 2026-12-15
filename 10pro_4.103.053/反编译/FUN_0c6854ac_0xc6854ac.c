// FUN_0c6854ac @ 0xc6854ac  (thumb)

int FUN_0c6854ac(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iStack_48;
  undefined1 auStack_40 [32];
  
  uVar6 = FUN_0c915158();
  if (param_1 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2ccdac6c,0x2ccdac5c,0x2ce07d90);
  }
  else {
    iVar2 = FUN_0ca284b8(0x2cc32ca0,0x401,uVar6,param_4);
    if (iVar2 < 0) {
      FUN_0ca4ef40(3,0,0x2ccdac80,0x2ccdac5c,0x2ce07d90,0x2cc32ca0);
    }
    else {
      iVar3 = FUN_0c914f3c(iVar2,auStack_40,0x328);
      if (iVar3 < 0x328) {
        FUN_0ca4ef40(4,0,0x2ccdac98,0x2ccdac5c,0x2ce07d90);
        FUN_0ca2661c(iVar2);
      }
      else {
        FUN_0ca4ef40(6,0,0x2ccdacb0,0x2ccdac5c,0x2ce07d90,iVar3 / 0x328);
        puVar4 = (undefined4 *)FUN_0ca57fd4(0x328);
        if (puVar4 != (undefined4 *)0x0) {
          uVar8 = uVar6;
          FUN_0ca4ef40(6,0,0x2ccdacec,0x2ccdac5c,0x2ce07d90,uVar6,uVar6);
          iStack_48 = 0;
          do {
            iVar3 = FUN_0ca28e80(iVar2,puVar4,0x328);
            if (iVar3 != 0x328) goto LAB_0c9152e2;
            uVar5 = FUN_0c915104(*puVar4,0,(int)*(char *)(puVar4 + 1));
            FUN_0ca4ef40(6,0,0x2ccdad0c,0x2ccdac5c,0x2ce07d90,uVar5,uVar8);
          } while ((uVar5 < uVar6) || (uVar6 < uVar5));
          puVar7 = puVar4;
          while( true ) {
            if (((puVar7[10] != 0) || (puVar7[0xb] != 0)) || (puVar7[0xc] != 0)) goto LAB_0c9152c2;
            piVar1 = puVar7 + 0xd;
            if (puVar7 == puVar4 + 0xbc) break;
            puVar7 = puVar7 + 4;
            if (*piVar1 != 0) {
LAB_0c9152c2:
              iStack_48 = 1;
              *param_1 = (int)puVar4;
              FUN_0ca4ef40(6,0,0x2ccdad24,0x2ccdac5c,0x2ce07d90,1);
LAB_0c9152e2:
              if (iStack_48 == 0) {
                FUN_0ca57f88(puVar4);
              }
              FUN_0ca2661c(iVar2);
              return iStack_48;
            }
          }
          if (*piVar1 == 0) goto LAB_0c9152e2;
          goto LAB_0c9152c2;
        }
        FUN_0ca4ef40(3,0,0x2ccdacd0,0x2ccdac5c,0x2ce07d90,0x328);
        FUN_0ca2661c(iVar2);
      }
    }
  }
  return 0;
}


