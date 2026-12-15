// FUN_0ca84418 @ 0xca84418  (thumb)

int FUN_0ca84418(undefined4 param_1,undefined4 *param_2,uint param_3,undefined4 *param_4,
                undefined4 *param_5,int *param_6)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  bool bVar8;
  undefined1 auStack_4c [4];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  *param_6 = 0;
  if (param_3 < 3) {
    iVar1 = -0x6100;
  }
  else {
    uVar3 = param_2[1];
    iVar2 = (param_3 - 1) * 8;
    *param_4 = *param_2;
    param_4[1] = uVar3;
    func_0x0cbbb490(param_5,param_2 + 2);
    uVar4 = param_3 * 6 - 6;
    iVar7 = 0;
    if (uVar4 != 0) {
      puVar6 = param_5 + (param_3 - 1) * 2 + -2;
      do {
        param_4[1] = param_4[1] ^
                     (uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                     uVar4 >> 0x18);
        uStack_38 = *param_4;
        uStack_34 = param_4[1];
        uStack_30 = *puVar6;
        uStack_2c = puVar6[1];
        iVar1 = FUN_0ca77f9c(param_1,&uStack_38,0x10,&uStack_48,auStack_4c);
        if (iVar1 != 0) {
          func_0x0cbbb510(param_5,0,iVar2);
          goto LAB_0ca844e2;
        }
        *param_4 = uStack_48;
        param_4[1] = uStack_44;
        *puVar6 = uStack_40;
        puVar6[1] = uStack_3c;
        puVar5 = param_5 + (param_3 - 1) * 2 + -2;
        if (param_5 != puVar6) {
          puVar5 = puVar6 + -2;
        }
        bVar8 = uVar4 == 0;
        uVar4 = uVar4 - 1;
        iVar7 = iVar7 - (uint)bVar8;
        puVar6 = puVar5;
      } while (uVar4 != 0 || iVar7 != 0);
    }
    iVar1 = 0;
    *param_6 = iVar2;
LAB_0ca844e2:
    FUN_0ca87d4c(&uStack_38,0x10);
    FUN_0ca87d4c(&uStack_48,0x10);
  }
  return iVar1;
}


