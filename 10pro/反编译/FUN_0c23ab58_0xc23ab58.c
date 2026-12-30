// FUN_0c23ab58 @ 0xc23ab58  (thumb)

int FUN_0c23ab58(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  code *pcVar5;
  int *unaff_r4;
  char *unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  char *unaff_r9;
  undefined4 *unaff_r10;
  int unaff_r11;
  
code_r0x0c23ab58:
  *param_1 = unaff_r11;
  param_1[1] = param_4;
  iVar2 = FUN_0c2397f0(unaff_r7 + 0x14,0x200c9aa4,param_1);
  if (iVar2 != 0) {
LAB_0c23ab74:
    (*pcRam200c9aec)(*(undefined4 *)(unaff_r7 + 0x14));
    *(undefined4 *)(unaff_r7 + 0x14) = 0;
    (*pcRam200c9aec)(unaff_r6);
    return iVar2;
  }
  FUN_0c239854();
  *unaff_r5 = '\x01';
  iVar2 = unaff_r4[1];
  if (iVar2 == 0) goto LAB_0c23a96a;
  if (-1 < (int)((uint)*(byte *)(iVar2 + 0x14) << 0x1f)) goto LAB_0c23a960;
FUN_0c23a9e4:
  iVar2 = unaff_r4[3];
  uVar4 = (uint)*(byte *)(iVar2 + 0x1c0);
  if ((int)(uVar4 << 0x1e) < 0) {
    iVar2 = FUN_0c260dd0();
    if (iVar2 != 0) {
      return iVar2;
    }
    *unaff_r5 = '\x02';
    iVar2 = unaff_r4[1];
    if (iVar2 == 0) goto LAB_0c23a96a;
    if (-1 < (int)((uint)*(byte *)(iVar2 + 0x14) << 0x1f)) goto LAB_0c23a960;
    goto LAB_0c23aac4;
  }
LAB_0c23a9ee:
  if ((int)(uVar4 << 0x1f) < 0) {
    if (*(byte *)(iVar2 + 0xa4) - 2 < 2) {
      iVar2 = FUN_0c239a9c(iVar2,unaff_r4[4]);
      if (iVar2 == 0) {
        iVar2 = FUN_0c26d0a0();
        if (iVar2 != 0) {
          return iVar2;
        }
        uVar4 = (uint)*(byte *)(unaff_r4[3] + 0x1c0);
      }
      else {
        uVar4 = (uint)*(byte *)(unaff_r4[3] + 0x1c0);
      }
    }
    if (((int)(uVar4 << 0x1c) < 0) && (iVar2 = FUN_0c2502a8(), iVar2 != 0)) {
      return iVar2;
    }
    *unaff_r5 = '\x03';
    iVar2 = unaff_r4[1];
    if (iVar2 == 0) goto LAB_0c23a96a;
    if (-1 < (int)((uint)*(byte *)(iVar2 + 0x14) << 0x1f)) goto LAB_0c23a960;
  }
LAB_0c23aa10:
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
  if (iVar2 != 1) goto LAB_0c23a988;
LAB_0c23aa30:
  iVar2 = FUN_0c239a9c(unaff_r4[3],unaff_r4[4]);
  do {
    if ((iVar2 == 0) && (iVar2 = FUN_0c26cfec(), iVar2 != 0)) {
      return iVar2;
    }
    do {
      *unaff_r5 = '\x05';
      iVar2 = unaff_r4[1];
      if (iVar2 != 0) {
        if ((int)((uint)*(byte *)(iVar2 + 0x14) << 0x1f) < 0) goto LAB_0c23a9b0;
LAB_0c23a960:
        if ((iVar2 != 0) && (-1 < (int)((uint)*(byte *)(iVar2 + 0x14) << 0x1f))) {
          iVar2 = FUN_0c2398d0();
          if (iVar2 != 0) {
            return iVar2;
          }
          if (*unaff_r9 == '\0') {
            return 0;
          }
        }
      }
LAB_0c23a96a:
      cVar1 = *unaff_r5;
      if (cVar1 == '\0') {
        unaff_r11 = *(int *)(unaff_r5 + 0xc);
        uVar3 = *(undefined4 *)(unaff_r5 + 4);
        if (unaff_r11 == 3) {
          *(undefined **)(unaff_r7 + 4) = &UNK_0c2f90a9;
        }
        else if (unaff_r11 == 4) {
          *(undefined **)(unaff_r7 + 4) = &UNK_0c2f9189;
        }
        else {
          if (unaff_r11 != 6) {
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
        pcVar5 = (code *)*unaff_r10;
        *(undefined4 *)(unaff_r7 + 0xc) = uVar3;
        param_1 = (int *)(*pcVar5)(0x30,1);
        unaff_r6 = param_1;
        if (param_1 == (int *)0x0) {
          iVar2 = 0x1b;
          goto LAB_0c23ab74;
        }
        param_4 = *(int *)(unaff_r7 + 4);
        param_1[2] = *(int *)(unaff_r7 + 0xc);
        goto code_r0x0c23ab58;
      }
      if (cVar1 == '\x01') goto FUN_0c23a9e4;
      if (cVar1 == '\x02') goto LAB_0c23aac4;
      if (cVar1 == '\x03') goto LAB_0c23aa10;
      if (cVar1 != '\x04') {
LAB_0c23a9b0:
        *unaff_r5 = '\x06';
        *(byte *)(unaff_r4 + 5) = *(byte *)(unaff_r4 + 5) | 1;
        *unaff_r9 = '\x01';
        return 0;
      }
      iVar2 = *(int *)(unaff_r5 + 8);
      if (iVar2 == 1) goto LAB_0c23aa30;
LAB_0c23a988:
    } while ((iVar2 == 0) || (-1 < *(int *)(*(int *)(unaff_r4[3] + 0x1c4) + 0x4c) << 0x1f));
    iVar2 = FUN_0c239a9c(unaff_r4[3],unaff_r4[4]);
  } while( true );
LAB_0c23aac4:
  iVar2 = unaff_r4[3];
  uVar4 = (uint)*(byte *)(iVar2 + 0x1c0);
  goto LAB_0c23a9ee;
}


