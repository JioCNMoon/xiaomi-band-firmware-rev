// FUN_0c359010 @ 0xc359010  (thumb)

void FUN_0c359010(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int unaff_r4;
  int iVar3;
  int iVar4;
  bool bVar5;
  undefined4 in_cr2;
  
  coprocessor_storelong(0xc,in_cr2,unaff_r4);
  iVar3 = unaff_r4 + 0x2d8;
  coprocessor_store(0xc,in_cr2,unaff_r4);
  if (param_1 < 0xea61) {
    if ((param_1 < 3000) || (iRam201090f0 < 3000)) {
      if (iRam201090d8 == 1) goto LAB_0c359218;
      if (sRam200cc4d6 == 0x200) {
        if (0x2ed < iRam201090f0) goto LAB_0c35918e;
LAB_0c359116:
        cRam20109171 = '\x02';
        goto LAB_0c35911c;
      }
      if (sRam200cc4d6 == 0x40) {
        if (0x2ed < iRam201090f0) goto LAB_0c359116;
      }
      else if (sRam200cc4d6 != 8) {
        cRam20109171 = '\x03';
        goto LAB_0c35907e;
      }
    }
    else {
      if (iRam201090d8 != 1) {
        if ((3999 < param_1) || (sRam200cc4d6 != 8)) goto LAB_0c35907e;
        goto LAB_0c359222;
      }
LAB_0c359218:
      iRam201090d8 = 0;
    }
LAB_0c359222:
    cRam20109171 = '\x03';
    iVar4 = 1;
    bVar5 = true;
LAB_0c359086:
    iVar2 = iVar4;
    bVar1 = bVar5;
    if (60000 < param_2) goto LAB_0c35908e;
LAB_0c35912e:
    bVar5 = bVar1;
    if ((2999 < param_2) && (2999 < iRam201090e8)) {
      if ((param_2 < 4000) && (sRam200cc4d4 == 8)) goto LAB_0c35914c;
      goto joined_r0x0c3591ca;
    }
    if (sRam200cc4d4 != 0x200) {
      if (sRam200cc4d4 != 0x40) {
        if (sRam200cc4d4 != 8) {
          uRam20109170 = 3;
          goto joined_r0x0c3591ca;
        }
LAB_0c35914c:
        uRam20109170 = 3;
        goto LAB_0c359152;
      }
      if (iRam201090e8 < 0x2ee) goto LAB_0c35914c;
      uRam20109170 = 2;
      iVar3 = FUN_0c35866c();
      goto joined_r0x0c359244;
    }
LAB_0c3591e4:
    uRam20109170 = 1;
    iVar3 = FUN_0c35866c();
  }
  else {
    if (sRam200cc4d6 == 1) {
      if (uRam200cc4ae < 0x407) {
        if (((0x186 < uRam200cc4ae) && (cRam20109084 == '\x01')) && (param_1 == 0xffff))
        goto LAB_0c35918e;
      }
      else if ((cRam20109084 == '\x01') && (param_1 == 0xffff)) goto LAB_0c35919e;
      goto LAB_0c359116;
    }
    if (sRam200cc4d6 != 8) {
      if (sRam200cc4d6 == 0x40) {
LAB_0c35919e:
        iVar4 = 0;
        bVar5 = true;
        cRam20109171 = '\0';
      }
      else {
        cRam20109171 = '\0';
LAB_0c35907e:
        iVar4 = 0;
        bVar5 = false;
      }
      goto LAB_0c359086;
    }
LAB_0c35918e:
    cRam20109171 = '\x01';
LAB_0c35911c:
    iVar2 = 0;
    bVar5 = true;
    iVar4 = 0;
    bVar1 = true;
    if (param_2 < 0xea61) goto LAB_0c35912e;
LAB_0c35908e:
    iVar4 = iVar2;
    if (sRam200cc4d4 != 1) {
      if (sRam200cc4d4 != 8) {
        uRam20109170 = 0;
        if (sRam200cc4d4 == 0x40) {
LAB_0c359152:
          iVar3 = FUN_0c35866c();
joined_r0x0c359244:
          if (iVar3 != 0) {
            FUN_0c130d20(6,0x2cb6fd38,1,iVar4);
          }
          goto LAB_0c3590bc;
        }
joined_r0x0c3591ca:
        if (!bVar5) {
          iVar3 = FUN_0c35866c();
          if (iVar3 == 0) {
            return;
          }
          FUN_0c130d20(6,0x2cb6fd38,0,iVar4);
          return;
        }
        iVar2 = FUN_0c35866c();
        if (iVar2 != 0) {
          FUN_0c130d20(6,0x2cb6fd38,1,iVar4,iVar3);
        }
        goto LAB_0c3590bc;
      }
      goto LAB_0c3591e4;
    }
    uRam20109170 = 2;
    iVar3 = FUN_0c35866c();
  }
  if (iVar3 != 0) {
    FUN_0c130d20(6,0x2cb6fd38,1,iVar4);
  }
LAB_0c3590bc:
  if (((iVar4 != 0) || (param_1 < 3000)) && ('\x01' < cRam20109171)) {
    uRam201090a0 = 0;
  }
  pressure_emoji(cRam20109171,uRam20109170);
  uRam20109128 = 0;
  uRam20109120 = 0;
  uRam20109080 = 1;
  uRam2010907c = 0;
  return;
}


