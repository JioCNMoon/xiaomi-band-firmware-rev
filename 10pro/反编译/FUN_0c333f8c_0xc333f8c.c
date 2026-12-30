// FUN_0c333f8c @ 0xc333f8c  (thumb)

bool FUN_0c333f8c(int *param_1,code *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iStack_4c;
  int iStack_34;
  
  iVar4 = param_1[2];
  uVar5 = iVar4 - 1U >> 0xc;
  iVar6 = param_1[1];
  uVar8 = uVar5 + 1;
  (*pcRam2010584c)(0xb2);
  (*pcRam20105864)(iVar6);
  (*pcRam20105864)(uVar8 * 0x1000);
  (*pcRam20105864)(0x1000);
  iVar6 = (*pcRam20105840)();
  if (iVar6 == 0x5a) {
    FUN_0c130d20(1,0x2cb62940,0x2cb62860,0x2cb63208);
    iVar6 = (*pcRam20105840)();
    if (iVar6 == 0x5a) {
      uVar7 = 0;
      FUN_0c130d20(1,0x2cb62940,0x2cb62860,0x2cb63228);
      iVar6 = *param_1;
      iStack_4c = 0;
      do {
        uVar9 = uVar7 + 1;
        uVar10 = uVar8;
        if (uVar5 == uVar7) {
          uVar11 = iVar4 + uVar7 * -0x1000;
          uVar13 = uVar11;
          FUN_0c130d20(1,0x2cb6324c,0x2cb62860,param_1[4],uVar9,uVar8,uVar11);
          iVar1 = FUN_0c11129c(iVar6,0x20105878,uVar11);
          uVar12 = uVar11;
          FUN_0c130d20(1,0x2cb6327c,0x2cb62860,0x20105878,uVar11);
          if (iVar1 != 0) {
            if (uVar11 < 0x1000) {
              func_0x0c4c8980(uVar11 + 0x20105878,0xff,(0x1000 - iVar4) + uVar7 * 0x1000);
            }
            goto LAB_0c3340ce;
          }
        }
        else {
          uVar13 = 0x1000;
          FUN_0c130d20(1,0x2cb6324c,0x2cb62860,param_1[4],uVar9,uVar8,0x1000);
          iVar1 = FUN_0c11129c(iVar6,0x20105878,0x1000);
          uVar12 = 0x1000;
          FUN_0c130d20(1,0x2cb6327c,0x2cb62860,0x20105878,0x1000);
          if (iVar1 != 0) {
            uVar11 = 0x1000;
LAB_0c3340ce:
            iVar1 = FUN_0c332fbc(0x20105878,0x1000);
            iStack_34 = 0;
LAB_0c3340e4:
            do {
              if (iStack_34 == 3) {
                (*pcRam2010584c)(0xa5);
                goto LAB_0c33416e;
              }
              do {
                uVar10 = 0;
                do {
                  iVar2 = (*pcRam20105850)(uVar10 + 0x20105878,0x1000 - uVar10);
                  uVar10 = uVar10 + iVar2;
                } while (uVar10 < 0x1000);
                FUN_0c130d20(6,0x2cb63288,0x2cb62860,iVar1);
                (*pcRam20105864)(iVar1);
                iVar2 = (*pcRam20105840)();
                FUN_0c130d20(6,0x2cb632b8,0x2cb62860,iVar2);
                if (iVar2 == 0x69) {
                  FUN_0c130d20(1,0x2cb62940,0x2cb62860,0x2cb63304);
                  if (param_2 != (code *)0x0) {
                    (*param_2)(param_3,param_1[4],uVar7 * 0x1000 + uVar11,iVar4);
                  }
                  iStack_4c = iStack_4c + iVar1;
                  uVar7 = uVar9;
                  uVar11 = uVar12;
                  goto LAB_0c3341aa;
                }
                if (iVar2 == 0x96) goto LAB_0c33416e;
              } while (iVar2 != 0xa5);
              uVar10 = (*pcRam20105860)();
              FUN_0c130d20(6,0x2cb632e0,0x2cb62860,uVar10);
              if (0xbf8 < uVar10) goto LAB_0c334248;
            } while (uVar10 < 0xbf5);
            iVar2 = (*pcRam20105840)();
            goto joined_r0x0c334264;
          }
          uVar11 = 0x1000;
        }
        FUN_0c130d20(3,0x2cb63318,0x2cb62860,uVar7 * 0x1000 + *param_1,uVar11,uVar10,uVar13);
LAB_0c3341aa:
      } while (uVar7 < uVar8);
      iVar6 = (*pcRam20105840)();
      if (iVar6 == 0x5a) {
        FUN_0c130d20(1,0x2cb62940,0x2cb62860,0x2cb63348,uVar11);
        (*pcRam20105864)(iStack_4c);
        iVar6 = (*pcRam20105840)();
        if (iVar6 != 0x5a) {
          uVar3 = (*pcRam20105860)();
          FUN_0c130d20(3,0x2cb63360,0x2cb62860,param_1[4],iStack_4c,uVar3);
          return false;
        }
        uVar3 = 0x5a;
        if ((char)param_1[5] == '\0') {
          uVar3 = 0xa5;
        }
        (*pcRam2010584c)(uVar3);
        iVar6 = (*pcRam20105840)();
        if (iVar6 == 0x5a) {
          FUN_0c130d20(1,0x2cb62940,0x2cb62860,0x2cb6339c);
          return uVar8 == uVar7;
        }
        if (iVar6 != 0xa5) {
          FUN_0c130d20(1,0x2cb62930,0x2cb62860,0x2cb6339c);
          return false;
        }
        iVar6 = (*pcRam20105860)();
        FUN_0c130d20(1,0x2cb62930,0x2cb62860,0x2cb6339c);
      }
      else {
        if (iVar6 != 0xa5) {
          FUN_0c130d20(1,0x2cb62930,0x2cb62860,0x2cb63348,uVar11);
          return false;
        }
        iVar6 = (*pcRam20105860)();
        FUN_0c130d20(1,0x2cb62930,0x2cb62860,0x2cb63348,uVar11);
      }
    }
    else {
      if (iVar6 != 0xa5) {
        FUN_0c130d20(1,0x2cb62930,0x2cb62860,0x2cb63228);
        return false;
      }
      iVar6 = (*pcRam20105860)();
      FUN_0c130d20(1,0x2cb62930,0x2cb62860,0x2cb63228);
    }
  }
  else {
    if (iVar6 != 0xa5) {
      FUN_0c130d20(1,0x2cb62930,0x2cb62860,0x2cb63208);
      return false;
    }
    iVar6 = (*pcRam20105860)();
    FUN_0c130d20(1,0x2cb62930,0x2cb62860,0x2cb63208);
  }
  if (iVar6 != 0) {
    FUN_0c130d20(3,0x2cb633ac,0x2cb62860,iVar6);
  }
  return false;
LAB_0c334248:
  if (uVar10 == 0xbf9) {
    do {
      iVar2 = (*pcRam20105840)();
    } while (iVar2 == 0xe1);
    iVar2 = (*pcRam20105840)();
joined_r0x0c334264:
    if (iVar2 != 0x5a) {
LAB_0c33416e:
      FUN_0c130d20(1,0x2cb62930,0x2cb62860,0x2cb63304);
      return false;
    }
    iStack_34 = iStack_34 + 1;
    (*pcRam2010584c)(0x69);
  }
  goto LAB_0c3340e4;
}


