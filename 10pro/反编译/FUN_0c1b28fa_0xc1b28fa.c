// FUN_0c1b28fa @ 0xc1b28fa  (thumb)

uint FUN_0c1b28fa(uint param_1,uint param_2,undefined4 param_3,undefined1 param_4)

{
  char cVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  char *pcVar9;
  char *pcVar10;
  undefined1 auStack_38 [4];
  uint uStack_34;
  int iStack_2c;
  
  if (param_2 < 0x8000) {
    iStack_2c = param_2 * 8;
    if (0x7fff < iStack_2c) {
      iStack_2c = -1;
    }
  }
  else {
    iStack_2c = -1;
  }
  auStack_38[0] = param_4;
  uStack_34 = param_2;
  if (3 < param_1) {
    iVar7 = 0x14f;
    iVar4 = 0x2cce54c8;
    func_0x0c4c88b8(3,0x2cb38d10,0x14f,0x2cce54c8,0x2cb348d4,0x2cb38e74);
    uVar3 = func_0x0c4c8438();
    *(undefined1 *)((int)auStack_38 * 2) = uVar3;
    *(undefined1 *)(iVar7 + 0x2cb38e74) = 0xd4;
    *(undefined1 *)(iVar4 + -0x180e974f) = 0xbd;
    uVar8 = *(ushort *)(iVar7 + 0x28) - 1;
    if (uVar8 < 0x28) {
      uVar8 = uVar8 * 4 + 0x15;
    }
    else {
      uVar8 = 0xffffffff;
    }
    return uVar8;
  }
  iVar7 = 2;
  uVar8 = 1;
  pcVar10 = (char *)(param_1 * 0x29 + 0x2cce55f8);
  pcVar9 = (char *)(param_1 * 0x29 + 0x2cce5554);
  do {
    pcVar10 = pcVar10 + 1;
    cVar1 = *pcVar10;
    pcVar9 = pcVar9 + 1;
    cVar2 = *pcVar9;
    if (uVar8 == 1) {
      iVar4 = 0x1a;
LAB_0c1b2942:
      iVar5 = dfx_aes(auStack_38,uVar8);
      if (iVar5 != -1) {
        iVar4 = iVar4 - (int)(short)cVar1 * (int)(short)cVar2;
        iVar6 = iVar4 * 8;
        if (iVar5 == iVar6 || iVar5 + iVar4 * -8 < 0 != SBORROW4(iVar5,iVar6)) {
          return uVar8;
        }
        goto LAB_0c1b2956;
      }
    }
    else {
      iVar4 = uVar8 / 7 + 2;
      iVar4 = (uVar8 * (uVar8 + 8) + 4) * 0x10 - (iVar4 * (iVar4 * 0x19 + -10) + -0x37);
      if (uVar8 < 7) {
        if (iVar4 < 0) {
          iVar4 = iVar4 + 7;
        }
        iVar4 = iVar4 >> 3;
        goto LAB_0c1b2942;
      }
      iVar5 = dfx_aes(auStack_38,uVar8);
      if (iVar5 != -1) {
        iVar6 = iVar4 + -0x24;
        if (iVar6 < 0) {
          iVar6 = iVar4 + -0x1d;
        }
        iVar4 = (iVar6 >> 3) - (int)(short)cVar1 * (int)(short)cVar2;
        iVar6 = iVar4 * 8;
        if (iVar5 == iVar6 || iVar5 + iVar4 * -8 < 0 != SBORROW4(iVar5,iVar6)) {
          return uVar8;
        }
      }
LAB_0c1b2956:
      if (iVar7 == 0x29) {
        return 0xffffffff;
      }
    }
    uVar8 = uVar8 + 1;
    iVar7 = iVar7 + 1;
  } while( true );
}


