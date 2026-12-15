// FUN_0cb329cc @ 0xcb329cc  (thumb)

byte FUN_0cb329cc(int param_1,uint param_2,char *param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  byte bVar8;
  uint uVar9;
  char *apcStack_24 [2];
  
  if (param_2 < 0xc) {
    bVar8 = 0;
  }
  else if (*(char *)(param_1 + 2) < '\0') {
    bVar8 = *(byte *)(param_1 + 3) & 0xf;
    if ((*(byte *)(param_1 + 3) & 0xf) == 0) {
      uVar1 = *(undefined1 *)(param_1 + 4);
      uVar2 = *(undefined1 *)(param_1 + 5);
      uVar3 = *(undefined1 *)(param_1 + 6);
      uVar4 = *(undefined1 *)(param_1 + 7);
      iVar7 = param_1 + param_2;
      apcStack_24[0] = (char *)(param_1 + 0xc);
      for (uVar9 = 0; uVar9 < CONCAT11(uVar1,uVar2); uVar9 = uVar9 + 1) {
        iVar5 = FUN_0cb3298c(apcStack_24,iVar7);
        if (iVar5 == 0) {
          return 0;
        }
        if (iVar7 - (int)apcStack_24[0] < 4) {
          return bVar8;
        }
        apcStack_24[0] = apcStack_24[0] + 4;
      }
      for (uVar9 = 0; uVar9 < CONCAT11(uVar3,uVar4); uVar9 = uVar9 + 1) {
        iVar5 = FUN_0cb3298c(apcStack_24,iVar7);
        if (iVar5 == 0) {
          return 0;
        }
        if (iVar7 - (int)apcStack_24[0] < 10) {
          return bVar8;
        }
        uVar6 = CONCAT11(apcStack_24[0][8],apcStack_24[0][9]) + 10;
        if ((uint)(iVar7 - (int)apcStack_24[0]) < uVar6) {
          return bVar8;
        }
        if ((*apcStack_24[0] == '\0') && (apcStack_24[0][1] == '\x01')) {
          if (CONCAT11(apcStack_24[0][8],apcStack_24[0][9]) != 4) {
            return 0;
          }
          *param_3 = apcStack_24[0][10];
          param_3[1] = apcStack_24[0][0xb];
          param_3[2] = apcStack_24[0][0xc];
          param_3[3] = apcStack_24[0][0xd];
          return 1;
        }
        apcStack_24[0] = apcStack_24[0] + uVar6;
      }
    }
    else {
      bVar8 = 0;
    }
  }
  else {
    bVar8 = 0;
  }
  return bVar8;
}


