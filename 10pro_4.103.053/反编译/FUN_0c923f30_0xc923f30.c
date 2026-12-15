// FUN_0c923f30 @ 0xc923f30  (thumb)

undefined4 FUN_0c923f30(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 extraout_r1;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  int iStack_64;
  int iStack_60;
  byte bStack_5c;
  undefined1 auStack_58 [64];
  
  FUN_0ca46938(auStack_58,0x40,0x2ccdd27c,0x2cc30b4c);
  iVar1 = FUN_0ca284b8(auStack_58,0x403);
  if (iVar1 < 0) {
    puVar4 = (undefined4 *)FUN_0ca40254();
    uVar6 = *puVar4;
    puVar4 = (undefined4 *)FUN_0ca40254();
    uVar5 = FUN_0ca4e8c0(*puVar4);
    FUN_0ca4ef40(3,0,0x2ccdd3b4,0x2ccdd288,0x2ce09644,uVar6,uVar5);
    return 0;
  }
  iVar2 = FUN_0ca28e80(iVar1,&iStack_64,0xc);
  if (iVar2 == 0xc) {
    iVar7 = iStack_64 * (uint)bStack_5c;
    iVar2 = FUN_0ca57fd4(iVar7);
    if (iVar2 != 0) {
      iVar3 = FUN_0ca28e80(iVar1,iVar2,iVar7);
      if (iVar3 == iVar7) {
        if (iStack_64 != 0) {
          iVar3 = 0;
          iVar7 = iVar2;
          do {
            if (*(int *)(iVar7 + 0xc) == *(int *)(param_1 + 0xc)) {
              FUN_0ca27eb8(iVar1,*(int *)(param_1 + 0xc),iVar3 * (uint)bStack_5c + 0xc,0,0);
              iVar9 = ((iStack_64 + -1) - iVar3) * 0x40;
              iVar3 = FUN_0ca2a76c(iVar1,iVar7 + 0x40,iVar9);
              if (iVar3 != iVar9) {
                puVar4 = (undefined4 *)FUN_0ca40254();
                uVar10 = *puVar4;
                puVar4 = (undefined4 *)FUN_0ca40254();
                uVar5 = FUN_0ca4e8c0(*puVar4);
                uVar6 = 0x2ccdd434;
                goto LAB_0c9240c0;
              }
              if (*(char *)(iVar7 + 8) == '\0') {
                iStack_60 = iStack_60 + -1;
                FUN_0ca4ef40(6,0,0x2ccdd454,0x2ccdd288,0x2ce09644,iStack_60);
              }
              iStack_64 = iStack_64 + -1;
              FUN_0ca4ef40(6,0,0x2ccdd478,0x2ccdd288,0x2ce09644,iStack_64);
              FUN_0ca27eb8(iVar1,extraout_r1,0,0,0);
              iVar7 = FUN_0ca2a76c(iVar1,&iStack_64,0xc);
              if (iVar7 == 0xc) {
                iVar7 = FUN_0ca2ada4(iVar1,iStack_64,iStack_64 * (uint)bStack_5c + 0xc,0);
                if (-1 < iVar7) {
                  uVar8 = 1;
                  goto LAB_0c924062;
                }
                puVar4 = (undefined4 *)FUN_0ca40254();
                uVar10 = *puVar4;
                puVar4 = (undefined4 *)FUN_0ca40254();
                uVar5 = FUN_0ca4e8c0(*puVar4);
                uVar6 = 0x2ccdd4c4;
              }
              else {
                puVar4 = (undefined4 *)FUN_0ca40254();
                uVar10 = *puVar4;
                puVar4 = (undefined4 *)FUN_0ca40254();
                uVar5 = FUN_0ca4e8c0(*puVar4);
                uVar6 = 0x2ccdd494;
              }
              FUN_0ca4ef40(3,0,uVar6,0x2ccdd288,0x2ce09644,uVar10,uVar5);
              break;
            }
            iVar3 = iVar3 + 1;
            iVar7 = iVar7 + 0x40;
          } while (iStack_64 != iVar3);
        }
      }
      else {
        puVar4 = (undefined4 *)FUN_0ca40254();
        uVar10 = *puVar4;
        puVar4 = (undefined4 *)FUN_0ca40254();
        uVar5 = FUN_0ca4e8c0(*puVar4);
        uVar6 = 0x2ccdd414;
LAB_0c9240c0:
        FUN_0ca4ef40(3,0,uVar6,0x2ccdd288,0x2ce09644,uVar10,uVar5);
      }
      uVar8 = 0;
      goto LAB_0c924062;
    }
    puVar4 = (undefined4 *)FUN_0ca40254();
    uVar10 = *puVar4;
    puVar4 = (undefined4 *)FUN_0ca40254();
    uVar5 = FUN_0ca4e8c0(*puVar4);
    uVar6 = 0x2ccdd3f8;
  }
  else {
    puVar4 = (undefined4 *)FUN_0ca40254();
    uVar10 = *puVar4;
    puVar4 = (undefined4 *)FUN_0ca40254();
    uVar5 = FUN_0ca4e8c0(*puVar4);
    uVar6 = 0x2ccdd3d4;
  }
  uVar8 = 0;
  FUN_0ca4ef40(3,0,uVar6,0x2ccdd288,0x2ce09644,uVar10,uVar5);
  iVar2 = 0;
LAB_0c924062:
  FUN_0ca57f88(iVar2);
  FUN_0ca2661c(iVar1);
  return uVar8;
}


