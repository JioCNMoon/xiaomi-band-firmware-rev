// FUN_0c93f3d0 @ 0xc93f3d0  (thumb)

uint FUN_0c93f3d0(undefined4 *param_1,int param_2,uint param_3)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint *puStack_34;
  int iStack_30;
  uint uStack_2c;
  undefined1 auStack_28 [20];
  
  if ((param_1 == (undefined4 *)0x0) || (param_2 == 0)) {
    return 0xffffffff;
  }
  iStack_30 = param_2;
  uStack_2c = param_3;
  iVar2 = FUN_0ca0f2e0(*param_1,&puStack_34,0);
  puVar1 = puStack_34;
  if (iVar2 < 0) {
    iVar2 = -iVar2;
    goto LAB_0ca28e9c;
  }
  if (puStack_34 == (uint *)0x0) {
    FUN_0ca3dfe4(0x2ccf9fa8,0x91,0);
  }
  else {
    uVar5 = puStack_34[4];
    if ((iStack_30 == 0) && (uStack_2c != 0)) {
      FUN_0ca0f3b8(puStack_34);
      iVar2 = 0xe;
      goto LAB_0ca28e9c;
    }
    uVar4 = *puStack_34 & 1;
    if (uVar4 != 0) {
      if ((uVar5 == 0) || (iVar2 = *(int *)(uVar5 + 0x14), iVar2 == 0)) {
LAB_0ca28f04:
        FUN_0ca0f3b8(puStack_34);
        return uVar4;
      }
      if (*(int *)(iVar2 + 0x20) == 0) {
        if ((*(code **)(iVar2 + 8) == (code *)0x0) || (uVar4 = uStack_2c, uStack_2c == 0))
        goto LAB_0ca28f04;
        if ((int)uStack_2c < 0) {
          FUN_0ca0f3b8(puStack_34);
          iVar2 = 0x16;
          goto LAB_0ca28e9c;
        }
        uVar4 = (**(code **)(iVar2 + 8))(puStack_34,iStack_30,uStack_2c);
        if (-1 < (int)uVar4) goto LAB_0ca28f04;
        FUN_0ca0f3b8(puStack_34);
      }
      else {
        uVar4 = FUN_0ca2a190(auStack_28,&iStack_30,1);
        if (uVar4 == 0) {
          uVar4 = (**(code **)(*(int *)(uVar5 + 0x14) + 0x20))(puVar1,auStack_28);
        }
        FUN_0ca0f3b8(puStack_34);
        if (-1 < (int)uVar4) {
          return uVar4;
        }
      }
      iVar2 = -uVar4;
      goto LAB_0ca28e9c;
    }
  }
  FUN_0ca0f3b8(puStack_34);
  iVar2 = 9;
LAB_0ca28e9c:
  piVar3 = (int *)FUN_0ca40254();
  *piVar3 = iVar2;
  return 0xffffffff;
}


