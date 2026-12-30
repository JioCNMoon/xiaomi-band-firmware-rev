// FUN_0c6625d0 @ 0xc6625d0  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c6625d0(undefined1 *param_1)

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
    if (cRam20127c64 == '\0') {
      if (bRam20127c78 == 0) {
        return 3;
      }
      iVar4 = 1;
    }
    else {
      iVar4 = 0;
    }
    uRam20127c5a = *param_1;
    uRam20127c5b = param_1[0x27];
    pcVar5 = *(code **)(iVar4 * 0x14 + 0x20127c68);
    uRam20127c5e = (undefined2)iVar4;
    cRam20127c5c = '\0';
    goto joined_r0x0c66267a;
  }
  cVar3 = cRam20127c64;
  if ((int)((uint)bVar1 << 0x18) < 0) {
    cVar3 = cRam20127d2c;
    if (*(byte *)(iRam200e09b4 + 7) == bVar1) {
      if (bVar1 == 0x80) {
        uVar7 = 0x200;
        cVar3 = cRam20127d2a;
      }
      else if (bVar1 == 0x81) {
        uVar7 = 0x200;
        cVar3 = cRam20127d2b;
      }
      else {
        if (bVar1 != 0x82) {
LAB_0c662920:
          uVar7 = 0x200;
          goto LAB_0c662616;
        }
        uVar7 = 0x200;
      }
joined_r0x0c662626:
      if (cVar2 == '\x05') {
LAB_0c66269e:
        cVar3 = cRam20127c64;
        if (cRam20127c64 != '\0') {
joined_r0x0c6628ba:
          cVar3 = cRam20127c6e;
          if (cRam20127c6e == '\0') {
LAB_0c66272a:
            if ((uVar7 & uRam20127c74) != 0) {
              uVar6 = 0;
              goto LAB_0c662656;
            }
          }
          else {
            cVar3 = '\0';
          }
        }
      }
      else {
LAB_0c662628:
        if (cRam20127c64 != '\0') {
          if (cRam20127c6e == cVar3) goto LAB_0c66272a;
          if (cVar2 == '\x04') {
            if (bVar1 == 0x80) goto LAB_0c6627f0;
            uVar6 = uVar7;
            if (bVar1 == 0x81) goto LAB_0c662644;
          }
          else {
LAB_0c66277e:
            if ((cVar2 == '\x03') && (bVar1 == 0x82)) goto LAB_0c662786;
          }
        }
      }
      goto LAB_0c6626aa;
    }
    if (bVar1 == 0x80) {
      if (cVar2 != '\x04') {
        uVar7 = 0x10000000;
        cVar3 = cRam20127d2a;
        goto joined_r0x0c662626;
      }
      if (cRam20127c64 == '\0') {
        uVar7 = 0x40000;
        cVar3 = cRam20127d2a;
        goto LAB_0c6626aa;
      }
      uVar7 = 0x40000;
      cVar3 = cRam20127d2a;
      if (cRam20127c6e == cRam20127d2a) goto LAB_0c66272a;
LAB_0c6627f0:
      iVar4 = uRam20127c74 << 0xd;
    }
    else if (bVar1 == 0x81) {
      if (cVar2 != '\x04') {
        uVar7 = 0x10000000;
        cVar3 = cRam20127d2b;
        goto joined_r0x0c662626;
      }
      if (cRam20127c64 == '\0') {
        uVar7 = 0x100000;
        cVar3 = cRam20127d2b;
        goto LAB_0c6626aa;
      }
      uVar6 = 0x100000;
      uVar7 = 0x100000;
      cVar3 = cRam20127d2b;
      if (cRam20127c6e == cRam20127d2b) goto LAB_0c66272a;
LAB_0c662644:
      iVar4 = uRam20127c74 << 0xb;
      uVar7 = uVar6;
    }
    else {
      if (bVar1 != 0x82) {
        uVar7 = 0x10000000;
        goto LAB_0c662616;
      }
      if (cVar2 != '\x03') {
        if (cVar2 == '\x05') {
          uVar7 = 0x400000;
          goto LAB_0c66269e;
        }
        uVar7 = 0x10000000;
        goto LAB_0c662628;
      }
      if (cRam20127c64 == '\0') {
        uVar7 = 0x200000;
        goto LAB_0c6626aa;
      }
      uVar7 = 0x200000;
      if (cRam20127c6e == cRam20127d2c) goto LAB_0c66272a;
LAB_0c662786:
      iVar4 = uRam20127c74 << 10;
    }
    if (-1 < iVar4) goto LAB_0c6626aa;
    uVar6 = (uint)bRam20127c78;
    if (uVar6 != 0) {
      uVar6 = 0;
      goto LAB_0c6626b2;
    }
  }
  else {
    if (bVar1 == 0) {
      if ((byte)(cVar2 - 1) < 5) {
        uVar7 = *(uint *)((uint)(byte)(cVar2 - 1) * 4 + 0x2cd50084);
        goto LAB_0c662616;
      }
      uVar7 = 0x2000;
LAB_0c6626fe:
      cVar3 = cRam20127d2d;
      if (*(byte *)(iRam200e09b4 + 8) == bVar1) goto LAB_0c662628;
      cVar3 = cRam20127c64;
      if (cRam20127c64 != '\0') {
        cVar3 = cRam20127c6e;
        if (cRam20127c6e != '\0') {
          cVar3 = '\0';
          goto LAB_0c66277e;
        }
        goto LAB_0c66272a;
      }
    }
    else {
      if (bVar1 != 1) {
        if (bVar1 != 2) {
          if (bVar1 == 6) {
            uVar7 = 0x100;
          }
          else {
            if (*(byte *)(iRam200e09b4 + 7) == bVar1) goto LAB_0c662920;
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
          goto LAB_0c662616;
        }
        if (cVar2 == '\x03') {
          uVar7 = 0x20;
          goto LAB_0c6626fe;
        }
        if (cVar2 != '\x05') {
          uVar7 = 0x2000;
          goto LAB_0c662616;
        }
        if (*(char *)(iRam200e09b4 + 8) != '\x02') {
          if (cRam20127c64 != '\0') {
            uVar7 = 0x40;
            goto joined_r0x0c6628ba;
          }
          uVar7 = 0x40;
          goto LAB_0c6626aa;
        }
        uVar7 = 0x40;
        goto LAB_0c66269e;
      }
      if (cVar2 != '\x04') {
        uVar7 = 0x2000;
LAB_0c662616:
        cVar3 = cRam20127d2d;
        if (*(byte *)(iRam200e09b4 + 8) != bVar1) {
          cVar3 = '\0';
        }
        goto joined_r0x0c662626;
      }
      if (*(char *)(iRam200e09b4 + 8) == '\x01') {
        cVar3 = cRam20127d2d;
        if (cRam20127c64 != '\0') {
          uVar7 = 0x10;
          if (cRam20127c6e == cRam20127d2d) goto LAB_0c66272a;
          goto LAB_0c6626aa;
        }
      }
      else if (cRam20127c64 != '\0') {
        uVar7 = 0x10;
        goto joined_r0x0c6628ba;
      }
      uVar7 = 0x10;
    }
LAB_0c6626aa:
    if (bRam20127c78 == 0) {
      cRam20127c5c = 0xff;
      uRam20127c5e = 0xffff;
      return 3;
    }
    uVar6 = 2;
LAB_0c6626b2:
    if (cRam20127c82 == cVar3) {
      if ((uVar7 & uRam20127c88) == 0) goto joined_r0x0c662802;
      uVar6 = 1;
    }
    else {
      if (cVar2 == '\x04') {
        if (bVar1 == 0x80) {
          iVar4 = uRam20127c88 << 0xd;
        }
        else {
          if (bVar1 != 0x81) goto joined_r0x0c662802;
          iVar4 = uRam20127c88 << 0xb;
        }
      }
      else {
        if ((cVar2 != '\x03') || (bVar1 != 0x82)) goto joined_r0x0c662802;
        iVar4 = uRam20127c88 << 10;
      }
      if (iVar4 < 0) {
        uVar6 = 1;
      }
      else {
joined_r0x0c662802:
        if (uVar6 != 0) {
          uRam20127c5e = 0xffff;
          cRam20127c5c = 0xff;
          return 3;
        }
      }
    }
  }
LAB_0c662656:
  uRam20127c5a = *param_1;
  uRam20127c5b = param_1[0x27];
  pcVar5 = *(code **)(uVar6 * 0x14 + 0x20127c68);
  uRam20127c5e = (undefined2)uVar6;
  bRam20127c59 = bVar1;
  cRam20127c5c = cVar2;
joined_r0x0c66267a:
  if (pcVar5 != (code *)0x0) {
    (*pcVar5)(1);
  }
  return 0;
}


