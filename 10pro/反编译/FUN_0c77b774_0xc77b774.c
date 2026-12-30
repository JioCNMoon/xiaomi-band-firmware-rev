// FUN_0c77b774 @ 0xc77b774  (thumb)

void FUN_0c77b774(int param_1,undefined4 param_2,undefined4 *param_3)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  char cVar9;
  char cVar10;
  
  if (param_1 == 0) {
LAB_0c77b872:
    iVar8 = param_3[1];
LAB_0c77b874:
    status_init(iVar8);
    status_init(param_3);
    return;
  }
  iVar3 = FUN_0c77bc18(*param_3);
  piVar2 = piRam2013c488;
  iVar8 = param_3[1];
  if (iVar3 == 0) goto LAB_0c77b874;
  cVar1 = *(char *)(iVar8 + 0xc);
  cVar10 = *(char *)(iVar8 + 0xd);
  if (cVar1 == 'A') {
    *(undefined2 *)(iVar8 + 0xb) = 0xa09;
    cVar9 = '\x01';
    *(undefined2 *)(iVar8 + 4) = *(undefined2 *)(iVar3 + 0x10);
LAB_0c77b892:
    if (cVar9 != cVar10) goto LAB_0c77b896;
  }
  else {
    if (cVar1 == -0x7f) {
      cVar9 = '\x02';
      *(undefined2 *)(iVar8 + 0xb) = 0xf0e;
      *(undefined2 *)(iVar8 + 4) = *(undefined2 *)(iVar3 + 0x10);
      goto LAB_0c77b892;
    }
    cVar9 = cVar10;
    if (cVar1 != '\x01') {
      FUN_0c72a0f0(0x2cc8372c);
LAB_0c77b8b8:
      uVar7 = (uint)*(byte *)(iVar8 + 0xb);
LAB_0c77b85e:
      if (uVar7 == 0) goto LAB_0c77b872;
      *(undefined2 *)(iVar8 + 4) = *(undefined2 *)(iVar3 + 0x10);
      if (cVar9 == '\0') goto LAB_0c77b896;
      cVar10 = *(char *)(iVar8 + 0xd);
      goto LAB_0c77b892;
    }
    if (-1 < *(short *)(iVar3 + 0x16)) {
      iVar6 = *piRam2013c488;
      uVar4 = iVar6 + 0x40;
      if ((uVar4 < iVar6 + 0x50U) && (*(char *)(iVar6 + 0x40) != '\0')) {
        if ((*(char *)(iVar6 + 0x40) == '\x01') &&
           ((uVar5 = uVar4, *(char *)(iVar6 + 0x41) == '\0' || (*(char *)(iVar6 + 0x41) == cVar10)))
           ) {
LAB_0c77b840:
          *(char *)(iVar8 + 0xc) = ((char)((int)(uVar5 - uVar4) >> 1) + '\x05') * '\x04';
          uVar4 = ((int)(uVar5 - (*piVar2 + 0x40)) >> 1) * 4 + 0x13;
          uVar7 = uVar4 & 0xff;
          *(char *)(iVar8 + 0xb) = (char)uVar4;
          cVar9 = *(char *)(uVar5 + 1);
          goto LAB_0c77b85e;
        }
        if (*(char *)(iVar6 + 0x42) != '\0') {
          if (*(char *)(iVar6 + 0x42) == '\x01') {
            uVar5 = iVar6 + 0x42;
            if ((*(char *)(iVar6 + 0x43) == '\0') || (cVar10 == *(char *)(iVar6 + 0x43)))
            goto LAB_0c77b840;
          }
          if (*(char *)(iVar6 + 0x44) != '\0') {
            if (*(char *)(iVar6 + 0x44) == '\x01') {
              uVar5 = iVar6 + 0x44;
              if ((*(char *)(iVar6 + 0x45) == '\0') || (cVar10 == *(char *)(iVar6 + 0x45)))
              goto LAB_0c77b840;
            }
            if (*(char *)(iVar6 + 0x46) != '\0') {
              if (*(char *)(iVar6 + 0x46) == '\x01') {
                uVar5 = iVar6 + 0x46;
                if ((*(char *)(iVar6 + 0x47) == '\0') || (cVar10 == *(char *)(iVar6 + 0x47)))
                goto LAB_0c77b840;
              }
              if (*(char *)(iVar6 + 0x48) != '\0') {
                if (*(char *)(iVar6 + 0x48) == '\x01') {
                  uVar5 = iVar6 + 0x48;
                  if ((*(char *)(iVar6 + 0x49) == '\0') || (cVar10 == *(char *)(iVar6 + 0x49)))
                  goto LAB_0c77b840;
                }
                if (*(char *)(iVar6 + 0x4a) != '\0') {
                  if (*(char *)(iVar6 + 0x4a) == '\x01') {
                    uVar5 = iVar6 + 0x4a;
                    if ((*(char *)(iVar6 + 0x4b) == '\0') || (cVar10 == *(char *)(iVar6 + 0x4b)))
                    goto LAB_0c77b840;
                  }
                  if (*(char *)(iVar6 + 0x4c) != '\0') {
                    if (*(char *)(iVar6 + 0x4c) == '\x01') {
                      uVar5 = iVar6 + 0x4c;
                      if ((*(char *)(iVar6 + 0x4d) == '\0') || (cVar10 == *(char *)(iVar6 + 0x4d)))
                      goto LAB_0c77b840;
                    }
                    if ((*(char *)(iVar6 + 0x4e) != '\0') && (*(char *)(iVar6 + 0x4e) == '\x01')) {
                      uVar5 = iVar6 + 0x4e;
                      if ((*(char *)(iVar6 + 0x4f) == '\0') || (*(char *)(iVar6 + 0x4f) == cVar10))
                      goto LAB_0c77b840;
                    }
                  }
                }
              }
            }
          }
        }
      }
      goto LAB_0c77b8b8;
    }
    if (cVar10 != '\x01') {
      if (cVar10 == '\x02') {
        *(undefined2 *)(iVar8 + 0xb) = 0xf0e;
        *(undefined2 *)(iVar8 + 4) = *(undefined2 *)(iVar3 + 0x10);
        goto LAB_0c77b8f0;
      }
      FUN_0c72a0f0(0x2cc836e0,cVar10);
      uVar7 = (uint)*(byte *)(iVar8 + 0xb);
      goto LAB_0c77b85e;
    }
    *(undefined2 *)(iVar8 + 0xb) = 0xa09;
    *(undefined2 *)(iVar8 + 4) = *(undefined2 *)(iVar3 + 0x10);
  }
LAB_0c77b8f0:
  *(short *)(iVar8 + 6) = *(short *)(iVar8 + 6) + -1;
  func_0x0c4c7d80(iVar8 + 0xd,iVar8 + 0xe);
LAB_0c77b896:
  FUN_0c764868(iVar8);
  param_3[1] = 0;
  status_init(0);
  status_init(param_3);
  return;
}


