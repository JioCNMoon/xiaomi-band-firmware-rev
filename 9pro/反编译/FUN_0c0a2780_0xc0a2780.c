//  @ 0xc0a2780  (thumb)

int FUN_0c0a2780(int *param_1,char *param_2)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  int *piVar5;
  char *pcVar6;
  char *pcVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbStack_120;
  int iStack_11c;
  undefined1 auStack_118 [4];
  undefined1 auStack_114 [12];
  undefined1 auStack_108 [12];
  undefined1 auStack_fc [12];
  undefined1 auStack_f0 [12];
  undefined1 auStack_e4 [12];
  undefined1 auStack_d8 [12];
  undefined1 auStack_cc [12];
  int iStack_c0;
  int iStack_bc;
  int iStack_9c;
  undefined1 auStack_98 [12];
  undefined1 auStack_8c [12];
  undefined1 auStack_80 [12];
  undefined1 auStack_74 [12];
  undefined1 auStack_68 [12];
  undefined1 auStack_5c [12];
  undefined1 auStack_50 [12];
  int iStack_44;
  int iStack_40;
  
  cVar4 = '\0';
  if (*param_1 == 6) {
    piVar5 = (int *)0x2c62aafc;
    while( true ) {
      if (*piVar5 == 0) {
        return -0x3a00;
      }
      if ((piVar5[1] == param_1[1]) && (iVar2 = func_0x0c06674e(*piVar5,param_1[2]), iVar2 == 0))
      break;
      piVar5 = piVar5 + 5;
    }
    cVar4 = (char)piVar5[4];
    goto LAB_0c0a2956;
  }
  FUN_0c09fa00(auStack_118);
  pbStack_120 = (byte *)param_1[2];
  pbVar8 = pbStack_120 + param_1[1];
  iVar2 = func_0x0c0a6edc(&pbStack_120,pbVar8,&iStack_9c);
  if (iVar2 != 0) goto LAB_0c0a27e8;
  if (iStack_9c - 1U < 3) {
    iVar2 = func_0x0c0a6e2a(&pbStack_120,pbVar8,&iStack_11c,0x30);
    if (iVar2 == 0) {
      pbVar9 = pbStack_120 + iStack_11c;
      iVar2 = func_0x0c0a6e2a(&pbStack_120,pbVar9,&iStack_11c,6);
      pbVar1 = pbStack_120;
      if (iVar2 == 0) {
        if ((iStack_11c == 7) && (iVar2 = func_0x0c06674e(pbStack_120,0x2c62a2f4), iVar2 == 0)) {
          pbStack_120 = pbVar1 + 7;
          iVar2 = func_0x0c0a6f4c(&pbStack_120,pbVar9,auStack_114);
          if (iVar2 != 0) goto LAB_0c0a27e8;
          iStack_c0 = func_0x0c4848d8(auStack_114);
          if (pbVar9 == pbStack_120) {
            iVar2 = func_0x0c0a6e2a(&pbStack_120,pbVar8,&iStack_11c,0x30);
            if (iVar2 == 0) {
              pbVar9 = pbStack_120 + iStack_11c;
              iVar2 = func_0x0c0a6e2a(&pbStack_120,pbVar9,&iStack_11c);
              iVar3 = iStack_11c;
              pbVar1 = pbStack_120;
              if ((iVar2 == 0) &&
                 (iVar2 = func_0x0c48491e(auStack_108,pbStack_120,iStack_11c), iVar2 == 0)) {
                pbStack_120 = pbVar1 + iVar3;
                iVar2 = func_0x0c0a6e2a(&pbStack_120,pbVar9,&iStack_11c);
                iVar3 = iStack_11c;
                pbVar1 = pbStack_120;
                if ((iVar2 != 0) ||
                   (iVar2 = func_0x0c48491e(auStack_fc,pbStack_120,iStack_11c), iVar2 != 0))
                goto LAB_0c0a27e8;
                pbStack_120 = pbVar1 + iVar3;
                iVar2 = func_0x0c0a6e2a(&pbStack_120,pbVar9,&iStack_11c,3);
                if (iVar2 == 0) {
                  pbStack_120 = pbStack_120 + iStack_11c;
                }
                if (pbVar9 != pbStack_120) goto LAB_0c0a2aee;
                iVar2 = func_0x0c0a6e2a(&pbStack_120,pbVar8,&iStack_11c);
                pbVar1 = pbStack_120;
                if (iVar2 != 0) goto LAB_0c0a27e8;
                iVar2 = FUN_0c0a00ac(auStack_118,auStack_f0,pbStack_120,iStack_11c);
                if ((iVar2 != 0) &&
                   (((((iVar2 != -0x4e80 || (1 < *pbVar1 - 2)) ||
                      (iVar2 = func_0x0c4848e6(auStack_114), iStack_11c != iVar2 + 1)) ||
                     ((iVar2 = func_0x0c48491e(auStack_f0,pbVar1 + 1,iVar2), iVar2 != 0 ||
                      (iVar2 = func_0x0c4847dc(auStack_e4,*pbVar1 - 2), iVar2 != 0)))) ||
                    (iVar2 = func_0x0c4847dc(auStack_d8,1), iVar2 != 0)))) goto LAB_0c0a2a60;
                pbStack_120 = pbVar1 + iStack_11c;
                iVar2 = func_0x0c0a6f4c(&pbStack_120,pbVar8,auStack_cc);
                if (iVar2 != 0) goto LAB_0c0a27e8;
                iStack_bc = func_0x0c4848d8(auStack_cc);
              }
              else {
LAB_0c0a27e8:
                iVar2 = iVar2 + -0x3d00;
                if (iVar2 != 0) goto LAB_0c0a2928;
              }
              FUN_0c09fa00(&iStack_9c);
              if (iRam200b915c == 0) {
                pcVar7 = (char *)0x200b8d4e;
                for (iVar2 = 0; cVar4 = *(char *)(iVar2 * 0xc + 0x2c62a99c), cVar4 != '\0';
                    iVar2 = iVar2 + 1) {
                  *pcVar7 = cVar4;
                  pcVar7 = pcVar7 + 1;
                }
                *(undefined1 *)(iVar2 + 0x200b8d4e) = 0;
                iRam200b915c = 1;
              }
              pcVar7 = (char *)0x200b8d4e;
              do {
                do {
                  pcVar6 = pcVar7;
                  pcVar7 = pcVar6 + 1;
                  if (*pcVar6 == '\0') goto LAB_0c0a28d2;
                  FUN_0c0a07cc(&iStack_9c);
                  iVar2 = func_0x0c0ae874(&iStack_9c,*pcVar6);
                  if (iVar2 != 0) goto LAB_0c0a28d4;
                } while ((((iStack_c0 != iStack_44) || (iStack_bc != iStack_40)) ||
                         ((iVar2 = func_0x0c484a9e(auStack_114,auStack_98), iVar2 != 0 ||
                          (((iVar2 = func_0x0c484a9e(auStack_108,auStack_8c), iVar2 != 0 ||
                            (iVar2 = func_0x0c484a9e(auStack_fc,auStack_80), iVar2 != 0)) ||
                           (iVar2 = func_0x0c484a9e(auStack_cc,auStack_50), iVar2 != 0)))))) ||
                        ((iVar2 = func_0x0c484a9e(auStack_f0,auStack_74), iVar2 != 0 ||
                         (iVar2 = func_0x0c484a9e(auStack_d8,auStack_5c), iVar2 != 0))));
                iVar2 = func_0x0c484816(auStack_e4,0);
                iVar3 = func_0x0c484816(auStack_68,0);
              } while (iVar2 != iVar3);
LAB_0c0a28d2:
              iVar2 = 0;
LAB_0c0a28d4:
              FUN_0c0a07cc(&iStack_9c);
              cVar4 = *pcVar6;
              if ((iVar2 == 0) && (cVar4 == '\0')) {
                iVar2 = -0x4e80;
              }
            }
          }
          else {
LAB_0c0a2aee:
            iVar2 = -0x3d66;
          }
        }
        else {
          iVar2 = -0x3980;
        }
      }
    }
  }
  else {
LAB_0c0a2a60:
    iVar2 = -0x3d00;
  }
LAB_0c0a2928:
  func_0x0c484664(auStack_cc);
  func_0x0c484664(auStack_114);
  func_0x0c484664(auStack_108);
  func_0x0c484664(auStack_fc);
  func_0x0c0a07a4(auStack_f0);
  if (iVar2 != 0) {
    return iVar2;
  }
LAB_0c0a2956:
  if ((*param_2 == '\0') || (*param_2 == cVar4)) {
    iVar2 = func_0x0c0ae874(param_2,cVar4);
  }
  else {
    iVar2 = -0x3d00;
  }
  return iVar2;
}


