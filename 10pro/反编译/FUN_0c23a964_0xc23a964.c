// FUN_0c23a964 @ 0xc23a964  (thumb)

int FUN_0c23a964(void)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  uint in_r3;
  int iVar4;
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
    if (-1 < (int)(in_r3 << 0x1f)) {
      iVar4 = FUN_0c2398d0();
      if (iVar4 != 0) {
        return iVar4;
      }
      if (*unaff_r9 == '\0') {
        return 0;
      }
    }
LAB_0c23a96a:
    do {
      cVar1 = *unaff_r5;
      if (cVar1 == '\0') {
        iVar4 = *(int *)(unaff_r5 + 0xc);
        uVar3 = *(undefined4 *)(unaff_r5 + 4);
        if (iVar4 == 3) {
          *(undefined **)(unaff_r7 + 4) = &UNK_0c2f90a9;
        }
        else if (iVar4 == 4) {
          *(undefined **)(unaff_r7 + 4) = &UNK_0c2f9189;
        }
        else {
          if (iVar4 != 6) {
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
        *(undefined4 *)(unaff_r7 + 0xc) = uVar3;
        piVar2 = (int *)(*pcVar6)(0x30,1);
        if (piVar2 == (int *)0x0) {
          iVar4 = 0x1b;
LAB_0c23ab74:
          (*pcRam200c9aec)(*(undefined4 *)(unaff_r7 + 0x14));
          *(undefined4 *)(unaff_r7 + 0x14) = 0;
          (*pcRam200c9aec)(piVar2);
          return iVar4;
        }
        iVar7 = *(int *)(unaff_r7 + 4);
        piVar2[2] = *(int *)(unaff_r7 + 0xc);
        *piVar2 = iVar4;
        piVar2[1] = iVar7;
        iVar4 = FUN_0c2397f0(unaff_r7 + 0x14,0x200c9aa4,piVar2);
        if (iVar4 != 0) goto LAB_0c23ab74;
        FUN_0c239854();
        *unaff_r5 = '\x01';
        iVar4 = unaff_r4[1];
        if (iVar4 == 0) goto LAB_0c23a96a;
        if ((int)((uint)*(byte *)(iVar4 + 0x14) << 0x1f) < 0) goto FUN_0c23a9e4;
      }
      else if (cVar1 == '\x01') {
FUN_0c23a9e4:
        iVar4 = unaff_r4[3];
        uVar5 = (uint)*(byte *)(iVar4 + 0x1c0);
        if ((int)(uVar5 << 0x1e) < 0) {
          iVar4 = FUN_0c260dd0();
          if (iVar4 != 0) {
            return iVar4;
          }
          *unaff_r5 = '\x02';
          iVar4 = unaff_r4[1];
          if (iVar4 == 0) goto LAB_0c23a96a;
          if ((int)((uint)*(byte *)(iVar4 + 0x14) << 0x1f) < 0) goto LAB_0c23aac4;
        }
        else {
LAB_0c23a9ee:
          if ((int)(uVar5 << 0x1f) < 0) {
            if (*(byte *)(iVar4 + 0xa4) - 2 < 2) {
              iVar4 = FUN_0c239a9c(iVar4,unaff_r4[4]);
              if (iVar4 == 0) {
                iVar4 = FUN_0c26d0a0();
                if (iVar4 != 0) {
                  return iVar4;
                }
                uVar5 = (uint)*(byte *)(unaff_r4[3] + 0x1c0);
              }
              else {
                uVar5 = (uint)*(byte *)(unaff_r4[3] + 0x1c0);
              }
            }
            if (((int)(uVar5 << 0x1c) < 0) && (iVar4 = FUN_0c2502a8(), iVar4 != 0)) {
              return iVar4;
            }
            *unaff_r5 = '\x03';
            iVar4 = unaff_r4[1];
            if (iVar4 == 0) goto LAB_0c23a96a;
            if (-1 < (int)((uint)*(byte *)(iVar4 + 0x14) << 0x1f)) goto LAB_0c23a960;
          }
LAB_0c23aa10:
          if ((int)((uint)*(byte *)(unaff_r8 + 0x660) << 0x1a) < 0) {
            iVar4 = FUN_0c239a9c(unaff_r4[3],unaff_r4[4]);
            if (iVar4 != 0) {
              FUN_0c23f74c();
              return 1;
            }
            iVar4 = FUN_0c236bf4();
            if (iVar4 != 0) {
              return iVar4;
            }
          }
          *unaff_r5 = '\x04';
          iVar4 = unaff_r4[1];
          if (iVar4 == 0) goto LAB_0c23a96a;
          if ((int)((uint)*(byte *)(iVar4 + 0x14) << 0x1f) < 0) {
            iVar4 = *(int *)(unaff_r5 + 8);
            goto joined_r0x0c23a986;
          }
        }
      }
      else {
        if (cVar1 == '\x02') {
LAB_0c23aac4:
          iVar4 = unaff_r4[3];
          uVar5 = (uint)*(byte *)(iVar4 + 0x1c0);
          goto LAB_0c23a9ee;
        }
        if (cVar1 == '\x03') goto LAB_0c23aa10;
        if (cVar1 != '\x04') goto LAB_0c23a9b0;
        iVar4 = *(int *)(unaff_r5 + 8);
joined_r0x0c23a986:
        if (iVar4 == 1) {
          iVar4 = FUN_0c239a9c(unaff_r4[3],unaff_r4[4]);
joined_r0x0c23aa3a:
          if ((iVar4 == 0) && (iVar4 = FUN_0c26cfec(), iVar4 != 0)) {
            return iVar4;
          }
        }
        else if ((iVar4 != 0) && (*(int *)(*(int *)(unaff_r4[3] + 0x1c4) + 0x4c) << 0x1f < 0)) {
          iVar4 = FUN_0c239a9c(unaff_r4[3],unaff_r4[4]);
          goto joined_r0x0c23aa3a;
        }
        *unaff_r5 = '\x05';
        iVar4 = unaff_r4[1];
        if (iVar4 == 0) goto LAB_0c23a96a;
        if ((int)((uint)*(byte *)(iVar4 + 0x14) << 0x1f) < 0) {
LAB_0c23a9b0:
          *unaff_r5 = '\x06';
          *(byte *)(unaff_r4 + 5) = *(byte *)(unaff_r4 + 5) | 1;
          *unaff_r9 = '\x01';
          return 0;
        }
      }
LAB_0c23a960:
    } while (iVar4 == 0);
    in_r3 = (uint)*(byte *)(iVar4 + 0x14);
  } while( true );
}


