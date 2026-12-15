// FUN_0c9951c8 @ 0xc9951c8  (thumb)

uint FUN_0c9951c8(undefined4 param_1,int param_2,uint param_3)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  uint *puStack_34;
  int iStack_30;
  uint uStack_2c;
  undefined1 auStack_28 [4];
  undefined4 uStack_24;
  
  uStack_24 = CONCAT31(uStack_24._1_3_,0xff);
  if (iRam200ec118 < 0) {
    iVar4 = FUN_0ca284b8(0x2cbd8340,0x403);
    if (-1 < iVar4) {
      iVar2 = FUN_0ca27b7c(iVar4,10,&uStack_24);
      iRam200ec118 = iVar4;
      goto joined_r0x0c995280;
    }
  }
  else {
    iVar2 = FUN_0ca27b7c(iRam200ec118,10,&uStack_24);
joined_r0x0c995280:
    if (-1 < iVar2) {
      if ((char)uStack_24 == '\x01') {
        if (cRam2011e205 != cRam2011e524) {
          FUN_0ca27b7c(param_1,8);
          cRam2011e205 = cRam2011e524;
        }
        if (cRam2011e204 == '\0') {
          FUN_0ca27b7c(param_1,9,1);
          cRam2011e204 = '\x01';
        }
        uVar3 = FUN_0ca28e80(param_1,param_2,param_3);
        uStack_24 = 0;
        FUN_0c991b08(&uStack_24);
        uRam2011e208 = uStack_24;
        return uVar3;
      }
    }
  }
  iStack_30 = param_2;
  uStack_2c = param_3;
  iVar4 = FUN_0ca0f2e0(param_1,&puStack_34,0);
  puVar1 = puStack_34;
  if (iVar4 < 0) {
    iVar4 = -iVar4;
    goto LAB_0ca28e9c;
  }
  if (puStack_34 == (uint *)0x0) {
    FUN_0ca3dfe4(0x2ccf9fa8,0x91,0);
  }
  else {
    uVar3 = puStack_34[4];
    if ((iStack_30 == 0) && (uStack_2c != 0)) {
      FUN_0ca0f3b8(puStack_34);
      iVar4 = 0xe;
      goto LAB_0ca28e9c;
    }
    uVar6 = *puStack_34 & 1;
    if (uVar6 != 0) {
      if ((uVar3 == 0) || (iVar4 = *(int *)(uVar3 + 0x14), iVar4 == 0)) {
LAB_0ca28f04:
        FUN_0ca0f3b8(puStack_34);
        return uVar6;
      }
      if (*(int *)(iVar4 + 0x20) == 0) {
        if ((*(code **)(iVar4 + 8) == (code *)0x0) || (uVar6 = uStack_2c, uStack_2c == 0))
        goto LAB_0ca28f04;
        if ((int)uStack_2c < 0) {
          FUN_0ca0f3b8(puStack_34);
          iVar4 = 0x16;
          goto LAB_0ca28e9c;
        }
        uVar6 = (**(code **)(iVar4 + 8))(puStack_34,iStack_30,uStack_2c);
        if (-1 < (int)uVar6) goto LAB_0ca28f04;
        FUN_0ca0f3b8(puStack_34);
      }
      else {
        uVar6 = FUN_0ca2a190(auStack_28,&iStack_30,1);
        if (uVar6 == 0) {
          uVar6 = (**(code **)(*(int *)(uVar3 + 0x14) + 0x20))(puVar1,auStack_28);
        }
        FUN_0ca0f3b8(puStack_34);
        if (-1 < (int)uVar6) {
          return uVar6;
        }
      }
      iVar4 = -uVar6;
      goto LAB_0ca28e9c;
    }
  }
  FUN_0ca0f3b8(puStack_34);
  iVar4 = 9;
LAB_0ca28e9c:
  piVar5 = (int *)FUN_0ca40254();
  *piVar5 = iVar4;
  return 0xffffffff;
}


