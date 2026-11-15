// theme_count @ 0xc1ec768  (thumb)

undefined4 theme_count(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int unaff_r7;
  undefined4 uVar8;
  int iStack_38;
  int iStack_34;
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined1 *puStack_24;
  
  *(char *)(unaff_r7 * 2) = (char)unaff_r7;
  param_3 = param_3 * 0x10;
  if (*(char *)(param_3 + 0x10) != '\x01') {
    return 0;
  }
  uVar7 = *(undefined4 *)(param_3 + 4);
  puVar2 = (undefined1 *)func_0x0c1d98ac(&uStack_2c,uVar7,2);
  if (puVar2 == (undefined1 *)0x0) {
    puStack_30 = puVar2;
    iVar6 = func_0x0c1d7cfe(&uStack_2c,0,2);
    if (iVar6 == 0) {
      func_0x0c1d7d80(&uStack_2c,&puStack_30);
      func_0x0c4744c8(&uStack_2c);
      puVar2 = puStack_30;
      if (-1 < (int)puStack_30) {
        iVar6 = FUN_0c1e8a76(puStack_30);
        if ((iVar6 == 0) && (puVar2 != (undefined1 *)0x0)) {
          iVar6 = 0x53;
          goto LAB_0c1ec794;
        }
        iVar3 = func_0x0c1d98ac(&uStack_2c,uVar7,2);
        if ((iVar3 == 0) &&
           ((puVar4 = (undefined1 *)FUN_0c1dbd46(&uStack_2c,iVar6,puVar2,&puStack_30),
            puVar4 == (undefined1 *)0x0 && (puVar2 == puStack_30)))) {
          func_0x0c4744c8(&uStack_2c);
          puStack_30 = puVar4;
          uVar5 = func_0x0c43c690(&puStack_30,&iStack_38,&iStack_34,iVar6,puVar2);
          FUN_0c1e8abc(iVar6);
          if (uVar5 != 0) {
            if (puStack_30 != (undefined1 *)0x0) {
              FUN_0c1e8abc();
            }
            if (uVar5 < 0x72) {
              uVar7 = *(undefined4 *)(uVar5 * 4 + 0x2c688ee4);
            }
            else {
              uVar7 = 0x2c685e6f;
            }
            func_0x0c1d97ec(2,0x2c685e82,0x93,0x2c689283,0x2c685eaa,uVar5,uVar7);
            return 0;
          }
          puVar2 = puStack_30;
          while (puVar2 + 4 != puStack_30 + iStack_38 * iStack_34 * 4 + 4) {
            uVar1 = *puVar2;
            *puVar2 = puVar2[2];
            puVar2[2] = uVar1;
            puVar2 = puVar2 + 4;
          }
          func_0x0c066740(&uStack_2c,0xc);
          uStack_2c = *(undefined4 *)(param_3 + 0x14);
          uVar8 = *(undefined4 *)(param_3 + 4);
          puStack_24 = puStack_30;
          *(undefined1 *)(param_3 + 0x10) = 0;
          *(undefined4 **)(param_3 + 4) = &uStack_2c;
          uStack_28 = 0;
          uVar7 = FUN_0c1ec0e0(param_1,param_3);
          *(undefined1 *)(param_3 + 0x10) = 1;
          *(undefined4 *)(param_3 + 4) = uVar8;
          FUN_0c1e8abc(puStack_30);
          return uVar7;
        }
      }
    }
    else {
      func_0x0c4744c8(&uStack_2c);
    }
  }
  iVar6 = 0x4e;
LAB_0c1ec794:
  func_0x0c1d97ec(2,0x2c685e82,0x83,0x2c689283,0x2c685eaa,iVar6,
                  *(undefined4 *)(iVar6 * 4 + 0x2c688ee4));
  return 0;
}


