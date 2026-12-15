// FUN_0c672ae0 @ 0xc672ae0  (thumb)

undefined4 FUN_0c672ae0(undefined4 param_1,uint param_2,uint param_3,uint param_4)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint auStack_48 [4];
  uint uStack_38;
  
  uVar6 = param_3 + param_4 + param_2;
  if (uVar6 == 0) {
    FUN_0ca4ef40(3,0,0x2cc5cd98,0x2cc5eb3c,0x2cdccc28);
    uRam00000011 = 0;
    uRam0000000f = 0;
    uRam0000000d = 0;
  }
  else {
    uVar7 = uVar6 >> 1;
    lVar1 = (ulonglong)param_2 * 1000 + (ulonglong)uVar7;
    uVar2 = FUN_0ca9dd58((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),uVar6,0);
    lVar1 = (ulonglong)param_3 * 1000 + (ulonglong)uVar7;
    uVar3 = FUN_0ca9dd58((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),uVar6,0);
    lVar1 = (ulonglong)param_4 * 1000 + (ulonglong)uVar7;
    uVar7 = 0xc672b3d;
    uVar6 = FUN_0ca9dd58((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),uVar6,0);
    uVar4 = uVar6 / 10;
    auStack_48[1] = uVar3 / 10;
    auStack_48[0] = uVar2 / 10;
    iVar8 = 100 - (uVar2 / 10 + uVar3 / 10 + uVar4);
    if (iVar8 < 1) {
      uVar7 = uVar4;
    }
    uRam00000011 = (undefined2)uVar7;
    auStack_48[3] = uVar2 % 10;
    uStack_38 = uVar3 % 10;
    if (0 < iVar8) {
      iVar5 = 0;
      uVar6 = uVar6 % 10;
      uVar7 = uVar2 % 10;
      uVar2 = uVar3 % 10;
      do {
        while( true ) {
          uRam00000011 = (undefined2)uVar4;
          uVar3 = (uint)((int)uVar7 < (int)uVar2);
          if ((int)auStack_48[uVar3 + 3] < (int)uVar6) break;
          iVar5 = iVar5 + 1;
          auStack_48[uVar3 + 3] = 0xffffffff;
          auStack_48[uVar3] = auStack_48[uVar3] + 1;
          uVar7 = auStack_48[3];
          uVar2 = uStack_38;
          if (iVar8 == iVar5) goto LAB_0c672bd4;
        }
        iVar5 = iVar5 + 1;
        uVar4 = uVar4 + 1;
        uRam00000011 = (undefined2)uVar4;
        uVar6 = 0xffffffff;
      } while (iVar8 != iVar5);
    }
LAB_0c672bd4:
    uRam0000000d = (undefined2)auStack_48[0];
    uRam0000000f = (undefined2)auStack_48[1];
  }
  return 0xd;
}


