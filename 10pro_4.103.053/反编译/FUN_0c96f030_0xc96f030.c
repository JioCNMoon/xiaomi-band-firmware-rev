// FUN_0c96f030 @ 0xc96f030  (thumb)

void FUN_0c96f030(void)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  char cVar8;
  char cVar9;
  int *piVar10;
  uint uStack_44;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_30;
  
  if ((cRam2011b7a8 == '\0') || (uRam2011b7a7 = 1, cRam200ebe8c == '\a')) {
    return;
  }
  if (cRam2011b7a4 == '\0') {
    iVar6 = FUN_0c970bfc();
    if ((iVar6 == 0) && (cRam2011b7a6 == '\0')) {
      return;
    }
    cVar8 = cRam2011b7a4;
    if (cRam2011b7a4 == '\0') goto FUN_0c96ed9c;
  }
  cVar8 = cRam2011b7a6;
FUN_0c96ed9c:
  cRam2011b7a6 = cVar8;
  uVar4 = FUN_0c96b520();
  uVar4 = (uVar4 & 0x3fff) << 2;
  if (uVar4 < 0xc) {
    uVar4 = 0xc;
  }
  uStack_38 = 0;
  uStack_30 = 0;
  uStack_44 = 0;
  cVar8 = '\0';
  uStack_3c = 0;
  do {
    uVar5 = FUN_0c970030();
    uRam2011b7aa = 0;
    if (((uVar5 & 0x70) == 0) && (uVar7 = FUN_0c970bfc(), (uVar7 & 5) == 0)) {
      FUN_0c96f670();
      if ((int)(uVar5 << 0x11) < 0) {
LAB_0c96ee54:
        iVar6 = FUN_0c970220();
        if (iVar6 == 0) {
          iVar6 = FUN_0c97020c();
          if (iVar6 == 0) {
            cVar9 = '\x05';
            FUN_0c970234(1);
            uVar7 = uRam2011c108;
            do {
              FUN_0c970194();
              FUN_0c96f658(0x1e);
              FUN_0c96f090(uRam2011c108);
              iVar6 = FUN_0c96b460();
              iVar6 = FUN_0c96fd8c(*(int *)**(undefined4 **)(iVar6 + 0x70) + (uint)bRam2011b7a5 * 8)
              ;
              cVar9 = cVar9 + -1;
              if (iVar6 == 0) break;
            } while (cVar9 != '\0');
            FUN_0c96fcb4();
            FUN_0c96ecf8(uVar7,0);
            FUN_0c970234(0);
          }
          else {
            FUN_0c96f090(0xffffffff);
            iVar6 = FUN_0c96fd8c(0);
            if (iVar6 != 0) {
              return;
            }
          }
        }
        goto LAB_0c96ee60;
      }
      FUN_0c96fd24();
LAB_0c96ee66:
      if ((uStack_44 != 0) || (uStack_30 != 0)) goto LAB_0c96ee6e;
    }
    else {
      if (uStack_38 == 0) {
        uVar7 = FUN_0c971238(0x50a);
        uStack_38 = (uVar7 & 0x3fff) << 2;
      }
      if (((uVar4 < uStack_38) && (uStack_38 < uVar4 << 1)) &&
         (iVar6 = FUN_0c970bfc(), -1 < iVar6 << 0x1f)) {
        uStack_30 = uVar4 - uStack_3c;
      }
      else {
        uStack_30 = uStack_38 - uStack_3c;
      }
      uStack_30 = uStack_30 & 0xffff;
      if (cRam2011b7a4 == '\0') {
        uStack_44 = FUN_0c970bfc();
        uStack_44 = uStack_44 & 5;
        if ((uStack_44 != 0) || ((int)(uVar4 - uStack_3c) <= (int)uStack_30)) goto LAB_0c96ee0c;
        FUN_0c970c28(4);
LAB_0c96ef02:
        FUN_0c970c28(1);
        uStack_30 = 0;
      }
      else {
LAB_0c96ee0c:
        FUN_0c970c28(4);
        if (uStack_30 == 0) goto LAB_0c96ef02;
        iVar6 = FUN_0c970e84(uRam2011b7ac,0x2011b7aa,uStack_30);
        if (iVar6 == 4) {
          FUN_0c970c10();
          uStack_3c = uStack_3c + 0x200;
        }
        else {
          uStack_3c = uStack_3c + uStack_30;
        }
        uStack_3c = uStack_3c & 0xffff;
        uRam2011c0f4 = FUN_0c971364(0x50c,1);
        if (cVar8 == '\0') {
          FUN_0c970f6c();
        }
      }
      FUN_0c96f670();
      if ((int)(uVar5 << 0x11) < 0) goto LAB_0c96ee54;
LAB_0c96ee60:
      FUN_0c96fd24();
      if ((uVar5 & 0x70) == 0) goto LAB_0c96ee66;
LAB_0c96ee6e:
      iVar6 = FUN_0c970c44();
      if (iVar6 != 0) {
        FUN_0c96f62c(0x2011c10c,0x2011c124);
      }
      uVar3 = uRam2011c124;
      uVar2 = uRam2011b7ac;
      uVar1 = uRam2011b7aa;
      uVar5 = 0;
      piVar10 = (int *)0x2ce0e94c;
      do {
        while( true ) {
          piVar10 = piVar10 + 1;
          if ((*piVar10 == 0) || (-1 < (int)((uRam2011c108 >> (uVar5 & 0xff)) << 0x1f))) break;
          FUN_0c970934(uVar2,uVar1,0x2011c10c,uVar3,0,0,0,0,*piVar10);
          uVar5 = uVar5 + 1;
          if (piVar10 == (int *)0x2ce0e99c) goto LAB_0c96eece;
        }
        uVar5 = uVar5 + 1;
      } while (piVar10 != (int *)0x2ce0e99c);
    }
LAB_0c96eece:
    iVar6 = FUN_0c970bfc();
    if (iVar6 == 0) {
      if (cVar8 != '\x15') {
        uRam2011b7a7 = 0;
        return;
      }
LAB_0c96efa6:
      FUN_0c970c28(4);
      FUN_0c970e50();
      uRam2011b7a7 = 0;
      return;
    }
    if (cVar8 == '\x15') goto LAB_0c96efa6;
    cVar8 = cVar8 + '\x01';
  } while( true );
}


