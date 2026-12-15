// FUN_0c99f86c @ 0xc99f86c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c9aacd6) */

int FUN_0c99f86c(int param_1,char *param_2)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  undefined1 uVar4;
  ushort uVar5;
  uint uVar6;
  code *pcVar7;
  int iVar8;
  byte abStack_bc [128];
  int aiStack_3c [7];
  uint uStack_20;
  int aiStack_1c [2];
  
  if (param_1 == 7) {
    uRam2011e7c2 = uRam2011e7c2 & 0xffdf;
    FUN_0c9a95cc(0xc99ee31);
    param_1 = (**(code **)(iRam2011f360 + 0x34))();
    if (param_1 != 1) {
      iVar8 = 0;
      bRam2011e7c4 = 0;
      uVar6 = (uint)uRam2011e7c2;
      bVar2 = (byte)uRam2011e7c2;
      if ((uRam2011e7c2 & 0x20) == 0) {
        if ((int)(uVar6 << 0x1e) < 0) {
          uRam2011e7c2 = uRam2011e7c2 & 0xfffd;
          abStack_bc[0] = bVar2 & 0x20;
          iVar8 = FUN_0c99e1dc(0x1f,abStack_bc);
          uVar6 = (uint)uRam2011e7c2;
        }
        if ((int)(uVar6 << 0x1d) < 0) {
          uRam2011e7c2 = (ushort)uVar6 & 0xfffb;
          iVar8 = FUN_0c9a7b60();
        }
      }
      return iVar8;
    }
  }
  else {
    uVar5 = uRam2011e7c2 & 8;
    if (param_1 == 8) {
      uRam2011e7c2 = uRam2011e7c2 & 0xffbf;
      FUN_0c9a7d2c(0x2011e8a0);
      if ((int)((uint)uRam2011e7c2 << 0x1a) < 0) {
        uRam2011e7c2 = 0xffdf;
        pcRam2011f190 = (code *)0xc99ee31;
        while ((iVar8 = FUN_0c99cf40(0x2011f1a0), iVar8 != 0 &&
               ((((-1 < (int)((uint)*(ushort *)(iVar8 + 6) << 0x1f) ||
                  ((int)((uint)*(ushort *)(iVar8 + 6) << 0x1c) < 0)) ||
                 (uRam2011f1ac._3_1_ == '\0' && cRam2011f2bd == '\0')) &&
                (iVar8 = FUN_0c99ce64(0x2011f1a0), iVar8 != 0))))) {
          *(short *)(iVar8 + 4) = *(short *)(iVar8 + 4) + 3;
          *(short *)(iVar8 + 2) = *(short *)(iVar8 + 2) + -3;
          if (*(short *)(iVar8 + 6) == 0) {
            cRam2011f2bd = '\x01';
            uVar4 = 0;
          }
          else {
            uVar4 = 0xe5;
          }
          uStack_20 = CONCAT31(uStack_20._1_3_,uVar4);
          aiStack_1c[0] = iVar8;
          if (((uRam2011f1ac._3_1_ == '\0') && ((uRam2011f1ac >> 0x10 & 0xff) - 1 < 3)) &&
             (((uRam2011f1ac & 0xffff00) != 0x28000 || (cRam2011f1b3 != '\x01')))) {
            uVar5 = *(short *)(iVar8 + 2) - 1;
            *(ushort *)(iVar8 + 2) = uVar5;
            uStack_20 = CONCAT31(uStack_20._1_3_,
                                 *(undefined1 *)
                                  (iVar8 + (uint)uVar5 + (uint)*(ushort *)(iVar8 + 4) + 8));
            iVar8 = FUN_0c9a906c();
            if (((iVar8 == 0x20) && ((uRam2011f1ac & 0xffff00) == 0x20100)) &&
               ((uStack_20 & 0xff) - 0x11 < 7)) {
              uStack_20 = uStack_20 & 0xffffff00;
            }
          }
          (*pcRam2011f190)(uRam2011f1ac._3_1_,0x6003,&uStack_20);
        }
        return iVar8;
      }
      if (-1 < (int)((uint)uRam2011e7c2 << 0x1c)) {
        if (((uRam2011e7ca < 2) &&
            (iVar8 = (uint)uRam2011e7ca * 0x14, *(char *)(iVar8 + 0x2011e7d0) != '\0')) &&
           (pcVar7 = *(code **)(iVar8 + 0x2011e7d4), pcVar7 != (code *)0x0)) {
          (*pcVar7)(2,param_2);
        }
        uRam2011e7c5 = 0xff000000;
        uRam2011e7ca = 0xffff;
        uRam2011e8bc = uRam2011e8bc & 0xff;
      }
      param_1 = FUN_0c99f44c(0);
      if ((uVar5 != 0) && ((int)((uint)uRam2011e7c2 << 0x1c) < 0)) {
        uRam2011e7c2 = uRam2011e7c2 & 0xfff7;
        if ((char)uRam2011e8bc != '\0') {
          uRam2011e8bc = 0x100;
          aiStack_3c[0] = iRam2ce121b4;
          aiStack_3c[1] = uRam2ce121b8;
          aiStack_3c[2] = uRam2ce121bc;
          aiStack_3c[3] = uRam2ce121c0;
          aiStack_3c[4] = iRam2ce121c4;
          aiStack_3c[5] = uRam2ce121c8;
          aiStack_3c[6] = uRam2ce121cc;
          uStack_20 = uRam2ce121d0;
          aiStack_1c[0] = iRam2ce121d4;
          param_1 = iRam2ce121c4;
          if (bRam2011e7c4 < 9) {
                    /* WARNING: Could not recover jumptable at 0x0c99f940. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            iVar8 = (*(code *)aiStack_3c[bRam2011e7c4])(6,0x2011e8be);
            return iVar8;
          }
        }
      }
    }
    else if (param_1 == 6) {
      if (uRam2011e7c5._3_1_ == -0x80) {
        uRam2011e8bc = CONCAT11(uRam2011e8bc._1_1_,1);
        cVar1 = *param_2;
        cRam2011e8be = cVar1;
      }
      else {
        if ((uRam2011e7c2 & 8) != 0) {
          uRam2011e8bc = CONCAT11(uRam2011e8bc._1_1_,1);
          cRam2011e8be = *param_2;
          return 6;
        }
        cVar1 = *param_2;
      }
      aiStack_1c[0] = 0;
      if ((int)((uint)uRam2011e7c2 << 0x1a) < 0) {
        if (cVar1 == '\x01') {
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
          if ((cRam2011f263 == '\x01') && (iVar3 = FUN_0c99d9e0(0x39,aiStack_1c), iVar3 != 0)) {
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
  }
  return param_1;
}


