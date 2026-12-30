// FUN_0c3cd0d8 @ 0xc3cd0d8  (thumb)

void FUN_0c3cd0d8(int param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  char cVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  
  iVar5 = iRam2010b920;
  bVar4 = bRam2010a1e4;
  bVar3 = bRam2010a15e;
  bVar2 = bRam2010a15c;
  bVar1 = bRam2010a15b;
  if (iRam2010b920 == 0) {
    return;
  }
  cVar7 = *(char *)(param_2 + 8);
  if (cVar7 == '\0') {
    uVar9 = (uint)bRam2010a15b;
    uVar10 = (uint)bRam2010a15c;
    uVar11 = (uint)bRam2010a15e;
    uVar6 = (uint)bRam2010a1e4;
    FUN_0c130d20(6,0x2cb7d950,0x2cb7ce68,0,uVar9,uVar10,uVar11,uVar6);
LAB_0c3cd138:
    if ((*(char *)(param_1 + 0xa5) == '\x02') || (*(char *)(iVar5 + 0xac) != '\0')) {
LAB_0c3cd218:
      FUN_0c130d20(6,0x2cb7d998,0x2cb7ce68,cVar7,bRam2010a15b,bRam2010a15c,bRam2010a15e,uVar6);
      return;
    }
LAB_0c3cd148:
    if ((bVar1 != 1) && (bVar2 != 1)) goto LAB_0c3cd154;
  }
  else {
    if (0x16 < (byte)(cVar7 - 0xd)) {
      return;
    }
    if (-1 < (int)((0x500107U >> (uint)(byte)(cVar7 - 0xd)) << 0x1f)) {
      return;
    }
    uVar9 = (uint)bRam2010a15b;
    uVar10 = (uint)bRam2010a15c;
    uVar11 = (uint)bRam2010a15e;
    uVar6 = (uint)bRam2010a1e4;
    FUN_0c130d20(6,0x2cb7d950,0x2cb7ce68,cVar7,uVar9,uVar10,uVar11,uVar6);
    if (cVar7 != '\x15') goto LAB_0c3cd138;
    FUN_0c130d20(6,0x2cb7d97c,0x2cb7ce68,uRam2010a173,uVar9,uVar10,uVar11,uVar6);
    FUN_0c3cc340(param_1);
    if (*(char *)(iVar5 + 0xac) == '\0') {
      if (*(char *)(param_1 + 0xa5) == '\x02') goto LAB_0c3cd216;
      goto LAB_0c3cd148;
    }
    FUN_0c130d20(6,0x2cb7d98c,0x2cb7ce68,*(char *)(iVar5 + 0xac),uVar9,uVar10,uVar11,uVar6);
    if ((*(char *)(param_1 + 0xa5) == '\x02') || (*(char *)(iVar5 + 0xac) != '\0')) {
LAB_0c3cd216:
      cVar7 = '\x15';
      goto LAB_0c3cd218;
    }
LAB_0c3cd154:
    if ((bVar3 != 1) && (bVar4 != 1)) {
      FUN_0c130d20(6,0x2cb7d9e4,0x2cb7ce68,*(undefined1 *)(param_1 + 0xa7),uVar9,uVar10,uVar11,uVar6
                  );
      if (*(char *)(param_1 + 0xa8) == '\x03') {
        FUN_0c360e74(param_1,0x2ccf2fc4,0x19,0);
      }
      else if (*(char *)(param_1 + 0xa8) == '\x04') {
        FUN_0c360e74(param_1,0x2ccf2fc4,0x19,2);
      }
      else {
        FUN_0c130d20(3,0x2cb7d0cc,0x2cb7ce68);
      }
      *(undefined1 *)(param_1 + 0xa7) = 2;
      FUN_0c3cd058(param_1);
      goto LAB_0c3cd1be;
    }
  }
  if (*(char *)(param_1 + 0xaa) == '\0') {
    store_demo(param_1,0x2cd46484,0,0,0);
    if (*(char *)(param_1 + 200) == '\x01') {
      *(undefined2 *)(param_1 + 0xca) = 0;
      *(undefined4 *)(param_1 + 0xcc) = 0;
      *(undefined1 *)(param_1 + 200) = 2;
    }
    *(undefined4 *)(param_1 + 0xd8) = 0;
    *(undefined4 *)(param_1 + 0xdc) = 0;
    *(undefined1 *)(param_1 + 0xaa) = 1;
  }
  uVar6 = (uint)*(byte *)(param_1 + 0xa7);
  FUN_0c130d20(6,0x2cb7d9cc,0x2cb7ce68,*(undefined1 *)(param_1 + 0xa6),uVar6);
  if (*(short *)(param_1 + 0xa6) != 0x201) goto LAB_0c3cd1be;
  cVar7 = *(char *)(param_1 + 0xa8);
  if (cVar7 == '\x03') {
    uVar8 = 0;
LAB_0c3cd2c8:
    store_demo(param_1,0x2ccf2fc4,0x19,400000,uVar8);
  }
  else {
    if (cVar7 == '\x04') {
      uVar8 = 2;
      goto LAB_0c3cd2c8;
    }
    FUN_0c130d20(3,0x2cb7d0ac,0x2cb7ce68,cVar7,uVar6);
  }
  *(undefined1 *)(param_1 + 0xa7) = 1;
LAB_0c3cd1be:
  FUN_0c3cb854(param_1,*(undefined1 *)(iVar5 + 0xac));
  return;
}


