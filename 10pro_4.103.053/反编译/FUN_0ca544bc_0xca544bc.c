// FUN_0ca544bc @ 0xca544bc  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca26444) */

undefined4 FUN_0ca544bc(undefined4 param_1,undefined8 *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  ushort uVar4;
  code *pcVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  int iStack_88;
  undefined1 uStack_84;
  undefined1 auStack_80 [48];
  int iStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined4 auStack_38 [2];
  undefined8 uStack_30;
  int iStack_28;
  undefined8 uStack_20;
  int iStack_18;
  
  if (param_2 != (undefined8 *)0x0) {
    uStack_30 = *param_2;
    uStack_20 = param_2[2];
    iStack_28 = *(int *)(param_2 + 1) * 1000;
    iStack_18 = *(int *)(param_2 + 3) * 1000;
    uVar3 = FUN_0ca26438(param_1,&uStack_30);
    return uVar3;
  }
  iStack_40 = 0x3fffffff;
  iStack_50 = 0x3fffffff;
  puVar6 = auStack_38;
  FUN_0ca61a5c(1,puVar6);
  if (iStack_50 == 0x3ffffffe) {
    uVar7 = 0;
    uVar3 = 0x10;
LAB_0ca26488:
    if (iStack_40 != 0x3ffffffe) {
      if (iStack_40 == 0x3fffffff) goto LAB_0ca26576;
      uVar7 = uVar3;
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
      puVar6 = puStack_98;
      if (iVar1 < 0) break;
      if (puStack_98 == (undefined4 *)0x0) {
        FUN_0ca3dfe4(0x2ccf9db8,0x47,0);
        goto LAB_0ca265a2;
      }
      uVar4 = *(ushort *)(puStack_98 + 4) & 0xf;
      if (uVar4 == 3) {
        if ((puStack_98[5] == 0) ||
           (pcVar5 = *(code **)(puStack_98[5] + 0x6c), pcVar5 == (code *)0x0)) {
          FUN_0ca10174(puStack_98);
          if (iStack_88 != 0) {
            FUN_0ca42c48();
          }
          iVar1 = 0x26;
        }
        else {
          iVar1 = (*pcVar5)(puStack_98,uStack_8c,auStack_80,uVar7);
LAB_0ca264e8:
          FUN_0ca10174(puVar6);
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
      if (uVar4 == 8) {
        iVar1 = FUN_0ca261ac(puStack_98[5],auStack_80,uVar7,2);
        goto LAB_0ca264e8;
      }
      if ((uVar4 != 0xc) || (puStack_98[8] != 0)) {
        FUN_0ca10174(puStack_98);
        if (iStack_88 == 0) {
          return 0;
        }
        FUN_0ca42c48();
        return 0;
      }
      FUN_0ca3dfe4(0x2ccf9db8,0x1c3);
LAB_0ca26576:
      uStack_48 = *puVar6;
      uStack_44 = puVar6[1];
      iStack_40 = puVar6[2];
      uStack_3c = puVar6[3];
      uVar7 = uVar3;
    }
    iVar1 = -iVar1;
    if (iStack_88 != 0) {
      FUN_0ca42c48();
    }
  }
  else {
    if (iStack_50 == 0x3fffffff) {
      iStack_50 = (int)uStack_30;
      uStack_4c = uStack_30._4_4_;
LAB_0ca26482:
      uVar7 = 8;
      uVar3 = 0x18;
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


