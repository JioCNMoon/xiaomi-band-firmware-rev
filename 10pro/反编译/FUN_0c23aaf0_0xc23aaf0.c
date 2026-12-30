// FUN_0c23aaf0 @ 0xc23aaf0  (thumb)

int FUN_0c23aaf0(int param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  code *pcVar6;
  int iVar7;
  int *unaff_r4;
  char *unaff_r5;
  int unaff_r7;
  int unaff_r8;
  char *unaff_r9;
  undefined4 *unaff_r10;
  
  do {
    if (param_1 != 0) {
      return param_1;
    }
    do {
      *unaff_r5 = '\x03';
      iVar2 = unaff_r4[1];
      if (iVar2 == 0) goto LAB_0c23a96a;
      if (-1 < (int)((uint)*(byte *)(iVar2 + 0x14) << 0x1f)) goto LAB_0c23a960;
LAB_0c23aa10:
      do {
        if ((int)((uint)*(byte *)(unaff_r8 + 0x660) << 0x1a) < 0) {
          iVar2 = FUN_0c239a9c(unaff_r4[3],unaff_r4[4]);
          if (iVar2 != 0) {
            FUN_0c23f74c();
            return 1;
          }
          iVar2 = FUN_0c236bf4();
          if (iVar2 != 0) {
            return iVar2;
          }
        }
        *unaff_r5 = '\x04';
        iVar2 = unaff_r4[1];
        if (iVar2 == 0) goto LAB_0c23a96a;
        if (-1 < (int)((uint)*(byte *)(iVar2 + 0x14) << 0x1f)) goto LAB_0c23a960;
        iVar2 = *(int *)(unaff_r5 + 8);
joined_r0x0c23aa2e:
        if (iVar2 == 1) {
          iVar2 = FUN_0c239a9c(unaff_r4[3],unaff_r4[4]);
joined_r0x0c23a99e:
          if ((iVar2 == 0) && (iVar2 = FUN_0c26cfec(), iVar2 != 0)) {
            return iVar2;
          }
        }
        else if ((iVar2 != 0) && (*(int *)(*(int *)(unaff_r4[3] + 0x1c4) + 0x4c) << 0x1f < 0)) {
          iVar2 = FUN_0c239a9c(unaff_r4[3],unaff_r4[4]);
          goto joined_r0x0c23a99e;
        }
        *unaff_r5 = '\x05';
        iVar2 = unaff_r4[1];
        if (iVar2 == 0) goto LAB_0c23a96a;
        if ((int)((uint)*(byte *)(iVar2 + 0x14) << 0x1f) < 0) {
LAB_0c23a9b0:
          *unaff_r5 = '\x06';
          *(byte *)(unaff_r4 + 5) = *(byte *)(unaff_r4 + 5) | 1;
          *unaff_r9 = '\x01';
          return 0;
        }
LAB_0c23a960:
        do {
          if ((iVar2 != 0) && (-1 < (int)((uint)*(byte *)(iVar2 + 0x14) << 0x1f))) {
            iVar2 = FUN_0c2398d0();
            if (iVar2 != 0) {
              return iVar2;
            }
            if (*unaff_r9 == '\0') {
              return 0;
            }
          }
LAB_0c23a96a:
          do {
            cVar1 = *unaff_r5;
            if (cVar1 == '\0') {
              iVar2 = *(int *)(unaff_r5 + 0xc);
              uVar4 = *(undefined4 *)(unaff_r5 + 4);
              if (iVar2 == 3) {
                *(undefined **)(unaff_r7 + 4) = &UNK_0c2f90a9;
              }
              else if (iVar2 == 4) {
                *(undefined **)(unaff_r7 + 4) = &UNK_0c2f9189;
              }
              else {
                if (iVar2 != 6) {
                  if (unaff_r8 == 0) {
                    return 1;
                  }
                  if (-1 < (int)((uint)*(byte *)(unaff_r8 + 0x65e) << 0x1c)) {
                    return 1;
                  }
                  if (*(int *)(*unaff_r4 + 8) < 1) {
                    return 1;
                  }
                  FUN_0c23f8c4();
                  return 1;
                }
                *(undefined **)(unaff_r7 + 4) = &UNK_0c2f9269;
              }
              *(undefined4 *)(unaff_r7 + 0x14) = 0;
              pcVar6 = (code *)*unaff_r10;
              *(undefined4 *)(unaff_r7 + 0xc) = uVar4;
              piVar3 = (int *)(*pcVar6)(0x30,1);
              if (piVar3 == (int *)0x0) {
                iVar2 = 0x1b;
LAB_0c23ab74:
                (*pcRam200c9aec)(*(undefined4 *)(unaff_r7 + 0x14));
                *(undefined4 *)(unaff_r7 + 0x14) = 0;
                (*pcRam200c9aec)(piVar3);
                return iVar2;
              }
              iVar7 = *(int *)(unaff_r7 + 4);
              piVar3[2] = *(int *)(unaff_r7 + 0xc);
              *piVar3 = iVar2;
              piVar3[1] = iVar7;
              iVar2 = FUN_0c2397f0(unaff_r7 + 0x14,0x200c9aa4,piVar3);
              if (iVar2 != 0) goto LAB_0c23ab74;
              FUN_0c239854();
              *unaff_r5 = '\x01';
              iVar2 = unaff_r4[1];
              if (iVar2 == 0) goto LAB_0c23a96a;
              if (-1 < (int)((uint)*(byte *)(iVar2 + 0x14) << 0x1f)) goto LAB_0c23a960;
            }
            else if (cVar1 != '\x01') {
              if (cVar1 == '\x02') goto LAB_0c23aac4;
              if (cVar1 == '\x03') goto LAB_0c23aa10;
              if (cVar1 != '\x04') goto LAB_0c23a9b0;
              iVar2 = *(int *)(unaff_r5 + 8);
              goto joined_r0x0c23aa2e;
            }
            iVar2 = unaff_r4[3];
            uVar5 = (uint)*(byte *)(iVar2 + 0x1c0);
            if (-1 < (int)(uVar5 << 0x1e)) goto LAB_0c23a9ee;
            iVar2 = FUN_0c260dd0();
            if (iVar2 != 0) {
              return iVar2;
            }
            *unaff_r5 = '\x02';
            iVar2 = unaff_r4[1];
          } while (iVar2 == 0);
        } while (-1 < (int)((uint)*(byte *)(iVar2 + 0x14) << 0x1f));
LAB_0c23aac4:
        iVar2 = unaff_r4[3];
        uVar5 = (uint)*(byte *)(iVar2 + 0x1c0);
LAB_0c23a9ee:
      } while (-1 < (int)(uVar5 << 0x1f));
      if (*(byte *)(iVar2 + 0xa4) - 2 < 2) {
        iVar2 = FUN_0c239a9c(iVar2,unaff_r4[4]);
        if (iVar2 == 0) {
          iVar2 = FUN_0c26d0a0();
          if (iVar2 != 0) {
            return iVar2;
          }
          uVar5 = (uint)*(byte *)(unaff_r4[3] + 0x1c0);
        }
        else {
          uVar5 = (uint)*(byte *)(unaff_r4[3] + 0x1c0);
        }
      }
    } while (-1 < (int)(uVar5 << 0x1c));
    param_1 = FUN_0c2502a8();
  } while( true );
}


