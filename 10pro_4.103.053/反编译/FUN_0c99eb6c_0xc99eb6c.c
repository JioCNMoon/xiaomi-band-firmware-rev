// FUN_0c99eb6c @ 0xc99eb6c  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c99eb6c(int param_1,undefined1 *param_2,int *param_3,uint param_4)

{
  char cVar1;
  int iVar2;
  code *pcVar3;
  uint uVar4;
  int unaff_r4;
  int unaff_r5;
  
  if (param_4 == 0x81) {
    cVar1 = *(char *)(unaff_r5 + 0x11f);
    if (param_1 == 5) goto LAB_0c99eac2;
LAB_0c99ea4c:
    if (unaff_r4 == 0) goto LAB_0c99eace;
    if (*(char *)(unaff_r5 + 0x62) == cVar1) goto LAB_0c99eb4e;
    if (param_1 == 4) {
      if (param_4 == 0x80) {
        iVar2 = *(int *)(unaff_r5 + 0x68) << 0xd;
      }
      else {
        if (param_4 != 0x81) goto LAB_0c99eace;
        iVar2 = *(int *)(unaff_r5 + 0x68) << 0xb;
      }
    }
    else {
      if ((param_1 != 3) || (param_4 != 0x82)) goto LAB_0c99eace;
      iVar2 = *(int *)(unaff_r5 + 0x68) << 10;
    }
    if (-1 < iVar2) goto LAB_0c99eace;
    uVar4 = (uint)*(byte *)(unaff_r5 + 0x6c);
    if (uVar4 == 0) goto LAB_0c99ea7a;
    uVar4 = 0;
  }
  else {
    if (param_4 == 0x82) {
      cVar1 = *(char *)(unaff_r5 + 0x120);
    }
    else if (*(byte *)(*param_3 + 8) == param_4) {
      cVar1 = *(char *)(unaff_r5 + 0x121);
    }
    else {
      cVar1 = '\0';
    }
    if (param_1 != 5) goto LAB_0c99ea4c;
LAB_0c99eac2:
    if (unaff_r4 == 0) {
      cVar1 = '\0';
    }
    else {
      cVar1 = *(char *)(unaff_r5 + 0x62);
      if (cVar1 == '\0') {
LAB_0c99eb4e:
        if ((*(uint *)(unaff_r5 + 0x68) & 0x200) != 0) {
          uVar4 = 0;
          goto LAB_0c99ea7a;
        }
      }
      else {
        cVar1 = '\0';
      }
    }
LAB_0c99eace:
    if (*(char *)(unaff_r5 + 0x6c) == '\0') goto LAB_0c99eaea;
    uVar4 = 2;
  }
  if (*(char *)(unaff_r5 + 0x76) == cVar1) {
    if ((*(uint *)(unaff_r5 + 0x7c) & 0x200) != 0) {
      uVar4 = 1;
      goto LAB_0c99ea7a;
    }
  }
  else if (param_1 == 4) {
    if (param_4 == 0x80) {
      if (-1 < *(int *)(unaff_r5 + 0x7c) << 0xd) {
        if (uVar4 == 0) goto LAB_0c99ea7a;
        goto LAB_0c99eaea;
      }
LAB_0c99ebbc:
      uVar4 = 1;
      goto LAB_0c99ea7a;
    }
    if (param_4 == 0x81) {
      iVar2 = *(int *)(unaff_r5 + 0x7c) << 0xb;
      goto joined_r0x0c99eb8e;
    }
  }
  else if ((param_1 == 3) && (param_4 == 0x82)) {
    iVar2 = *(int *)(unaff_r5 + 0x7c) << 10;
joined_r0x0c99eb8e:
    if (iVar2 < 0) goto LAB_0c99ebbc;
  }
  if (uVar4 != 0) {
LAB_0c99eaea:
    *(undefined1 *)(unaff_r5 + 0x50) = 0xff;
    *(undefined2 *)(unaff_r5 + 0x52) = 0xffff;
    return 3;
  }
LAB_0c99ea7a:
  *(char *)(unaff_r5 + 0x4d) = (char)param_4;
  *(undefined1 *)(unaff_r5 + 0x4e) = *param_2;
  pcVar3 = *(code **)(unaff_r5 + uVar4 * 0x14 + 0x5c);
  *(undefined1 *)(unaff_r5 + 0x4f) = param_2[0x27];
  *(char *)(unaff_r5 + 0x50) = (char)param_1;
  *(short *)(unaff_r5 + 0x52) = (short)uVar4;
  if (pcVar3 != (code *)0x0) {
    (*pcVar3)(1);
  }
  return 0;
}


