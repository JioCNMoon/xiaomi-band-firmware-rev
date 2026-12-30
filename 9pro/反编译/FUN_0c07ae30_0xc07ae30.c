// FUN_0c07ae30 @ 0xc07ae30  (thumb)

undefined4
FUN_0c07ae30(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
            byte *param_6)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  byte *pbVar8;
  int iVar9;
  undefined1 *puVar10;
  uint uVar11;
  bool bVar12;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  int iStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined1 auStack_1ec [4];
  undefined4 uStack_1e8;
  uint uStack_1e4;
  uint uStack_1e0;
  undefined4 uStack_1dc;
  uint uStack_1d8;
  uint uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined1 auStack_1c0 [404];
  
  uStack_1e8 = *(undefined4 *)(param_4 + 0x1c);
  FUN_0c076d6a();
  piVar1 = (int *)FUN_0c0735ec(&uStack_1e8,0x200b7930);
  uVar7 = (uint)*param_6;
  uVar11 = uVar7 & 1;
  if ((*param_6 & 1) == 0) goto LAB_0c07af00;
  if (*(int *)(param_6 + 4) != 0) {
    pbVar8 = *(byte **)(param_6 + 8);
    goto LAB_0c07af0a;
  }
  uVar11 = 0;
  while( true ) {
    uStack_1d8 = 0;
    uStack_1d4 = 0;
    uStack_1e4 = 0;
    uStack_1e0 = 0;
    uStack_1d0 = 0;
    uStack_1dc = 0;
    uStack_1cc = 0;
    uStack_1c8 = 0;
    uStack_1c4 = 0;
    FUN_0c07537c(param_3,uVar11,&uStack_1e8,auStack_1ec,&uStack_1f0,&uStack_1f4,&uStack_1cc,
                 &uStack_1d8,&uStack_1e4,&iStack_1f8);
    param_3 = iStack_1f8;
    uVar2 = (uint)*param_6;
    bVar12 = (int)(uVar2 << 0x1f) < 0;
    if (bVar12) {
      uVar2 = *(uint *)(param_6 + 4);
    }
    if (!bVar12) {
      uVar2 = uVar2 >> 1;
    }
    uVar4 = uStack_1d4;
    uVar7 = uStack_1e0;
    if (iStack_1f8 < (int)uVar2) {
      if ((uStack_1e4 & 1) == 0) {
        uVar7 = (uint)((byte)uStack_1e4 >> 1);
      }
      if (-1 < (int)((uStack_1d8 & 0xff) << 0x1f)) {
        uVar4 = (uStack_1d8 & 0xff) >> 1;
      }
      iVar3 = (uVar2 * 2 - iStack_1f8) + 1;
    }
    else {
      if ((uStack_1e4 & 1) == 0) {
        uVar7 = (uint)((byte)uStack_1e4 >> 1);
      }
      if (-1 < (int)((uStack_1d8 & 0xff) << 0x1f)) {
        uVar4 = (uStack_1d8 & 0xff) >> 1;
      }
      iVar3 = iStack_1f8 + 2;
    }
    uVar4 = iVar3 + uVar7 + uVar4;
    if (uVar4 < 0x65) break;
    puVar5 = (undefined1 *)FUN_0c071170(uVar4 * 4);
    puVar10 = puVar5;
    if (puVar5 != (undefined1 *)0x0) goto LAB_0c07af46;
    FUN_0c064b80();
LAB_0c07af00:
    if (uVar7 >> 1 != 0) {
      pbVar8 = param_6 + 4;
LAB_0c07af0a:
      iVar9 = *(int *)pbVar8;
      iVar3 = (**(code **)(*piVar1 + 0x2c))(piVar1,0x2d);
      uVar11 = (uint)(iVar9 == iVar3);
    }
  }
  puVar5 = auStack_1c0;
  puVar10 = (undefined1 *)0x0;
LAB_0c07af46:
  if ((int)((uint)*param_6 << 0x1f) < 0) {
    uVar7 = *(uint *)(param_6 + 4);
    pbVar8 = *(byte **)(param_6 + 8);
  }
  else {
    pbVar8 = param_6 + 4;
    uVar7 = (uint)(*param_6 >> 1);
  }
  FUN_0c0757d8(puVar5,&uStack_1fc,&uStack_200,*(undefined4 *)(param_4 + 4),pbVar8,pbVar8 + uVar7 * 4
               ,piVar1,uVar11,auStack_1ec,uStack_1f0,uStack_1f4,&uStack_1cc,&uStack_1d8,&uStack_1e4,
               param_3);
  uVar6 = FUN_0c07738c(param_2,puVar5,uStack_1fc,uStack_200,param_4,param_5);
  if (puVar10 != (undefined1 *)0x0) {
    FUN_0c070790(puVar10);
  }
  FUN_0c076980(&uStack_1e4);
  FUN_0c076980(&uStack_1d8);
  FUN_0c0761d8(&uStack_1cc);
  FUN_0c06f082(&uStack_1e8);
  return uVar6;
}


