// FUN_0c67a280 @ 0xc67a280  (thumb)

void FUN_0c67a280(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uStack_30;
  int iStack_2c;
  int iStack_28;
  
  uVar5 = (uint)bRam20128d0d;
  FUN_0c130d20(6,0x2cc1c7d8,0x2cd52828,cRam20128d28,iRam20128d24,uVar5);
  cVar1 = cRam20128d60;
  iVar3 = iRam20128d24;
  switch(cRam20128d28) {
  case '\x01':
    if (uVar5 != 0) {
      if (uVar5 == 2) {
        FUN_0c130d20(6,0x2cc1a7a4,0x2cd52818,cRam20128d60,1,2);
        if (cVar1 != '\0') goto code_r0x0c67a406;
      }
      else {
        if ((uVar5 & 0xfd) == 1) {
          FUN_0c130d20(6,0x2cc1a7a4,0x2cd52818,1,1,uVar5);
code_r0x0c67a406:
          cVar1 = cRam20128d60;
          puVar6 = (undefined4 *)0x20128d20;
          if (iRam20128d20 == 0) {
            FUN_0c130d20(6,0x2cc1a7dc,0x2cd52818,cRam20128d60,1,uVar5);
            if (cVar1 == '\0') goto code_r0x0c67a3d4;
          }
          else {
            FUN_0c130d20(6,0x2cc1a7dc,0x2cd52818,1,1,uVar5);
          }
          if (cRam20128d60 == '\0') {
            if (((iRam20128d20 == 0) || (iVar3 == 0)) ||
               (iVar3 = func_0x0c4c9518(iRam20128d20,iRam20128d24), iVar3 != 0)) {
              FUN_0c130d20(6,0x2cc1ca9c,0x2cd52828);
              FUN_0c677010(iRam20128d20,iRam20128d24);
code_r0x0c67a34a:
              uRam20128d63 = 3;
              goto LAB_0c67a2f6;
            }
            FUN_0c130d20(6,0x2cc1ca5c,0x2cd52828);
          }
          else if (uVar5 == 2) {
            if (((iRam20128d14 == 0) || (iVar3 == 0)) ||
               (iVar3 = func_0x0c4c9518(iRam20128d14,iRam20128d24), iVar3 != 0)) {
              FUN_0c130d20(6,0x2cc1c96c,0x2cd52828);
              FUN_0c677010(iRam20128d14,iRam20128d24);
              goto code_r0x0c67a34a;
            }
            FUN_0c130d20(6,0x2cc1c91c,0x2cd52828);
          }
          else if (uVar5 == 3) {
            if (((iRam20128d20 == 0) || (iVar3 == 0)) ||
               (iVar3 = func_0x0c4c9518(iRam20128d20,iRam20128d24), iVar3 != 0)) {
              FUN_0c130d20(6,0x2cc1ca0c,0x2cd52828);
              iVar3 = func_0x0c4c9518(iRam20128d24,0x2cbe9d18);
              if (iVar3 == 0) {
                FUN_0c6563f8(300);
              }
              else {
                FUN_0c6563f8(100);
              }
              goto code_r0x0c67a3a8;
            }
            FUN_0c130d20(6,0x2cc1c9b8,0x2cd52828);
          }
          goto LAB_0c67a47e;
        }
        FUN_0c130d20(6,0x2cc1a7a4,0x2cd52818,0,1,uVar5);
      }
    }
code_r0x0c67a3d4:
    FUN_0c130d20(3,0x2cc1c8e8,0x2cd52828);
    break;
  case '\x02':
  case '\x03':
    iVar2 = FUN_0c676094(cRam20128d28,uVar5);
    if (iVar2 != 0) {
      if (((iRam20128d1c == 0) || (iVar3 == 0)) ||
         (iVar3 = func_0x0c4c9518(iRam20128d1c,iRam20128d24), iVar3 != 0)) {
        FUN_0c130d20(6,0x2cc1c8a8,0x2cd52828);
        FUN_0c677010(iRam20128d1c,iRam20128d24);
        goto code_r0x0c67a34a;
      }
      FUN_0c130d20(6,0x2cc1c864,0x2cd52828);
      goto LAB_0c67a47e;
    }
    FUN_0c130d20(3,0x2cc1c82c,0x2cd52828);
    break;
  case '\x04':
    if (uVar5 != 0) {
      if (uVar5 - 2 < 2) {
        puVar6 = (undefined4 *)0x20128d14;
        FUN_0c130d20(6,0x2cc1a7a4,0x2cd52818,1,4,uVar5);
        if (iRam20128d14 != 0) {
          FUN_0c130d20(6,0x2cc1a7dc,0x2cd52818,1,4,uVar5);
          if (((iRam20128d14 != 0) && (iVar3 != 0)) &&
             (iVar3 = func_0x0c4c9518(iRam20128d14,iRam20128d24), iVar3 == 0)) {
            FUN_0c130d20(6,0x2cc1cb10,0x2cd52828);
            goto LAB_0c67a47e;
          }
          FUN_0c130d20(6,0x2cc1cb50,0x2cd52828);
code_r0x0c67a3a8:
          FUN_0c677010(*puVar6,iRam20128d24);
          goto code_r0x0c67a34a;
        }
        FUN_0c130d20(6,0x2cc1a7dc,0x2cd52818,0,4,uVar5);
      }
      else {
        FUN_0c130d20(6,0x2cc1a7a4,0x2cd52818,0,4,uVar5);
      }
    }
    FUN_0c130d20(3,0x2cc1cad8,0x2cd52828);
    break;
  case '\x05':
  case '\x06':
    iVar2 = FUN_0c676094(cRam20128d28,uVar5);
    if (iVar2 != 0) {
      if (iRam20128d18 == 0) {
        if (cRam20128d28 != '\x06') goto code_r0x0c67a2e2;
        if (iRam20128d20 == 0) {
          FUN_0c130d20(3,0x2cc1cc9c,0x2cd52828);
          FUN_0c141fe0(1,&uStack_30);
          uVar5 = iStack_28 / 1000000;
          uVar4 = uStack_30 * 1000 + uVar5;
          iVar3 = ((iStack_2c +
                   ((((iStack_2c << 5 | uStack_30 >> 0x1b) - iStack_2c) -
                    (uint)(uStack_30 * 0x20 < uStack_30)) * 4 | uStack_30 * 0x1f >> 0x1e) +
                   (uint)CARRY4(uStack_30 * 0x7c,uStack_30)) * 8 | uStack_30 * 0x7d >> 0x1d) +
                  ((int)uVar5 >> 0x1f) + (uint)CARRY4(uStack_30 * 1000,uVar5);
          if (((uRam20128e78 == 0 && iRam20128e7c == 0) ||
              (iVar3 - iRam20128e7c != (uint)(uVar4 < uRam20128e78) ||
               (iVar3 - iRam20128e7c) - (uint)(uVar4 < uRam20128e78) <
               (uint)(3599999 < uVar4 - uRam20128e78))) &&
             (YUV_TILED_INPUT(0x39393739,0x2cc1ccd4), uRam20128e78 = uVar4, iRam20128e7c = iVar3,
             uVar4 == 0 && iVar3 == 0)) {
            uRam20128e78 = 1;
            iRam20128e7c = 0;
          }
        }
        else {
          if ((iVar3 == 0) || (iVar3 = func_0x0c4c9518(iRam20128d20,iRam20128d24), iVar3 != 0)) {
            FUN_0c130d20(6,0x2cc1cc5c,0x2cd52828);
            FUN_0c677010(iRam20128d20,iRam20128d24);
            goto code_r0x0c67a34a;
          }
          FUN_0c130d20(6,0x2cc1cc18,0x2cd52828);
        }
      }
      else {
        if ((iVar3 == 0) || (iVar3 = func_0x0c4c9518(iRam20128d18,iRam20128d24), iVar3 != 0)) {
code_r0x0c67a2e2:
          FUN_0c130d20(6,0x2cc1cce4,0x2cd52828);
          FUN_0c677010(iRam20128d18,iRam20128d24);
          uRam20128d63 = 3;
          goto LAB_0c67a2f6;
        }
        FUN_0c130d20(6,0x2cc1cbd8,0x2cd52828);
      }
      goto LAB_0c67a47e;
    }
    FUN_0c130d20(3,0x2cc1cb8c,0x2cd52828);
    break;
  default:
LAB_0c67a47e:
    uRam20128d63 = 1;
    goto LAB_0c67a2f6;
  }
  uRam20128d63 = 2;
LAB_0c67a2f6:
  iVar3 = FUN_0c6751c4(iRam200e0bac + 0xa8,10,0);
  if (iVar3 == 0) {
    return;
  }
  FUN_0c130d20(3,0x2cc1adc8,0x2cd52828);
  return;
}


