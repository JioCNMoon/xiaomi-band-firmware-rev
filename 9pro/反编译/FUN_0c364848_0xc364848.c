//  @ 0xc364848  (thumb)

undefined4 * FUN_0c364848(int *param_1,undefined4 *param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  uint uStack_48;
  uint uStack_44;
  undefined4 *puStack_40;
  undefined4 *puStack_3c;
  undefined4 uStack_38;
  uint uStack_34;
  uint uStack_30;
  undefined4 *puStack_2c;
  undefined4 *puStack_28;
  
  puVar2 = (undefined4 *)param_1[1];
  puVar3 = (undefined4 *)param_1[2];
  iVar5 = *param_1;
  if (puVar2 < puVar3) {
    if (puVar2 == param_2) {
      if (param_2 != (undefined4 *)0x0) {
        *param_2 = *param_3;
      }
      param_1[1] = (int)(param_2 + 1);
    }
    else {
      FUN_0c364064();
      if ((param_2 <= param_3) && (param_3 < (undefined4 *)param_1[1])) {
        param_3 = param_3 + 1;
      }
      *param_2 = *param_3;
    }
  }
  else {
    uVar1 = ((int)puVar2 - iVar5 >> 2) + 1;
    if (0x3fffffff < uVar1) {
      uVar1 = func_0x0c064b80();
    }
    uVar4 = (int)puVar3 - iVar5;
    if (uVar4 < 0x7ffffff9) {
      uVar4 = ((int)uVar4 >> 2) << 1;
      if (uVar4 < uVar1) {
        uVar4 = uVar1;
      }
    }
    else {
      uVar4 = 0x3fffffff;
    }
    func_0x0c187df8(&uStack_48,uVar4,(int)param_2 - iVar5 >> 2);
    puVar2 = puStack_40;
    if (puStack_40 == puStack_3c) {
      if (uStack_48 < uStack_44) {
        iVar5 = (int)puStack_40 - uStack_44;
        uVar1 = uStack_44 + ((((int)(uStack_44 - uStack_48) >> 2) + 1) / 2) * -4;
        if (iVar5 != 0) {
          func_0x0c434b28(uVar1,uStack_44,iVar5);
        }
        puStack_40 = (undefined4 *)(iVar5 + uVar1);
        uStack_44 = uVar1;
      }
      else {
        uVar1 = ((int)((int)puStack_40 - uStack_48) >> 2) << 1;
        if (uVar1 == 0) {
          uVar1 = 1;
        }
        func_0x0c187df8(&uStack_34,uVar1,uVar1 >> 2,uStack_38);
        FUN_0c364106(&uStack_34,uStack_44,puStack_40);
        puStack_3c = puStack_28;
        puVar3 = puStack_2c;
        uVar4 = uStack_30;
        uVar1 = uStack_34;
        uStack_34 = uStack_48;
        uStack_48 = uVar1;
        uStack_30 = uStack_44;
        uStack_44 = uVar4;
        puStack_2c = puStack_40;
        puStack_40 = puVar3;
        puStack_28 = puVar2;
        func_0x0c18755e();
      }
    }
    if (puStack_40 != (undefined4 *)0x0) {
      *puStack_40 = *param_3;
    }
    puStack_40 = puStack_40 + 1;
    param_2 = (undefined4 *)FUN_0c3640aa(param_1,&uStack_48,param_2);
    func_0x0c18755e(&uStack_48);
  }
  return param_2;
}


