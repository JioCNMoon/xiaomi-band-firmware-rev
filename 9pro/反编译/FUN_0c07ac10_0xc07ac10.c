// FUN_0c07ac10 @ 0xc07ac10  (thumb)

undefined4
FUN_0c07ac10(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5
            ,int param_6,undefined4 param_7)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 *puVar4;
  int *piVar5;
  int iVar6;
  undefined1 *puVar7;
  uint uVar8;
  uint uVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  bool bVar12;
  char *pcStack_404;
  undefined4 uStack_400;
  undefined4 uStack_3fc;
  int iStack_3f8;
  undefined4 uStack_3f4;
  undefined4 uStack_3f0;
  undefined1 auStack_3ec [4];
  undefined4 uStack_3e8;
  char *pcStack_3e4;
  uint uStack_3e0;
  uint uStack_3dc;
  undefined4 uStack_3d8;
  uint uStack_3d4;
  uint uStack_3d0;
  undefined4 uStack_3cc;
  undefined4 uStack_3c8;
  undefined4 uStack_3c4;
  undefined4 uStack_3c0;
  char acStack_3bc [100];
  undefined1 auStack_358 [400];
  undefined1 auStack_1c8 [404];
  
  pcStack_3e4 = acStack_3bc;
  uVar1 = FUN_0c068350(pcStack_3e4,100,0x2c5e74a0,param_6,CONCAT44(param_2,param_1));
  if (uVar1 < 100) {
    puVar4 = auStack_1c8;
    pcStack_404 = (char *)0x0;
    puVar10 = (undefined1 *)0x0;
    goto LAB_0c07ac78;
  }
  uVar2 = FUN_0c06eff8();
  uVar3 = FUN_0c06efd4(&pcStack_3e4,uVar2,0x2c5e74a0);
  uVar1 = uVar3;
  if (uVar3 != 0xffffffff) goto LAB_0c07ac66;
  while( true ) {
    do {
      uVar3 = FUN_0c064b80();
LAB_0c07ac66:
      pcStack_404 = pcStack_3e4;
      puVar4 = (undefined1 *)FUN_0c071170(uVar3 << 2);
      puVar10 = puVar4;
    } while (puVar4 == (undefined1 *)0x0);
LAB_0c07ac78:
    uStack_3e8 = *(undefined4 *)(param_6 + 0x1c);
    FUN_0c076d6a(uStack_3e8,0x200b7930);
    piVar5 = (int *)FUN_0c0735ec(&uStack_3e8);
    (**(code **)(*piVar5 + 0x30))(piVar5,pcStack_3e4,pcStack_3e4 + uVar1,puVar4);
    if ((int)uVar1 < 1) {
      bVar12 = false;
    }
    else {
      bVar12 = *pcStack_3e4 == '-';
    }
    uStack_3e0 = 0;
    uStack_3dc = 0;
    uStack_3d8 = 0;
    uStack_3c8 = 0;
    uStack_3c4 = 0;
    uStack_3d4 = 0;
    uStack_3d0 = 0;
    uStack_3c0 = 0;
    uStack_3cc = 0;
    FUN_0c07537c(param_5,bVar12,&uStack_3e8,auStack_3ec,&uStack_3f0,&uStack_3f4,&uStack_3c8,
                 &uStack_3d4,&uStack_3e0,&iStack_3f8);
    param_5 = iStack_3f8;
    uVar8 = uStack_3e0 & 0xff;
    uVar3 = uStack_3d0;
    uVar9 = uStack_3dc;
    if (iStack_3f8 < (int)uVar1) {
      if (-1 < (int)(uVar8 << 0x1f)) {
        uVar9 = uVar8 >> 1;
      }
      if ((uStack_3d4 & 1) == 0) {
        uVar3 = (uStack_3d4 & 0xff) >> 1;
      }
      iVar6 = (uVar1 * 2 - iStack_3f8) + 1;
    }
    else {
      if (-1 < (int)(uVar8 << 0x1f)) {
        uVar9 = uVar8 >> 1;
      }
      if (-1 < (int)((uStack_3d4 & 0xff) << 0x1f)) {
        uVar3 = (uStack_3d4 & 0xff) >> 1;
      }
      iVar6 = iStack_3f8 + 2;
    }
    uVar3 = iVar6 + uVar9 + uVar3;
    if (uVar3 < 0x65) break;
    puVar7 = (undefined1 *)FUN_0c071170(uVar3 * 4);
    puVar11 = puVar7;
    if (puVar7 != (undefined1 *)0x0) {
LAB_0c07ad46:
      FUN_0c0757d8(puVar7,&uStack_3fc,&uStack_400,*(undefined4 *)(param_6 + 4),puVar4,
                   puVar4 + uVar1 * 4,piVar5,bVar12,auStack_3ec,uStack_3f0,uStack_3f4,&uStack_3c8,
                   &uStack_3d4,&uStack_3e0,param_5);
      uVar2 = FUN_0c07738c(param_4,puVar7,uStack_3fc,uStack_400,param_6,param_7);
      if (puVar11 != (undefined1 *)0x0) {
        FUN_0c070790(puVar11);
      }
      FUN_0c076980(&uStack_3e0);
      FUN_0c076980(&uStack_3d4);
      FUN_0c0761d8(&uStack_3c8);
      FUN_0c06f082(&uStack_3e8);
      if (puVar10 != (undefined1 *)0x0) {
        FUN_0c070790(puVar10);
      }
      if (pcStack_404 != (char *)0x0) {
        FUN_0c070790(pcStack_404);
      }
      return uVar2;
    }
  }
  puVar7 = auStack_358;
  puVar11 = (undefined1 *)0x0;
  goto LAB_0c07ad46;
}


