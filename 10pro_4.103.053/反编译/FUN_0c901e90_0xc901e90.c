// FUN_0c901e90 @ 0xc901e90  (thumb)

undefined4 FUN_0c901e90(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  char *pcVar6;
  
  iVar2 = FUN_0c2000e8();
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc8d2d0,0x2cc843f0,0x2ce05a0c);
  }
  else {
    if (param_1 != 0) {
      uVar5 = 1;
      pcVar6 = (char *)(param_1 + -1);
LAB_0c901ec4:
      iVar3 = FUN_0c20010c();
      if (iVar3 != 0) {
        do {
          uVar4 = FUN_0ca9d338(uVar5);
          pcVar6 = pcVar6 + 1;
          cVar1 = *pcVar6;
          FUN_0c1ffaf8(uVar4,iVar3,0x2cbd5034);
          uVar4 = FUN_0ca9d318(cVar1);
          FUN_0c1ffaf8(uVar4,iVar3,0x2cc3c42c);
          FUN_0c1ffaf8(0,iVar3,0x2ccd7740);
          if (uVar5 == 1) {
            FUN_0c1ffaf8(0,iVar3,0x2ccd7744);
            if (cVar1 == -0x10) goto LAB_0c901faa;
LAB_0c901f28:
            if (cVar1 == -0xf) {
              uVar4 = 0x2ccd7698;
            }
            else if (cVar1 == -0xe) {
              uVar4 = 0x2ccd7730;
            }
            else if (cVar1 == -0xd) {
              uVar4 = 0x2ccd7718;
            }
            else if (cVar1 == -0xc) {
              uVar4 = 0x2ccd7704;
            }
            else if (cVar1 == -0xb) {
              uVar4 = 0x2ccd76f0;
            }
            else if (cVar1 == -10) {
              uVar4 = 0x2ccd76dc;
            }
            else if (cVar1 == -9) {
              uVar4 = 0x2ccd76c8;
            }
            else if (cVar1 == -8) {
              uVar4 = 0x2ccd76b4;
            }
            else {
              if (cVar1 != -7) goto code_r0x0c901f5e;
              uVar4 = 0x2ccd7680;
            }
          }
          else {
            FUN_0c1ffaf8(0,iVar3,0x2ccd7744);
            if (cVar1 != -0x10) goto LAB_0c901f28;
LAB_0c901faa:
            uVar4 = 0x2ccd76ac;
          }
          FUN_0c1ffbe0(iVar3,0x2cd0096c,uVar4);
          uVar5 = uVar5 + 1;
          FUN_0c1ff860(iVar2,iVar3);
          if (uVar5 == 9) goto LAB_0c901f78;
          iVar3 = FUN_0c20010c();
          if (iVar3 == 0) break;
        } while( true );
      }
      goto LAB_0c901fd2;
    }
    uVar5 = 1;
    while (iVar3 = FUN_0c20010c(), iVar3 != 0) {
      uVar4 = FUN_0ca9d338(uVar5);
      FUN_0c1ffaf8(uVar4,iVar3,0x2cbd5034);
      FUN_0c1ffaf8(0,iVar3,0x2cc3c42c);
      FUN_0c1ffaf8(0,iVar3,0x2ccd7740);
      if (uVar5 == 1) {
        FUN_0c1ffaf8(0,iVar3,0x2ccd7744);
      }
      else if (uVar5 == 3) {
        FUN_0c1ffaf8(0,iVar3,0x2ccd7744);
      }
      else {
        FUN_0c1ffaf8(0,iVar3,0x2ccd7744);
        if ((uVar5 & 0xff) == 8) {
LAB_0c901f66:
          FUN_0c1ffbe0(iVar3,0x2cd0096c,0x2cc50a6c);
          FUN_0c1ff860(iVar2,iVar3);
LAB_0c901f78:
          uVar4 = FUN_0c901558(0x2ccd754c,iVar2);
          FUN_0c1feff0(iVar2);
          return uVar4;
        }
      }
      FUN_0c1ffbe0(iVar3,0x2cd0096c,*(undefined4 *)(uVar5 * 4 + 0x2ce057a0));
      FUN_0c1ff860(iVar2,iVar3);
      uVar5 = uVar5 + 1;
    }
LAB_0c901fd2:
    FUN_0ca4ef40(3,0,0x2ccd775c,0x2cc843f0,0x2ce05a0c);
    FUN_0c1feff0(iVar2);
  }
  return 0;
code_r0x0c901f5e:
  if ((uVar5 & 0xff) == 8) goto LAB_0c901f66;
  FUN_0c1ffbe0(iVar3,0x2cd0096c,*(undefined4 *)(uVar5 * 4 + 0x2ce057a0));
  FUN_0c1ff860(iVar2,iVar3);
  uVar5 = uVar5 + 1;
  goto LAB_0c901ec4;
}


