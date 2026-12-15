// FUN_0c9151f4 @ 0xc9151f4  (thumb)

int FUN_0c9151f4(int *param_1,uint param_2,uint param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iStack_48;
  undefined1 auStack_40 [28];
  
  if (param_1 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2ccdac6c,0x2ccdac5c,0x2ce07d90);
  }
  else {
    iVar2 = FUN_0ca284b8(0x2cc32ca0,0x401);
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
          uVar7 = param_3;
          FUN_0ca4ef40(6,0,0x2ccdacec,0x2ccdac5c,0x2ce07d90,param_2,param_3);
          iStack_48 = 0;
          do {
            do {
              iVar3 = FUN_0ca28e80(iVar2,puVar4,0x328);
              if (iVar3 != 0x328) goto LAB_0c9152e2;
              uVar5 = FUN_0c915104(*puVar4,0,(int)*(char *)(puVar4 + 1));
              FUN_0ca4ef40(6,0,0x2ccdad0c,0x2ccdac5c,0x2ce07d90,uVar5,uVar7);
            } while ((uVar5 < param_2) || (param_3 < uVar5));
            puVar6 = puVar4;
            do {
              if (((puVar6[10] != 0) || (puVar6[0xb] != 0)) || (puVar6[0xc] != 0)) break;
              piVar1 = puVar6 + 0xd;
              if (puVar6 == puVar4 + 0xbc) {
                if (*piVar1 == 0) goto LAB_0c9152dc;
                break;
              }
              puVar6 = puVar6 + 4;
            } while (*piVar1 == 0);
            iStack_48 = iStack_48 + 1;
            *param_1 = (int)puVar4;
            FUN_0ca4ef40(6,0,0x2ccdad24,0x2ccdac5c,0x2ce07d90,iStack_48);
LAB_0c9152dc:
          } while (param_2 != param_3);
LAB_0c9152e2:
          if (iStack_48 == 0) {
            FUN_0ca57f88(puVar4);
          }
          FUN_0ca2661c(iVar2);
          return iStack_48;
        }
        FUN_0ca4ef40(3,0,0x2ccdacd0,0x2ccdac5c,0x2ce07d90,0x328);
        FUN_0ca2661c(iVar2);
      }
    }
  }
  return 0;
}


