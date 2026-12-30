// FUN_0c667b6c @ 0xc667b6c  (thumb)

void FUN_0c667b6c(undefined1 param_1,int param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  undefined4 *puVar7;
  ushort uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  
  puVar7 = *(undefined4 **)(param_3 + 4);
  if (param_2 - 0x6000U < 2) {
    battery_touch_palm(0x20128048);
    if (param_2 != 0x6000) {
      cRam20127fe8 = 0;
      uRam20128064 = 0;
      FUN_0c66b534(5);
      return;
    }
    uRam20128065 = *(undefined1 *)(param_3 + 3);
    uRam20128064 = param_1;
    if (cRam20127fe8 == '\x01') {
      FUN_0c668c00(0x41,0);
    }
    else if (cRam20127fe8 == '\0') {
      cRam20127fe8 = 3;
      return;
    }
    uRam20127fea = 3;
    FUN_0c665490(0x20127fea);
    if (cRam2012839c == '\0') {
      FUN_0c669828(1);
      return;
    }
    FUN_0c66984c(1);
    return;
  }
  if (param_2 != 0x6003) {
    return;
  }
  if (puVar7 == (undefined4 *)0x0) {
    return;
  }
  if (((cRam20127fe8 == '\x02') || (cRam20127fe8 == '\b')) &&
     (battery_touch_palm(0x20128048), cRam20128044 != '\0')) {
    FUN_0c66b680(0x20128048,0x514,*puRam200e09b8);
  }
  uVar6 = (uint)*(ushort *)(puVar7 + 1);
  uVar8 = *(ushort *)((int)puVar7 + 2);
  bVar2 = *(byte *)((int)puVar7 + uVar6 + 8);
  iVar11 = (int)puVar7 + uVar6 + 9;
  uVar9 = bVar2 & 0x7f;
  if (uVar8 != 0) {
    uVar8 = uVar8 - 1;
  }
  uVar10 = bRam2012806b & 1;
  if ((bRam2012806b & 1) == 0) {
    if ((-1 < (int)((uint)bRam2012806b << 0x1e)) || (uVar9 != 0x19)) {
      bVar5 = *(byte *)((int)puVar7 + uVar6 + 9) >> 6;
      bVar1 = *(byte *)((int)puVar7 + uVar6 + 9);
      bVar4 = bVar1 & 0x3f;
      uRam20128352 = CONCAT11(bVar1,bVar5) & 0x3fff;
      if ((uVar9 != 0x16) && (uVar9 != 10)) goto LAB_0c667bec;
      uRam201282e0 = CONCAT11(bVar1,bVar5) & 0x3fff;
      goto LAB_0c667bf4;
    }
    if (((int)((uint)bRam2012806c << 0x1f) < 0) || (-1 < (int)((uint)bRam2012806c << 0x1e))) {
      timeout_timer_cb(iVar11,uVar8,0x19);
      if (-1 < (char)bVar2) goto LAB_0c667f62;
LAB_0c667ea8:
      bRam2012806b = bRam2012806b & 0xfd;
      bRam2012806c = bRam2012806c & 0xfd;
      iVar11 = iRam201281a8;
      cRam20128069 = (char)uVar10;
      uVar8 = uRam20128078;
    }
    else {
      if ((char)bVar2 < '\0') goto LAB_0c667ea8;
LAB_0c667f62:
      uVar10 = 1;
    }
LAB_0c667ec0:
    uVar3 = uRam201282e2;
joined_r0x0c667d32:
    uRam20128352 = uVar3;
    if (cRam20127fe8 == '\x04') {
      if (cRam20128069 == '\0') {
        if (uVar10 == 1) goto LAB_0c667e70;
      }
      else {
        if (cRam200e0a54 != '\0') {
LAB_0c667f04:
          cRam200e0a54 = '\0';
          battery_touch_palm(0x20128048);
          FUN_0c66b680(0x20128048,0x514,30000);
        }
        if (uVar10 == 1) {
LAB_0c667e70:
          FUN_0c6608d8(puVar7);
          return;
        }
        if (cRam20127fe8 != '\x04') goto LAB_0c667c3e;
      }
LAB_0c667d58:
      if (((char)uRam20128352 == '\x02') ||
         ((cRam2012806d != '\0' && ((char)uRam20128352 == '\x01')))) {
        battery_touch_palm(0x20128048);
        cRam200e0a54 = '\x01';
        if (uRam20128352._1_1_ == '\x11') {
          if (cRam2012806d == '\x01') {
            FUN_0c66b680(0x20128048,0x514,3000);
          }
        }
        else {
          cRam20127fe8 = '\x03';
        }
      }
    }
    else if (uVar10 == 1) goto LAB_0c667e70;
LAB_0c667c3e:
    if (uVar9 == 1) goto LAB_0c667e04;
    if ((bVar2 & 0x7e) != 0) {
LAB_0c667e5c:
      FUN_0c6667b8(uVar9,iVar11,uVar8);
    }
LAB_0c667c4e:
    if ((char)uRam20128352 != '\x02') goto LAB_0c667c58;
  }
  else {
    if ((uVar9 == 0x16) || (uVar9 == 10)) {
      if (-1 < (int)((uint)bRam2012806c << 0x1f)) {
        timeout_timer_cb(iVar11,uVar8,uVar9);
      }
      uVar3 = uRam201282e0;
      if ((char)bVar2 < '\0') {
        cRam20128069 = '\0';
        bRam2012806b = bRam2012806b & 0xfe;
        bRam2012806c = bRam2012806c & 0xfe;
        uVar10 = 0;
        iVar11 = iRam201281ac;
        uVar8 = uRam201281b0;
      }
      goto joined_r0x0c667d32;
    }
    bVar5 = *(byte *)((int)puVar7 + uVar6 + 9) >> 6;
    bVar1 = *(byte *)((int)puVar7 + uVar6 + 9);
    bVar4 = bVar1 & 0x3f;
    uRam20128352 = CONCAT11(bVar1,bVar5) & 0x3fff;
LAB_0c667bec:
    if (uVar9 == 0x19) {
      uRam201282e2 = CONCAT11(bVar4,bVar5);
      uRam20128078 = 0;
    }
LAB_0c667bf4:
    iVar11 = (int)puVar7 + uVar6 + 10;
    if (uVar8 != 0) {
      uVar8 = uVar8 - 1;
    }
    uRam2012806a = 0;
    uRam201281b0 = 0;
    if (-1 < (char)bVar2) {
      uVar10 = 1;
      cRam20128069 = '\x01';
      FUN_0c6679dc(uVar9);
      timeout_timer_cb(iVar11,uVar8,uVar9);
LAB_0c667c1a:
      uVar3 = uRam201282e0;
      if (((uVar9 != 0x16) && (uVar3 = uRam201282e0, uVar9 != 10)) &&
         (uVar3 = uRam20128352, uVar9 == 0x19)) goto LAB_0c667ec0;
      goto joined_r0x0c667d32;
    }
    uVar10 = bVar2 & 0x7e;
    if ((bVar2 & 0x7e) == 0) goto LAB_0c667c1a;
    if ((bVar5 != 1) || (bVar4 == 0x11)) {
      uVar10 = 0;
      goto LAB_0c667c1a;
    }
    FUN_0c6679dc(uVar9);
    timeout_timer_cb(iVar11,uVar8,uVar9);
    uVar10 = 0;
    if (uVar9 == 0x19) {
      bRam2012806b = bRam2012806b & 0xfd;
      bRam2012806c = bRam2012806c & 0xfd;
      iVar11 = iRam201281a8;
      goto LAB_0c667ec0;
    }
    if ((uVar9 == 10) || (uVar9 == 0x16)) {
      uVar10 = 0;
      bRam2012806b = bRam2012806b & 0xfe;
      bRam2012806c = bRam2012806c & 0xfe;
      uVar3 = uRam201282e0;
      iVar11 = iRam201281ac;
      goto joined_r0x0c667d32;
    }
    if (cRam20127fe8 == '\x04') {
      if ((cRam20128069 != '\0') && (cRam200e0a54 != '\0')) {
        uVar10 = 0;
        goto LAB_0c667f04;
      }
      goto LAB_0c667d58;
    }
    if (uVar9 != 1) goto LAB_0c667e5c;
LAB_0c667e04:
    if ((char)uRam20128352 == '\0') {
      FUN_0c66663c(iVar11);
      goto LAB_0c667c4e;
    }
    if ((char)uRam20128352 == '\x02') {
      FUN_0c666aa8(iVar11,uVar8 & 0xff);
      goto LAB_0c667c4e;
    }
LAB_0c667c58:
    if (((cRam2012806d == '\0') || ((char)uRam20128352 != '\x01')) || (uRam20128352._1_1_ == '\x11')
       ) goto LAB_0c667c64;
  }
  cRam2012806d = '\0';
LAB_0c667c64:
  *puVar7 = 0x515;
  FUN_0c66b65c(puVar7);
  return;
}


