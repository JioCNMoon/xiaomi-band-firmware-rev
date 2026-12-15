// FUN_0ca26438 @ 0xca26438  (thumb)

undefined4 FUN_0ca26438(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  ushort uVar3;
  code *pcVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  int iStack_88;
  undefined1 uStack_84;
  undefined1 auStack_80 [40];
  undefined4 uStack_58;
  undefined4 uStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  
  if (param_2 == (undefined4 *)0x0) {
    iStack_50 = 0x3fffffff;
    iStack_40 = 0x3fffffff;
  }
  else {
    uStack_58 = *param_2;
    uStack_54 = param_2[1];
    iStack_50 = param_2[2];
    uStack_4c = param_2[3];
    uStack_48 = param_2[4];
    uStack_44 = param_2[5];
    iStack_40 = param_2[6];
    uStack_3c = param_2[7];
  }
  puVar5 = &uStack_38;
  FUN_0ca61a5c(1,puVar5);
  if (iStack_50 == 0x3ffffffe) {
    uVar6 = 0;
    uVar7 = 0x10;
LAB_0ca26488:
    if (iStack_40 != 0x3ffffffe) {
      if (iStack_40 == 0x3fffffff) goto LAB_0ca26576;
      uVar6 = uVar7;
      if (999999999 < iStack_40) goto LAB_0ca265a2;
    }
    while( true ) {
      puStack_98 = (undefined4 *)0x0;
      uStack_94 = 0;
      uStack_90 = 0;
      uStack_8c = 0;
      iStack_88 = 0;
      uStack_84 = 1;
      uStack_9c = param_1;
      iVar1 = FUN_0ca0fa00(&uStack_9c);
      puVar5 = puStack_98;
      if (iVar1 < 0) break;
      if (puStack_98 == (undefined4 *)0x0) {
        FUN_0ca3dfe4(0x2ccf9db8,0x47,0);
        goto LAB_0ca265a2;
      }
      uVar3 = *(ushort *)(puStack_98 + 4) & 0xf;
      if (uVar3 == 3) {
        if ((puStack_98[5] == 0) ||
           (pcVar4 = *(code **)(puStack_98[5] + 0x6c), pcVar4 == (code *)0x0)) {
          FUN_0ca10174(puStack_98);
          if (iStack_88 != 0) {
            FUN_0ca42c48();
          }
          iVar1 = 0x26;
        }
        else {
          iVar1 = (*pcVar4)(puStack_98,uStack_8c,auStack_80,uVar6);
LAB_0ca264e8:
          FUN_0ca10174(puVar5);
          if (iStack_88 != 0) {
            FUN_0ca42c48();
          }
          if (-1 < iVar1) {
            return 0;
          }
          iVar1 = -iVar1;
        }
        goto LAB_0ca26538;
      }
      if (uVar3 == 8) {
        iVar1 = FUN_0ca261ac(puStack_98[5],auStack_80,uVar6,2);
        goto LAB_0ca264e8;
      }
      if ((uVar3 != 0xc) || (puStack_98[8] != 0)) {
        FUN_0ca10174(puStack_98);
        if (iStack_88 == 0) {
          return 0;
        }
        FUN_0ca42c48();
        return 0;
      }
      FUN_0ca3dfe4(0x2ccf9db8,0x1c3);
LAB_0ca26576:
      uStack_48 = *puVar5;
      uStack_44 = puVar5[1];
      iStack_40 = puVar5[2];
      uStack_3c = puVar5[3];
      uVar6 = uVar7;
    }
    iVar1 = -iVar1;
    if (iStack_88 != 0) {
      FUN_0ca42c48();
    }
  }
  else {
    if (iStack_50 == 0x3fffffff) {
      uStack_58 = uStack_38;
      uStack_54 = uStack_34;
      iStack_50 = iStack_30;
      uStack_4c = uStack_2c;
LAB_0ca26482:
      uVar6 = 8;
      uVar7 = 0x18;
      goto LAB_0ca26488;
    }
    if (iStack_50 < 1000000000) goto LAB_0ca26482;
LAB_0ca265a2:
    iVar1 = 0x16;
  }
LAB_0ca26538:
  piVar2 = (int *)FUN_0ca40254();
  *piVar2 = iVar1;
  return 0xffffffff;
}


