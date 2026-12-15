// FUN_0c6471a4 @ 0xc6471a4  (thumb)

void FUN_0c6471a4(float param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  
  uVar1 = uRam2010690c;
  if (cRam20106910 == '\0') {
    uVar4 = uRam20106908;
    if ((int)uRam20106908 < (int)uRam2010690c) {
      do {
        iVar2 = func_0x0c597210(param_2,uVar4);
        uVar3 = uVar4 + 1;
        uVar7 = uVar3 & 1;
        if (iVar2 != 0) {
          uVar6 = uVar4 & 1;
          if ((int)uVar4 < 0) {
            uVar6 = -uVar6;
          }
          if ((int)uVar3 < 0) {
            uVar7 = -uVar7;
          }
          iVar5 = (iRam20106914 + 0x10) * ((int)uVar4 / 2);
          iVar8 = (iRam20106918 + 4) * uVar6;
          func_0x0c595e38(iVar2,(int)(((float)(longlong)(int)((iRam20106918 + 4) * uVar7 - iVar8) *
                                      param_1) / 30.0 + (float)(longlong)iVar8),
                          (int)(((float)(longlong)((iRam20106914 + 0x10) * ((int)uVar3 / 2) - iVar5)
                                * param_1) / 30.0 + (float)(longlong)iVar5));
        }
        uVar4 = uVar3;
      } while (uVar3 != uVar1);
      return;
    }
  }
  else {
    uVar4 = uRam20106908;
    if ((int)uRam20106908 <= (int)uRam2010690c) {
      do {
        iVar2 = func_0x0c597210(param_2,uVar4);
        uVar3 = uVar4 + 1;
        uVar7 = uVar3 & 1;
        if (iVar2 != 0) {
          if ((int)uVar3 < 0) {
            uVar7 = -uVar7;
          }
          iVar5 = (iRam20106918 + 4) * uVar7;
          iVar8 = (iRam20106914 + 0x10) * ((int)uVar3 / 2);
          uVar7 = uVar4 & 1;
          if ((int)uVar4 < 0) {
            uVar7 = -uVar7;
          }
          func_0x0c595e38(iVar2,(int)(((float)(longlong)(int)((iRam20106918 + 4) * uVar7 - iVar5) *
                                      param_1) / 30.0 + (float)(longlong)iVar5),
                          (int)(((float)(longlong)((iRam20106914 + 0x10) * ((int)uVar4 / 2) - iVar8)
                                * param_1) / 30.0 + (float)(longlong)iVar8));
        }
        uVar4 = uVar3;
      } while ((int)uVar3 <= (int)uVar1);
    }
  }
  return;
}


