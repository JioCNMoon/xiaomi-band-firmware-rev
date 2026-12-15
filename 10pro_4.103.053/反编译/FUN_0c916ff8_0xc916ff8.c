// FUN_0c916ff8 @ 0xc916ff8  (thumb)

undefined4 FUN_0c916ff8(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 auStack_40 [28];
  
  if (param_1 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2ccdac6c,0x2ccdb324,0x2ce07f38);
  }
  else {
    iVar1 = FUN_0ca284b8(0x2cc33eb4,0x401);
    if (iVar1 < 0) {
      FUN_0ca4ef40(3,0,0x2ccdac80,0x2ccdb324,0x2ce07f38,0x2cc33eb4);
    }
    else {
      iVar2 = FUN_0c914f3c(iVar1,auStack_40,0x4a4);
      if (iVar2 < 0x4a4) {
        FUN_0ca4ef40(4,0,0x2ccdb334,0x2ccdb324,0x2ce07f38);
        FUN_0ca2661c(iVar1);
      }
      else {
        FUN_0ca4ef40(6,0,0x2ccdb348,0x2ccdb324,0x2ce07f38,iVar2 / 0x4a4);
        puVar3 = (undefined4 *)FUN_0ca57fd4(0x4a4);
        if (puVar3 != (undefined4 *)0x0) {
          iVar2 = FUN_0c915158();
          do {
            iVar4 = FUN_0ca28e80(iVar1,puVar3,0x4a4);
            if (iVar4 != 0x4a4) goto LAB_0c9170a0;
            iVar4 = FUN_0c915104(*puVar3,0,(int)*(char *)(puVar3 + 1));
            FUN_0ca4ef40(6,0,0x2ccdb364,0x2ccdb324,0x2ce07f38,iVar4);
          } while (iVar2 != iVar4);
          if (puVar3[5] == 0) {
LAB_0c9170a0:
            FUN_0ca57f88(puVar3);
            uVar5 = 0;
          }
          else {
            uVar5 = 1;
            *param_1 = (int)puVar3;
            FUN_0ca4ef40(6,0,0x2ccdad24,0x2ccdb324,0x2ce07f38,1);
          }
          FUN_0ca2661c(iVar1);
          return uVar5;
        }
        FUN_0ca4ef40(3,0,0x2ccdacd0,0x2ccdb324,0x2ce07f38,0x4a4);
        FUN_0ca2661c(iVar1);
      }
    }
  }
  return 0;
}


