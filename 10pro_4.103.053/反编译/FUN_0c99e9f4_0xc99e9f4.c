// FUN_0c99e9f4 @ 0xc99e9f4  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c99e9f4(undefined1 *param_1)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  code *pcVar5;
  uint uVar6;
  uint uVar7;
  
  bVar1 = param_1[2];
  cVar2 = param_1[1];
  if (param_1[0x27] == '\0') {
    if (cRam2011e7d0 == '\0') {
      if (bRam2011e7e4 == 0) {
        return 3;
      }
      iVar4 = 1;
    }
    else {
      iVar4 = 0;
    }
    uRam2011e7c6 = *param_1;
    uRam2011e7c7 = param_1[0x27];
    pcVar5 = *(code **)(iVar4 * 0x14 + 0x2011e7d4);
    uRam2011e7ca = (undefined2)iVar4;
    cRam2011e7c8 = '\0';
    goto joined_r0x0c99ea9e;
  }
  cVar3 = cRam2011e7d0;
  if ((int)((uint)bVar1 << 0x18) < 0) {
    cVar3 = cRam2011e898;
    if (*(byte *)(iRam200ec1d8 + 7) == bVar1) {
      if (bVar1 == 0x80) {
        uVar7 = 0x200;
        cVar3 = cRam2011e896;
      }
      else if (bVar1 == 0x81) {
        uVar7 = 0x200;
        cVar3 = cRam2011e897;
      }
      else {
        if (bVar1 != 0x82) {
LAB_0c99ed44:
          uVar7 = 0x200;
          goto LAB_0c99ea3a;
        }
        uVar7 = 0x200;
      }
joined_r0x0c99ea4a:
      if (cVar2 == '\x05') {
LAB_0c99eac2:
        cVar3 = cRam2011e7d0;
        if (cRam2011e7d0 != '\0') {
joined_r0x0c99ecde:
          cVar3 = cRam2011e7da;
          if (cRam2011e7da == '\0') {
LAB_0c99eb4e:
            if ((uVar7 & uRam2011e7e0) != 0) {
              uVar6 = 0;
              goto LAB_0c99ea7a;
            }
          }
          else {
            cVar3 = '\0';
          }
        }
      }
      else {
LAB_0c99ea4c:
        if (cRam2011e7d0 != '\0') {
          if (cRam2011e7da == cVar3) goto LAB_0c99eb4e;
          if (cVar2 == '\x04') {
            if (bVar1 == 0x80) goto LAB_0c99ec14;
            uVar6 = uVar7;
            if (bVar1 == 0x81) goto LAB_0c99ea68;
          }
          else {
LAB_0c99eba2:
            if ((cVar2 == '\x03') && (bVar1 == 0x82)) goto LAB_0c99ebaa;
          }
        }
      }
      goto LAB_0c99eace;
    }
    if (bVar1 == 0x80) {
      if (cVar2 != '\x04') {
        uVar7 = 0x10000000;
        cVar3 = cRam2011e896;
        goto joined_r0x0c99ea4a;
      }
      if (cRam2011e7d0 == '\0') {
        uVar7 = 0x40000;
        cVar3 = cRam2011e896;
        goto LAB_0c99eace;
      }
      uVar7 = 0x40000;
      cVar3 = cRam2011e896;
      if (cRam2011e7da == cRam2011e896) goto LAB_0c99eb4e;
LAB_0c99ec14:
      iVar4 = uRam2011e7e0 << 0xd;
    }
    else if (bVar1 == 0x81) {
      if (cVar2 != '\x04') {
        uVar7 = 0x10000000;
        cVar3 = cRam2011e897;
        goto joined_r0x0c99ea4a;
      }
      if (cRam2011e7d0 == '\0') {
        uVar7 = 0x100000;
        cVar3 = cRam2011e897;
        goto LAB_0c99eace;
      }
      uVar6 = 0x100000;
      uVar7 = 0x100000;
      cVar3 = cRam2011e897;
      if (cRam2011e7da == cRam2011e897) goto LAB_0c99eb4e;
LAB_0c99ea68:
      iVar4 = uRam2011e7e0 << 0xb;
      uVar7 = uVar6;
    }
    else {
      if (bVar1 != 0x82) {
        uVar7 = 0x10000000;
        goto LAB_0c99ea3a;
      }
      if (cVar2 != '\x03') {
        if (cVar2 == '\x05') {
          uVar7 = 0x400000;
          goto LAB_0c99eac2;
        }
        uVar7 = 0x10000000;
        goto LAB_0c99ea4c;
      }
      if (cRam2011e7d0 == '\0') {
        uVar7 = 0x200000;
        goto LAB_0c99eace;
      }
      uVar7 = 0x200000;
      if (cRam2011e7da == cRam2011e898) goto LAB_0c99eb4e;
LAB_0c99ebaa:
      iVar4 = uRam2011e7e0 << 10;
    }
    if (-1 < iVar4) goto LAB_0c99eace;
    uVar6 = (uint)bRam2011e7e4;
    if (uVar6 != 0) {
      uVar6 = 0;
      goto LAB_0c99ead6;
    }
  }
  else {
    if (bVar1 == 0) {
      if ((byte)(cVar2 - 1) < 5) {
        uVar7 = *(uint *)((uint)(byte)(cVar2 - 1) * 4 + 0x2ce121a0);
        goto LAB_0c99ea3a;
      }
      uVar7 = 0x2000;
LAB_0c99eb22:
      cVar3 = cRam2011e899;
      if (*(byte *)(iRam200ec1d8 + 8) == bVar1) goto LAB_0c99ea4c;
      cVar3 = cRam2011e7d0;
      if (cRam2011e7d0 != '\0') {
        cVar3 = cRam2011e7da;
        if (cRam2011e7da != '\0') {
          cVar3 = '\0';
          goto LAB_0c99eba2;
        }
        goto LAB_0c99eb4e;
      }
    }
    else {
      if (bVar1 != 1) {
        if (bVar1 != 2) {
          if (bVar1 == 6) {
            uVar7 = 0x100;
          }
          else {
            if (*(byte *)(iRam200ec1d8 + 7) == bVar1) goto LAB_0c99ed44;
            if (bVar1 == 3) {
              uVar7 = 0x800;
            }
            else if (bVar1 == 5) {
              uVar7 = 0x1000;
            }
            else {
              uVar7 = 0x2000;
            }
          }
          goto LAB_0c99ea3a;
        }
        if (cVar2 == '\x03') {
          uVar7 = 0x20;
          goto LAB_0c99eb22;
        }
        if (cVar2 != '\x05') {
          uVar7 = 0x2000;
          goto LAB_0c99ea3a;
        }
        if (*(char *)(iRam200ec1d8 + 8) != '\x02') {
          if (cRam2011e7d0 != '\0') {
            uVar7 = 0x40;
            goto joined_r0x0c99ecde;
          }
          uVar7 = 0x40;
          goto LAB_0c99eace;
        }
        uVar7 = 0x40;
        goto LAB_0c99eac2;
      }
      if (cVar2 != '\x04') {
        uVar7 = 0x2000;
LAB_0c99ea3a:
        cVar3 = cRam2011e899;
        if (*(byte *)(iRam200ec1d8 + 8) != bVar1) {
          cVar3 = '\0';
        }
        goto joined_r0x0c99ea4a;
      }
      if (*(char *)(iRam200ec1d8 + 8) == '\x01') {
        cVar3 = cRam2011e899;
        if (cRam2011e7d0 != '\0') {
          uVar7 = 0x10;
          if (cRam2011e7da == cRam2011e899) goto LAB_0c99eb4e;
          goto LAB_0c99eace;
        }
      }
      else if (cRam2011e7d0 != '\0') {
        uVar7 = 0x10;
        goto joined_r0x0c99ecde;
      }
      uVar7 = 0x10;
    }
LAB_0c99eace:
    if (bRam2011e7e4 == 0) {
      cRam2011e7c8 = 0xff;
      uRam2011e7ca = 0xffff;
      return 3;
    }
    uVar6 = 2;
LAB_0c99ead6:
    if (cRam2011e7ee == cVar3) {
      if ((uVar7 & uRam2011e7f4) == 0) goto joined_r0x0c99ec26;
      uVar6 = 1;
    }
    else {
      if (cVar2 == '\x04') {
        if (bVar1 == 0x80) {
          iVar4 = uRam2011e7f4 << 0xd;
        }
        else {
          if (bVar1 != 0x81) goto joined_r0x0c99ec26;
          iVar4 = uRam2011e7f4 << 0xb;
        }
      }
      else {
        if ((cVar2 != '\x03') || (bVar1 != 0x82)) goto joined_r0x0c99ec26;
        iVar4 = uRam2011e7f4 << 10;
      }
      if (iVar4 < 0) {
        uVar6 = 1;
      }
      else {
joined_r0x0c99ec26:
        if (uVar6 != 0) {
          uRam2011e7ca = 0xffff;
          cRam2011e7c8 = 0xff;
          return 3;
        }
      }
    }
  }
LAB_0c99ea7a:
  uRam2011e7c6 = *param_1;
  uRam2011e7c7 = param_1[0x27];
  pcVar5 = *(code **)(uVar6 * 0x14 + 0x2011e7d4);
  uRam2011e7ca = (undefined2)uVar6;
  bRam2011e7c5 = bVar1;
  cRam2011e7c8 = cVar2;
joined_r0x0c99ea9e:
  if (pcVar5 != (code *)0x0) {
    (*pcVar5)(1);
  }
  return 0;
}


