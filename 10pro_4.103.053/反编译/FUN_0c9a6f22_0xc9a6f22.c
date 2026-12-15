// FUN_0c9a6f22 @ 0xc9a6f22  (thumb)

void FUN_0c9a6f22(undefined4 param_1,char *param_2)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  int unaff_r7;
  bool bVar6;
  
  *(undefined4 *)(unaff_r7 + 0x174) = *(undefined4 *)(unaff_r7 + 0x174);
  *(undefined4 *)(unaff_r7 + 0x170) = *(undefined4 *)(unaff_r7 + 0x16c);
  *(undefined4 *)(unaff_r7 + 0x16c) = *(undefined4 *)(unaff_r7 + 0x164);
  *(undefined4 *)(unaff_r7 + 0x168) = *(undefined4 *)(unaff_r7 + 0x160);
  cVar3 = cRam2011f00c;
  if (*param_2 == '\0') {
    *(undefined1 *)(unaff_r7 + 0xb8) = 0;
    uRam2011f03d = 1;
    uVar5 = *(undefined4 *)(param_2 + 8);
    uRam2011f044 = uVar5;
    *(char *)(unaff_r7 + 0xb9) = param_2[1];
    uRam2011f040 = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)(unaff_r7 + 0xc0) = uVar5;
    bVar1 = param_2[0xc];
    *(undefined4 *)(unaff_r7 + 0xbc) = uRam2011f040;
    *(byte *)(unaff_r7 + 0xc4) = bVar1;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      bRam2011f06d = bRam2011f06d | 0x44;
    }
    else {
      bRam2011f06d = bRam2011f06d & 0xfb | 0x40;
    }
    if (cVar3 == '\x01') {
      iVar4 = FUN_0c9a6934();
      *(char *)(unaff_r7 + 0xb8) = (char)iVar4;
      if (iVar4 != 0) {
        bRam2011f06d = bRam2011f06d & 0xef;
        FUN_0c99e4b4(0xb,unaff_r7 + 0xb8);
      }
    }
    else if (cVar3 == '\x02') {
      iVar4 = FUN_0c9a69e8();
      *(char *)(unaff_r7 + 0xb8) = (char)iVar4;
      if (iVar4 != 0) {
        bRam2011f06d = bRam2011f06d & 0xef;
        FUN_0c99e4b4(0xc,unaff_r7 + 0xb8);
      }
    }
    else {
      bRam2011f06d = bRam2011f06d & 0xef;
      cRam2011f00c = '%';
      FUN_0c99e4b4(8,unaff_r7 + 0xb8);
    }
    return;
  }
  bRam2011f06d = bRam2011f06d & 0xef;
  uRam2011f03d = 2;
  cVar2 = *param_2;
  bVar6 = cRam2011f00c == '\x01';
  *(char *)(unaff_r7 + 0xb8) = cVar2;
  if (bVar6) {
    FUN_0c99fda0(0);
    FUN_0c99e4b4(0xb,unaff_r7 + 0xb8);
  }
  else if (cVar3 == '\x02') {
    FUN_0c99e4b4(0xc,unaff_r7 + 0xb8);
  }
  else if (cVar3 == '\0') {
    *(char *)(unaff_r7 + 0xb9) = param_2[1];
    if (cVar2 == -0x4e) {
      *(undefined4 *)(unaff_r7 + 0xbc) = 0;
      *(undefined4 *)(unaff_r7 + 0xc0) = 0;
      *(undefined1 *)(unaff_r7 + 0xc4) = 8;
    }
    else {
      uRam2011f044 = *(undefined4 *)(param_2 + 8);
      uRam2011f040 = *(undefined4 *)(param_2 + 4);
      *(undefined4 *)(unaff_r7 + 0xc0) = uRam2011f044;
      cVar3 = param_2[0xc];
      *(undefined4 *)(unaff_r7 + 0xbc) = uRam2011f040;
      *(char *)(unaff_r7 + 0xc4) = cVar3;
    }
    FUN_0c99e4b4(8,unaff_r7 + 0xb8);
  }
  cRam2011f00c = 0x25;
  return;
}


