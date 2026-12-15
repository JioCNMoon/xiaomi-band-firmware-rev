// FUN_0c54562c @ 0xc54562c  (thumb)

uint FUN_0c54562c(int param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uStack_198;
  undefined1 auStack_194 [4];
  undefined1 auStack_190 [120];
  undefined1 auStack_118 [256];
  undefined4 uStack_18;
  
  iVar4 = *(int *)(param_1 + 0x48);
  if (iVar4 == 0) {
    uStack_18 = 0x43f;
    FUN_0ca4ef40(3,0,0x2cc2c1a4,0x2cdbb8e8);
    return 0xfffffff7;
  }
  if ((*(char *)(iVar4 + 0x160) != '\0') || (*(char *)(iVar4 + 0x1fc) == '\0')) {
    return 0xffffffff;
  }
  if (*(int *)(iVar4 + 0x1e8) == 0 && *(int *)(iVar4 + 0x1ec) == 0) {
    return 0;
  }
  FUN_0c543a2c();
  uVar1 = FUN_0c543334(iVar4,auStack_118,0x100);
  if (-1 < (int)uVar1) {
    if (*(char *)(iVar4 + 0x168) == '\0') {
      iVar2 = FUN_0ca28f60(iVar4,auStack_118);
      if (iVar2 < 0) {
        FUN_0ca4ef40(3,0,0x2cc2c0fc,0x2cdbb8cc,0x22e,iVar4,auStack_118,iVar2);
        piVar3 = (int *)FUN_0ca40254();
        return -*piVar3;
      }
    }
    else {
      FUN_0ca4ec80(auStack_118,0x2cbd6458,0x100);
      uVar1 = FUN_0c54382c(iVar4,auStack_118);
      if ((int)uVar1 < 0) {
        FUN_0ca4ef40(3,0,0x2cc2c0a8,0x2cdbb8cc,0x222,iVar4,uVar1);
        return uVar1;
      }
      iVar2 = FUN_0ca46c70(iVar4);
      if (iVar2 < 0) {
        piVar3 = (int *)FUN_0ca40254();
        FUN_0ca4ef40(3,0,0x2cc2c0d0,0x2cdbb8cc,0x228,auStack_118,-*piVar3);
        piVar3 = (int *)FUN_0ca40254();
        return -*piVar3;
      }
    }
    *(undefined4 *)(iVar4 + 0x1e0) = *(undefined4 *)(iVar4 + 0x200);
    *(undefined4 *)(iVar4 + 0x1e4) = *(undefined4 *)(iVar4 + 0x204);
    *(undefined8 *)(iVar4 + 0x1e8) = 0;
    *(undefined8 *)(iVar4 + 0x1f0) = 0;
    uVar1 = FUN_0c543334(iVar4,iVar4,0x100);
    if (-1 < (int)uVar1) {
      uVar1 = FUN_0c54377c(iVar4,0x417);
      if ((int)uVar1 < 0) {
        FUN_0ca4ef40(3,0,0x2cc2c128,0x2cdbb8cc,0x23e,iVar4);
      }
      else {
        func_0x0c596e18(auStack_194,0,0x44);
        uStack_198 = 0x4c46544e;
        uVar1 = FUN_0c542ca4(auStack_190,0x40);
        if ((-1 < (int)uVar1) && (uVar1 = FUN_0c543a70(iVar4,&uStack_198,0x48), -1 < (int)uVar1)) {
          FUN_0ca2ac70(*(undefined4 *)(iVar4 + 0x1f8));
          *(undefined4 *)(iVar4 + 0x1f0) = 0x48;
          *(undefined4 *)(iVar4 + 500) = 0;
          uVar1 = FUN_0c543720(iVar4);
          if (*(uint *)(iVar4 + 0x170) < uVar1) {
            uVar1 = FUN_0c543530(iVar4,&uStack_198);
            if ((int)uVar1 < 0) {
              FUN_0ca4ef40(3,0,0x2cc2bb20,0x2cdbb8cc,0x24d);
              return uVar1;
            }
            if ((char)uStack_198 == '\0') {
              FUN_0ca4ef40(3,0,0x2cc2c150,0x2cdbb8cc,0x252,*(undefined4 *)(iVar4 + 0x164));
              return 0xfffffffe;
            }
            uVar1 = FUN_0ca46938(auStack_118,0x100,0x2cc2c19c,*(undefined4 *)(iVar4 + 0x164),
                                 &uStack_198);
            if (0xff < uVar1) {
              FUN_0ca4ef40(3,0,0x2cc2c178,0x2cdbb8cc,0x259,*(undefined4 *)(iVar4 + 0x164),
                           &uStack_198);
              if ((int)uVar1 < 0) {
                return uVar1;
              }
              return 0xffffffdc;
            }
            FUN_0ca2a488(auStack_118);
          }
          uVar1 = 0;
        }
      }
    }
    return uVar1;
  }
  return uVar1;
}


