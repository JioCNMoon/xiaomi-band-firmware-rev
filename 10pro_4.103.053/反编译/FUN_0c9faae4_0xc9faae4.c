// FUN_0c9faae4 @ 0xc9faae4  (thumb)

int FUN_0c9faae4(int param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  char cVar7;
  int unaff_r4;
  int unaff_r5;
  int iVar8;
  int unaff_r8;
  int unaff_r10;
  int *piVar9;
  int iStack_34;
  char cStack_2a;
  undefined1 auStack_29 [5];
  
  iVar8 = *(int *)(*(int *)(param_1 + 0x10) + 0x20);
  if (iVar8 == 0) {
    iVar2 = iVar8;
    FUN_0ca3dfe4(0x2ccf7d70,0x195);
    goto LAB_0c9facf8;
  }
  if ((*(uint *)(iVar8 + 0x50) & 0x1c0) == 0) {
    unaff_r4 = FUN_0ca28db8(iVar8 + 8);
    iVar2 = *(int *)(iVar8 + 0x54);
  }
  else {
    do {
      iVar2 = FUN_0ca28db8(iVar8 + 8,param_2,param_3);
      if (iVar2 < 1) {
        return iVar2;
      }
      pcVar6 = (char *)(param_2 + -1);
      pcVar3 = pcVar6 + iVar2;
      unaff_r4 = 0;
      do {
        pcVar6 = pcVar6 + 1;
        cVar7 = *pcVar6;
        if (cVar7 == '\n') {
          uVar5 = *(uint *)(iVar8 + 0x50);
          if ((uVar5 & 0x40) == 0) goto LAB_0c9fab26;
LAB_0c9fab3e:
          if (-1 < (int)(uVar5 << 0x18)) {
            cVar7 = '\r';
            goto LAB_0c9fab26;
          }
        }
        else {
          if (cVar7 == '\r') {
            uVar5 = *(uint *)(iVar8 + 0x50);
            if (-1 < (int)(uVar5 << 0x17)) goto LAB_0c9fab3e;
            cVar7 = '\n';
          }
LAB_0c9fab26:
          *(char *)(param_2 + unaff_r4) = cVar7;
          unaff_r4 = unaff_r4 + 1;
        }
      } while (pcVar6 != pcVar3);
    } while (unaff_r4 == 0);
    iVar2 = *(int *)(iVar8 + 0x54);
  }
  if ((iVar2 << 0x1c < 0) && (0 < unaff_r4)) {
    iVar2 = 0;
    unaff_r10 = 0;
    unaff_r8 = 0;
    iStack_34 = param_1;
LAB_0c9fabb0:
    do {
      cVar7 = *(char *)(param_2 + unaff_r8);
      if (cVar7 == '\x1b') {
        *(undefined1 *)(iVar8 + 0x49) = 2;
      }
      else {
        cVar1 = *(char *)(iVar8 + 0x49);
        if (cVar1 == '\x02') {
          unaff_r5 = param_2;
          if (cVar7 == '[') {
LAB_0c9facf8:
            *(undefined1 *)(iVar8 + 0x49) = 1;
            param_2 = unaff_r5;
          }
          else {
            *(undefined1 *)(iVar8 + 0x49) = 0;
            if (cVar7 == '\n') goto LAB_0c9fabd8;
LAB_0c9fab80:
            if (iVar2 == 0) {
              iVar4 = FUN_0ca3e0cc(cVar7);
              if (iVar4 == 0) {
LAB_0c9faba4:
                iVar2 = 1;
                unaff_r10 = unaff_r8;
              }
            }
            else {
              if (unaff_r10 + iVar2 != unaff_r8) {
                FUN_0c9fa6c4(iStack_34,param_2 + unaff_r10);
                iVar2 = FUN_0ca3e0cc(cVar7);
                if (iVar2 == 0) goto LAB_0c9faba4;
                goto LAB_0c9fac74;
              }
              iVar4 = FUN_0ca3e0cc(cVar7);
              if (iVar4 == 0) {
                iVar2 = iVar2 + 1;
              }
            }
          }
        }
        else if ((cVar1 == '\0') || (*(char *)(iVar8 + 0x49) = cVar1 + -1, cVar1 == '\x01')) {
          if (cVar7 != '\n') goto LAB_0c9fab80;
LAB_0c9fabd8:
          if (iVar2 != 0) {
            FUN_0c9fa6c4(iStack_34,param_2 + unaff_r10);
          }
          piVar9 = *(int **)(*(int *)(iStack_34 + 0x10) + 0x20);
          if (piVar9 == (int *)0x0) {
            FUN_0ca3dfe4(0x2ccf7d70,0x232,0);
          }
          else {
            iVar2 = *(int *)(*piVar9 + 0x4c);
            if ((char)piVar9[0x12] != '\0') {
              iVar2 = *(int *)(*piVar9 + 0xbc);
            }
            if (piVar9[0x16] << 0x1f < 0) {
              pcVar6 = (char *)0x2ccf4404;
              do {
                pcVar3 = pcVar6 + 1;
                cStack_2a = *pcVar6;
                if (cStack_2a == '\r') {
                  uVar5 = piVar9[0x16];
                  if ((int)(uVar5 << 0x1c) < 0) {
                    cStack_2a = '\n';
LAB_0c9fac52:
                    if ((uVar5 & 0x24) != 0) {
                      auStack_29[0] = 0xd;
                      iVar4 = FUN_0ca2a6a0(piVar9 + 10,auStack_29,1);
                      if (-1 < iVar4) goto LAB_0c9fac1a;
                      goto LAB_0c9fac74;
                    }
                  }
                }
                else {
                  if (cStack_2a == '\n') {
                    uVar5 = piVar9[0x16];
                    goto LAB_0c9fac52;
                  }
LAB_0c9fac1a:
                  if ((0 < iVar2) && (cStack_2a == '\x03')) {
                    FUN_0ca69940(iVar2,2);
                    goto LAB_0c9fac74;
                  }
                }
                iVar4 = FUN_0ca2a6a0(piVar9 + 10,&cStack_2a,1);
                if ((iVar4 < 0) || (pcVar6 = pcVar3, pcVar3 == (char *)0x2ccf4406))
                goto LAB_0c9fac74;
              } while( true );
            }
          }
          FUN_0ca2a6a0(piVar9 + 10,0x2ccf4404,2);
LAB_0c9fac74:
          unaff_r8 = unaff_r8 + 1;
          iVar2 = 0;
          iVar4 = 0;
          if (unaff_r4 == unaff_r8) break;
          goto LAB_0c9fabb0;
        }
      }
      unaff_r8 = unaff_r8 + 1;
      iVar4 = iVar2;
    } while (unaff_r4 != unaff_r8);
    if (iVar4 != 0) {
      FUN_0c9fa6c4(iStack_34,param_2 + unaff_r10);
    }
  }
  return unaff_r4;
}


