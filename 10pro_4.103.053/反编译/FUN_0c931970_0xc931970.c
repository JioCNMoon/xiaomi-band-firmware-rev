// FUN_0c931970 @ 0xc931970  (thumb)

void FUN_0c931970(void)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  char *pcVar7;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined8 uVar12;
  undefined1 auStack_164 [12];
  undefined1 auStack_158 [12];
  undefined1 auStack_14c [12];
  undefined1 auStack_140 [12];
  char cStack_134;
  undefined4 uStack_130;
  int iStack_12c;
  char *pcVar8;
  
  func_0x0c596e18(&uStack_130,0,0xff);
  iVar2 = FUN_0c54c588(0x2cc300d4,&uStack_130,0x2ccef414);
  if (iVar2 < 1) {
    cStack_134 = '\0';
  }
  else {
    iVar10 = 0;
    iVar11 = 0;
    iVar9 = 0;
    iVar2 = 0;
    iVar6 = 0;
    cStack_134 = '\x01';
    pcVar8 = (char *)&uStack_130;
    do {
      pcVar7 = pcVar8 + 1;
      if (*pcVar8 == '\0') break;
      if (*pcVar8 == ',') {
        if (iVar2 == 0) {
          iVar2 = iVar6;
          if (10 < iVar6) {
            iVar2 = 0xb;
          }
          func_0x0c595e30(auStack_164,&uStack_130,iVar2);
          auStack_164[iVar2] = 0;
          iVar2 = iVar6;
        }
        else if (iVar9 == 0) {
          uVar3 = (iVar6 - iVar2) - 1;
          if (10 < uVar3) {
            uVar3 = 0xb;
          }
          func_0x0c595e30(auStack_14c,(int)&uStack_130 + iVar2 + 1,uVar3);
          auStack_14c[uVar3] = 0;
          iVar9 = iVar6;
        }
        else if (iVar11 == 0) {
          uVar3 = (iVar6 - iVar9) - 1;
          if (10 < uVar3) {
            uVar3 = 0xb;
          }
          func_0x0c595e30(auStack_158,(int)&uStack_130 + iVar9 + 1,uVar3);
          auStack_158[uVar3] = 0;
          iVar11 = iVar6;
        }
        else if (iVar10 == 0) {
          uVar3 = func_0x0c5975d8(pcVar7);
          if (10 < uVar3) {
            uVar3 = 0xb;
          }
          func_0x0c595e30(auStack_140,pcVar7,uVar3);
          auStack_140[uVar3] = 0;
          iVar10 = iVar6;
        }
      }
      iVar6 = iVar6 + 1;
      pcVar8 = pcVar7;
    } while (iVar6 != 0xff);
    if (cStack_134 != '\0') {
      FUN_0ca61a5c(1,&uStack_130);
      uVar3 = FUN_0ca4803c(auStack_164);
      if ((int)(iStack_12c - (uint)(uStack_130 < uVar3)) < (int)(uint)(uStack_130 - uVar3 < 0x1c21))
      {
        FUN_0c932988(auStack_164);
        uVar1 = uRam2011afa0;
        uVar12 = FUN_0ca4802c(auStack_158);
        uVar4 = FUN_0ca9d9fc((int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
        uVar12 = FUN_0ca4802c(auStack_14c);
        uVar5 = FUN_0ca9d9fc((int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
        FUN_0c92d6f8(uVar4,uVar5,uVar1);
        return;
      }
      FUN_0ca4ef40(6,0,0x2cce0f70);
      return;
    }
  }
  FUN_0ca4ef40(4,0,0x2cce0f9c);
  uRam2011b048 = uRam2011b048 | 2;
  return;
}


