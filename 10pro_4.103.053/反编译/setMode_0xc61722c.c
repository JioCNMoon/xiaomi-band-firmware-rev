// setMode @ 0xc61722c  (thumb)

undefined4 setMode(byte *param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined1 uVar7;
  int iVar8;
  uint uStack_38;
  int iStack_34;
  int iStack_30;
  
  iVar3 = iRam201057e0;
  if ((iRam201057e0 == 0) || (param_1 == (byte *)0x0)) {
    return 0xffffffff;
  }
  uVar6 = (uint)param_1[1];
  uVar5 = (uint)*param_1;
  uVar4 = (uint)*(byte *)(iRam201057e0 + 0xbd);
  FUN_0ca4ef40(6,0,0x2cc4abc4,0x2cc4a27c,0x2cdc6984,uVar5,uVar6,uVar4);
  if (*(char *)(iVar3 + 200) != '\0') {
    if (*param_1 == 2) {
      if (param_1[1] == 2) {
        FUN_0ca4ef40(6,0,0x2cc4ac00,0x2cc4a27c,0x2cdc6984,uVar5,uVar6,uVar4);
        if (*(char *)(iRam201057e0 + 0xbc) != '\0') {
          piVar1 = (int *)(iRam201057e0 + 0xb4);
          *(undefined1 *)(iRam201057e0 + 0xbc) = 0;
          if (*piVar1 != 0) {
            uVar5 = 0;
            FUN_0c986464(*piVar1,0,0,1,0,0);
          }
          FUN_0ca4ef40(6,0,0x2cc4ac3c,0x2cc4a27c,0x2cdc6770,uVar5,uVar6,uVar4);
        }
        FUN_0ca4ef40(6,0,0x2cc4ac54,0x2cc4a27c,0x2cdc6984,uVar5,uVar6,uVar4);
        uStack_38 = CONCAT31(uStack_38._1_3_,3);
        if (iRam201057e0 == 0) {
          return 0;
        }
        FUN_0c5f5820(iRam201057e0,0,&uStack_38);
        return 0;
      }
      FUN_0ca4ef40(6,0,0x2cc4ac84,0x2cc4a27c,0x2cdc6984,param_1[1],uVar6,uVar4);
      FUN_0ca61a5c(2,&uStack_38);
      uVar4 = iStack_30 / 1000000;
      uVar5 = uStack_38 * 1000 + uVar4;
      iVar8 = ((iStack_34 +
               ((((iStack_34 << 5 | uStack_38 >> 0x1b) - iStack_34) -
                (uint)(uStack_38 * 0x20 < uStack_38)) * 4 | uStack_38 * 0x1f >> 0x1e) +
               (uint)CARRY4(uStack_38 * 0x7c,uStack_38)) * 8 | uStack_38 * 0x7d >> 0x1d) +
              ((int)uVar4 >> 0x1f) + (uint)CARRY4(uStack_38 * 1000,uVar4);
      if (((uRam201055c8 == 0 && iRam201055cc == 0) ||
          (iVar8 - iRam201055cc != (uint)(uVar5 < uRam201055c8) ||
           (iVar8 - iRam201055cc) - (uint)(uVar5 < uRam201055c8) <
           (uint)(4999 < uVar5 - uRam201055c8))) &&
         (FUN_0c9ef2d8(3,0,0x393938c9,0x2cdc697c,param_1[1]), uRam201055c8 = uVar5,
         iRam201055cc = iVar8, uVar5 == 0 && iVar8 == 0)) {
        uRam201055c8 = 1;
        iRam201055cc = 0;
      }
      uVar7 = 2;
      if (1 < param_1[1] - 4) {
        uVar7 = 1;
      }
      uStack_38 = CONCAT31(uStack_38._1_3_,uVar7);
      cVar2 = *(char *)(iVar3 + 0xbd);
    }
    else {
      uStack_38 = uStack_38 & 0xffffff00;
      cVar2 = *(char *)(iVar3 + 0xbd);
    }
    if (cVar2 == '\0') {
      if (*(char *)(iVar3 + 0xbc) == '\0') {
        return 0;
      }
      FUN_0c8da45c(0x2cc4acb4,0x10);
      if (iRam201057e0 != 0) {
        FUN_0c5f5820(iRam201057e0,0,&uStack_38);
      }
    }
    else if (iRam201057e0 != 0) {
      FUN_0c5f5820(iRam201057e0,0,&uStack_38);
    }
    FUN_0cb21fc4();
  }
  return 0;
}


