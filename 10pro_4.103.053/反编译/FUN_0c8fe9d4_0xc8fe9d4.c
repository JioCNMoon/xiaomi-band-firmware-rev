// FUN_0c8fe9d4 @ 0xc8fe9d4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c20ab2c) */

int FUN_0c8fe9d4(byte *param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  undefined4 unaff_r6;
  undefined4 uStack_44;
  int aiStack_40 [2];
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined1 auStack_2c [4];
  undefined4 uStack_28;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  
  if (*param_1 != 0) {
    uStack_28 = 0x2ce0534c;
    uStack_24 = (uint)*param_1;
    iVar4 = FUN_0ca4ef40(3,0,0x2cc4d684,0x2ccd64ec);
    return iVar4;
  }
  pcVar5 = *(char **)(param_1 + 0x114);
  if (*pcVar5 == '\r') {
    uVar7 = (uint)(byte)pcVar5[1];
    if (uVar7 == 0) {
      uVar6 = (uint)(byte)pcVar5[0xc];
      if (4 < uVar6) {
        uStack_28 = 0x2ce0534c;
        iVar4 = FUN_0ca4ef40(3,0,0x2ccd66c4,0x2ccd64ec);
        return iVar4;
      }
      unaff_r6 = 0x2ce0534c;
      uStack_28 = 0x2ce0534c;
      uStack_24 = uVar6;
      FUN_0ca4ef40(6,0,0x2ccd66ec,0x2ccd64ec);
      if (uVar6 == 2) {
        uStack_28 = 0x2ce0534c;
        FUN_0ca4ef40(6,0,0x2ccd6724,0x2ccd64ec);
        FUN_0c85f314(0x2ccd6754,0x2cd1a488);
        uStack_28 = 0x2ce0534c;
        FUN_0ca4ef40(6,0,0x2ccd6768,0x2ccd64ec);
        iVar4 = FUN_0ca46768(auStack_2c);
        if (iVar4 == 0) {
          uStack_44 = 100;
          iVar4 = FUN_0ca467e4(auStack_2c,&uStack_44);
          if (((iVar4 == 0) && (iVar4 = FUN_0ca46808(auStack_2c,0x2000), iVar4 == 0)) &&
             (iVar4 = FUN_0ca467c4(auStack_2c,4), iVar4 == 0)) {
            uStack_38 = 0x2cbc1f48;
            uStack_34 = 0x2ccd679c;
            iStack_30 = iVar4;
            iVar4 = FUN_0ca6b250(0x2cc85440,&UNK_0c202d65,0,auStack_2c,&uStack_38,0);
            if (-1 < iVar4) {
              iVar1 = FUN_0ca676d0(iVar4,aiStack_40,0);
              if (iVar1 < 0) {
                iVar4 = -1;
              }
              if (iVar1 < 0) {
                aiStack_40[0] = iVar4;
              }
              FUN_0ca46840(auStack_2c);
              return aiStack_40[0];
            }
            iVar4 = -iVar4;
          }
          FUN_0ca46840(auStack_2c);
        }
        piVar2 = (int *)FUN_0ca40254();
        *piVar2 = iVar4;
        return -1;
      }
      uVar3 = FUN_0c929e74();
      if (uVar3 != uVar6) {
        FUN_0c929e88(uVar6);
        uStack_20 = uVar7;
        uStack_1c = uVar7;
        FUN_0ca46938(&uStack_20,8,0x2cc8e008,uVar6);
        iVar4 = FUN_0c54c4dc(0x2cbbc5fc,&uStack_20);
        if (iVar4 != 0) {
          uStack_28 = 0x2ce0534c;
          iVar4 = FUN_0ca4ef40(3,0,0x2ccd67dc,0x2ccd64ec);
          return iVar4;
        }
        FUN_0c54c278();
        uStack_28 = 0x2ce0534c;
        FUN_0ca4ef40(6,0,0x2ccd680c,0x2ccd64ec);
        iVar4 = FUN_0c8a6534(0x2ccd683c);
        return iVar4;
      }
      goto LAB_0c8feada;
    }
  }
  else {
    FUN_0ca3dfe4(0x2ccd6538,0x33b,0);
  }
  FUN_0ca3dfe4(0x2ccd6538,0x33c,0);
LAB_0c8feada:
  uStack_28 = unaff_r6;
  iVar4 = FUN_0ca4ef40(6,0,0x2ccd67ac,0x2ccd64ec);
  return iVar4;
}


