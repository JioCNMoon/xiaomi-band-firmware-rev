// FUN_0c202c9c @ 0xc202c9c  (thumb)

undefined4 FUN_0c202c9c(int param_1)

{
  ushort uVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  int unaff_r5;
  uint unaff_r6;
  undefined4 uVar8;
  undefined1 ***pppuStack_40;
  undefined4 uStack_3c;
  undefined1 **ppuStack_38;
  undefined4 uStack_34;
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [4];
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar4 = iRam200b8060;
  if ((iRam200b8060 == 0) || (sVar2 = *(short *)(iRam200b8060 + 0x50), 0x7e < sVar2)) {
    iVar4 = 0;
    FUN_0ca3dfe4(0x2cbd8b98,0x106,0);
  }
  else {
    iVar7 = (int)(short)(sVar2 + 1);
    unaff_r6 = (uint)bRam20100de8;
    *(short *)(iRam200b8060 + 0x50) = sVar2 + 1;
    bRam20100de8 = 1;
    if (iVar7 < 1) {
      uVar5 = 0;
      uVar3 = 0xc202d21;
      uRam20100dea = FUN_0ca3dfe4(0x2cbd8b98,0x109,0);
      uVar1 = *(ushort *)(iVar7 + 0x1c);
      puStack_30 = auStack_28;
      uStack_2c = uVar3;
      iVar4 = FUN_0c202a10(uVar5 & 1);
      if (iVar4 != 0) {
        uVar3 = FUN_0c207bb0(iVar4,0,(uint)uVar1,extraout_r1);
        iVar4 = (**(code **)(iVar4 + 0x2c))(iVar4,uVar3);
      }
      uVar3 = 0xc202d61;
      FUN_0ca3dfe4(0x2cbd8be8,0x2b,iVar4);
      uVar8 = 0xc202d6f;
      ppuStack_38 = &puStack_30;
      uStack_34 = uVar3;
      FUN_0c202d30(*(undefined2 *)(uVar1 + 0x1e),extraout_r1_00,0);
      puVar6 = (undefined4 *)0x1;
      uVar3 = 0xc202d7b;
      pppuStack_40 = &ppuStack_38;
      uStack_3c = uVar8;
      iVar4 = FUN_0c202d30();
      (**(code **)(iVar4 + 0x18))
                (iVar4,0x2cd806f0,*puVar6,*(code **)(iVar4 + 0x18),&pppuStack_40,uVar3);
      return 0xffffffff;
    }
    unaff_r5 = param_1;
    if (iVar7 != 1) {
      *(short *)(iVar4 + 0x50) = sVar2;
      goto joined_r0x0c202cce;
    }
  }
  FUN_0ca670d4(iVar4);
joined_r0x0c202cce:
  if (unaff_r6 != 0) {
    return 0;
  }
  uStack_24 = uRam2cd8082c;
  uStack_20 = uRam2cd80830;
  uStack_1c = uRam2cd80834;
  uVar3 = FUN_0c202a94(unaff_r5,2,&uStack_24,1);
  *(undefined1 *)(unaff_r5 + 0x584) = 2;
  return uVar3;
}


