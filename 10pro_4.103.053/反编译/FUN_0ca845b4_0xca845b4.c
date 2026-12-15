// FUN_0ca845b4 @ 0xca845b4  (thumb)

int FUN_0ca845b4(undefined4 param_1,int param_2,undefined4 param_3,uint param_4,undefined4 *param_5,
                int *param_6,uint param_7)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  int iStack_64;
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
  uVar1 = uRam2cd02e60;
  uVar7 = param_4 + 8;
  if (param_2 == 0) {
    if (((param_7 < uVar7) || (param_4 < 0x10)) || ((param_4 & 7) != 0)) goto LAB_0ca84796;
    *param_5 = uRam2cd02e5c;
    param_5[1] = uVar1;
    func_0x0cbbb490(param_5 + 2,param_3,param_4,0x2cd02e64);
    uVar7 = (param_4 >> 3) + 1;
    iStack_64 = uVar7 * 8;
LAB_0ca8460e:
    uVar5 = 1;
    iVar6 = 0;
    puVar4 = param_5 + 2;
    do {
      uStack_38 = *param_5;
      uStack_34 = param_5[1];
      uStack_30 = *puVar4;
      uStack_2c = puVar4[1];
      iVar2 = FUN_0ca77f9c(param_1,&uStack_38,0x10,&uStack_48,auStack_4c);
      if (iVar2 != 0) goto LAB_0ca8469c;
      param_5[1] = uStack_44;
      puVar3 = puVar4 + 2;
      *param_5 = uStack_48;
      param_5[1] = param_5[1] ^
                   (uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                   uVar5 >> 0x18);
      *puVar4 = uStack_40;
      puVar4[1] = uStack_3c;
      puVar4 = puVar3;
      if ((undefined4 *)((int)param_5 + iStack_64) <= puVar3) {
        puVar4 = param_5 + 2;
      }
      bVar8 = 0xfffffffe < uVar5;
      uVar5 = uVar5 + 1;
      iVar6 = iVar6 + (uint)bVar8;
    } while ((uint)-iVar6 < (uint)(uVar5 <= uVar7 * 6 - 6));
LAB_0ca8477c:
    iVar2 = 0;
    *param_6 = iStack_64;
LAB_0ca846aa:
    FUN_0ca87d4c(&uStack_38,0x10);
    FUN_0ca87d4c(&uStack_48,0x10);
  }
  else {
    if ((param_4 & 7) == 0) {
      if ((uVar7 <= param_7) && (param_4 != 0)) {
        iVar2 = 0;
        uVar5 = param_4;
LAB_0ca846dc:
        *param_5 = uRam2cd02e68;
        param_5[1] = param_4 >> 0x18 | (param_4 >> 0x10 & 0xff) << 8 | (param_4 >> 8 & 0xff) << 0x10
                     | param_4 << 0x18;
        func_0x0cbbb388(param_5 + 2,param_3,param_4);
        func_0x0cbbb510((int)param_5 + uVar7,0,iVar2);
        uVar7 = (uVar5 >> 3) + 1;
        iStack_64 = uVar7 * 8;
        if ((param_2 == 1) && (param_4 < 9)) {
          uStack_38 = *param_5;
          uStack_34 = param_5[1];
          uStack_30 = param_5[2];
          uStack_2c = param_5[3];
          iVar2 = FUN_0ca77f9c(param_1,&uStack_38,0x10,param_5,auStack_4c);
          if (iVar2 == 0) goto LAB_0ca8477c;
        }
        else {
          if (2 < uVar7) goto LAB_0ca8460e;
          iVar2 = -0x6100;
        }
LAB_0ca8469c:
        func_0x0cbbb510(param_5,0,iStack_64);
        goto LAB_0ca846aa;
      }
    }
    else {
      iVar2 = 8 - (param_4 & 7);
      if (iVar2 + uVar7 <= param_7) {
        uVar5 = param_4 + iVar2;
        goto LAB_0ca846dc;
      }
    }
LAB_0ca84796:
    iVar2 = -0x6100;
  }
  return iVar2;
}


