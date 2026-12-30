// FUN_0c146184 @ 0xc146184  (thumb)

int FUN_0c146184(int param_1,int *param_2,uint param_3)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  byte bVar7;
  undefined1 auStack_48 [4];
  undefined1 auStack_44 [8];
  char acStack_3c [8];
  int iStack_34;
  int iStack_30;
  undefined4 uVar8;
  
  iVar5 = iRam200b24d4;
  FUN_0c12a4b0(auStack_44);
  FUN_0c12a418(auStack_44,0x11);
  bVar7 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    uVar8 = getBasePriority();
    bVar7 = (byte)uVar8;
  }
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority(0x80);
  }
  bVar1 = *(byte *)(*(int *)(iVar5 + 8) + 8);
  if (*(int *)(*(int *)(iVar5 + 8) + 0x14) == 0) {
    if ((bVar1 & 1) != 0) {
      if (param_1 == -1) {
        if ((param_3 & 2) == 0) goto LAB_0c1461ca;
        goto LAB_0c146274;
      }
      iVar4 = FUN_0c145910(param_1);
      if (((iVar4 == 0) || (*(int *)(iVar4 + 8) == 0)) ||
         (*(int *)(*(int *)(iVar4 + 8) + 4) == **(int **)(iVar5 + 8))) goto LAB_0c14622c;
    }
  }
  else {
    if (param_1 == -1) {
      if ((param_3 & 2) == 0) goto LAB_0c1461ca;
      if (((bVar1 & 1) == 0) && (iVar4 = FUN_0c142da0(), iVar4 != 0)) {
LAB_0c14632c:
        if (param_2 != (int *)0x0) {
          *param_2 = *(int *)(iVar4 + 0xc) << 8;
        }
        iVar3 = *(int *)(iVar4 + 8);
        FUN_0c142dbc(*(undefined4 *)(iVar5 + 8),iVar3);
        FUN_0c142d44(iVar4);
        goto LAB_0c1461fe;
      }
LAB_0c146274:
      iVar3 = 0;
      goto LAB_0c1461fe;
    }
    iVar4 = FUN_0c145910(param_1);
    if ((iVar4 == 0) ||
       ((*(int *)(iVar4 + 8) == 0 || (*(int *)(*(int *)(iVar4 + 8) + 4) == **(int **)(iVar5 + 8)))))
    {
      if ((bVar1 & 1) == 0) {
        iVar4 = FUN_0c142d78(*(undefined4 *)(iVar5 + 8),param_1);
        if (iVar4 != 0) {
          if ((param_3 & 2) != 0) {
            iVar4 = FUN_0c142d78(*(undefined4 *)(iVar5 + 8),param_1);
            if (iVar4 == 0) {
LAB_0c14630c:
              FUN_0c124180(0x2cb2c090,0x165,0);
              while( true ) {
                if (*(int *)(*(int *)(iVar5 + 8) + 0x14) == 0) {
                  FUN_0c124180(0x2cb2c090,0x144,bVar1 & 1);
                  uRam0000000b = 0xd4;
                  puRam0000000f = auStack_48;
                  iVar5 = FUN_0c146184(0x13);
                  if (iVar5 < 0) {
                    piVar6 = (int *)FUN_0c1245bc();
                    *piVar6 = -iVar5;
                    iVar5 = -1;
                  }
                  return iVar5;
                }
                iVar4 = FUN_0c142da0();
                if (iVar4 != 0) break;
                do {
                  iVar3 = FUN_0c147de0(auStack_44,acStack_3c,0);
                  if (iVar3 < 0) goto LAB_0c1461fe;
                  if (acStack_3c[0] == '\x11') {
                    if (param_2 == (int *)0x0) goto LAB_0c1461f8;
                    goto LAB_0c1461f0;
                  }
LAB_0c1461ca:
                } while ((bVar1 & 1) != 0);
              }
              goto LAB_0c14632c;
            }
            if ((int)((uint)*(byte *)(iVar4 + 4) << 0x1d) < 0) {
LAB_0c14636e:
              if (param_2 != (int *)0x0) {
                *param_2 = *(int *)(iVar4 + 0xc) << 8;
              }
              iVar3 = param_1;
              if ((param_3 & 0x20) == 0) {
                FUN_0c142dbc(*(undefined4 *)(iVar5 + 8),param_1);
                FUN_0c142d44(iVar4);
              }
              goto LAB_0c1461fe;
            }
            goto LAB_0c146274;
          }
          do {
            iVar4 = FUN_0c142d78(*(undefined4 *)(iVar5 + 8),param_1);
            if (iVar4 == 0) goto LAB_0c14630c;
            if ((*(byte *)(iVar4 + 4) & 4) != 0) goto LAB_0c14636e;
            iVar3 = FUN_0c147de0(auStack_44,acStack_3c);
            if (iVar3 < 0) goto LAB_0c1461fe;
          } while ((acStack_3c[0] != '\x11') || (param_1 != iStack_34));
          iVar3 = iStack_34;
          if (param_2 != (int *)0x0) {
            *param_2 = iStack_30 << 8;
          }
          goto LAB_0c1462c8;
        }
      }
      else {
LAB_0c14622c:
        if ((param_3 & 2) == 0) {
          do {
            iVar4 = FUN_0c147a00(param_1,0);
            if (iVar4 < 0) goto LAB_0c146306;
            iVar3 = FUN_0c147de0(auStack_44,acStack_3c,0);
            if (iVar3 < 0) goto LAB_0c1461fe;
          } while ((acStack_3c[0] != '\x11') || (param_1 != iStack_34));
          iVar3 = iStack_34;
          if (param_2 == (int *)0x0) goto LAB_0c1461fe;
LAB_0c1461f0:
          *param_2 = iStack_30 << 8;
LAB_0c1461f8:
          iVar3 = iStack_34;
          if ((bVar1 & 1) != 0) goto LAB_0c1461fe;
LAB_0c1462c8:
          iVar4 = FUN_0c142d78(*(undefined4 *)(iVar5 + 8),iVar3);
          if ((iVar4 != 0) && ((param_3 & 0x20) == 0)) {
            FUN_0c142dbc(*(undefined4 *)(iVar5 + 8),*(undefined4 *)(iVar4 + 8));
            FUN_0c142d44(iVar4);
          }
          goto LAB_0c1461fe;
        }
        iVar5 = FUN_0c147a00(param_1,0);
        if (-1 < iVar5) goto LAB_0c146274;
      }
    }
  }
LAB_0c146306:
  iVar3 = -10;
LAB_0c1461fe:
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority((uint)bVar7);
  }
  return iVar3;
}


