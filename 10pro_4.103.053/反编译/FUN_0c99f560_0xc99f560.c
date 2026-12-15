// FUN_0c99f560 @ 0xc99f560  (thumb)

int FUN_0c99f560(int param_1,char *param_2)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  code *pcVar7;
  int iVar8;
  int aiStack_1c [2];
  ushort uStack_14;
  undefined1 uStack_12;
  undefined1 uStack_11;
  
  if (param_1 == 7) {
    uVar6 = (uint)uRam2011e7c2;
    uVar2 = uRam2011e7c2 & 0xffdf;
    uVar3 = uRam2011e7c2 & 0x40;
    uVar1 = uRam2011e7c2 & 0x40;
    uRam2011e7c2 = uVar2;
    if (uVar3 == 0) {
      _uStack_14 = CONCAT12(1,uVar1);
      if (-1 < (int)(uVar6 << 0x1c)) {
        if (((uRam2011e7ca < 2) &&
            (iVar8 = (uint)uRam2011e7ca * 0x14, *(char *)(iVar8 + 0x2011e7d0) != '\0')) &&
           (pcVar7 = *(code **)(iVar8 + 0x2011e7d4), pcVar7 != (code *)0x0)) {
          (*pcVar7)(2,&uStack_14);
        }
        uRam2011e7c5 = 0xff000000;
        uRam2011e7ca = 0xffff;
        uRam2011e8bd = 0;
      }
LAB_0c99f60c:
      FUN_0c99f44c(0);
      iVar8 = FUN_0c99eec0();
      return iVar8;
    }
  }
  else if (param_1 == 8) {
    uRam2011e7c2 = uRam2011e7c2 & 0xffbf;
    param_1 = FUN_0c9a7d2c(0x2011e8a0);
    if (-1 < (int)((uint)uRam2011e7c2 << 0x1a)) {
      if (-1 < (int)((uint)uRam2011e7c2 << 0x1c)) {
        if (((uRam2011e7ca < 2) &&
            (iVar8 = (uint)uRam2011e7ca * 0x14, *(char *)(iVar8 + 0x2011e7d0) != '\0')) &&
           (pcVar7 = *(code **)(iVar8 + 0x2011e7d4), pcVar7 != (code *)0x0)) {
          param_1 = (*pcVar7)(2,param_2);
        }
        uRam2011e7c5 = 0xff000000;
        uRam2011e7ca = 0xffff;
        uRam2011e8bd = 0;
      }
      if (param_2[1] == '\0') goto LAB_0c99f60c;
      if ((param_2[1] == '\x03') && (uRam2011e7c4 = 1, (int)((uint)uRam2011e7c2 << 0x1e) < 0)) {
        if ((int)((uint)uRam2011f18c << 0x19) < 0) {
          if ((int)((uint)uRam2011f18c << 0x18) < 0) {
            uRam2011f18c = uRam2011f18c & 0xffbf;
          }
          else {
            uRam2011f18c = uRam2011f18c & 0xffaf;
          }
          if (iRam2011f268 != 0) {
            FUN_0c99cc54();
          }
          iRam2011f268 = iRam2011f264;
          iRam2011f264 = 0;
        }
        else {
          if (((cRam2011f2bc != '\x05') || (cRam2011f2bc = '\x06', cRam2011f1ae != '\x05')) ||
             (cRam2011f1b2 == cRam2011f1b1)) {
            uRam2011f2bd = 1;
            puVar5 = (undefined4 *)FUN_0c99c990(0xd);
            if (puVar5 == (undefined4 *)0x0) {
              return 3;
            }
            puVar5[1] = 1;
            *(undefined1 *)((int)puVar5 + 0xb) = 1;
            *(undefined1 *)(puVar5 + 3) = 0;
            *puVar5 = 0x44000;
            *(undefined2 *)((int)puVar5 + 9) = 0x621;
            FUN_0c9a9d2c();
            return 0;
          }
          uRam2011f18c = uRam2011f18c | 1;
          uRam2011f294 = 0;
          FUN_0c9ab0dc(0x2011f284,1,2);
        }
        return 0;
      }
    }
  }
  else if (param_1 == 6) {
    aiStack_1c[0] = 0;
    if ((int)((uint)uRam2011e7c2 << 0x1a) < 0) {
      if (*param_2 == '\x01') {
        return 6;
      }
      if (cRam2011e8b6 == '\0') {
        if (-1 < (int)((uint)uRam2011e7c2 << 0x19)) {
          return 6;
        }
        uRam2011e7c2 = uRam2011e7c2 & 0xffbf | 0x20;
        FUN_0c99f44c(0);
        iVar8 = FUN_0c9a9670(0);
      }
      else {
        iVar8 = 0;
      }
    }
    else {
      uRam2011e7c2 = uRam2011e7c2 | 0x20;
      iVar8 = FUN_0c9a9670();
      if (cRam2011e8b6 == '\0') {
        puRam2011e8a8 = &UNK_0c99f9d1;
        aiStack_1c[0] = 8000;
        if ((cRam2011f263 == '\x01') && (iVar4 = FUN_0c99d9e0(0x39,aiStack_1c), iVar4 != 0)) {
          aiStack_1c[0] = aiStack_1c[0] * 1000;
        }
        else {
          aiStack_1c[0] = 8000;
        }
        FUN_0c9a7d0c(0x2011e8a0,0,aiStack_1c[0]);
        return iVar8;
      }
    }
    return iVar8;
  }
  return param_1;
}


