// FUN_0c3ecaac @ 0xc3ecaac  (thumb)

undefined8 FUN_0c3ecaac(ushort *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  uVar11 = CONCAT44(param_4,param_3);
  if (param_1 != (ushort *)0x0) {
    uVar1 = *param_1;
    iVar4 = (int)(short)uVar1;
    if (iVar4 < 2) {
      puVar9 = (undefined4 *)(*(int *)(param_1 + 2) + (iVar4 + 0x1fffffff) * 8);
      *puVar9 = param_3;
      puVar9[1] = param_4;
      puVar9 = (undefined4 *)(*(int *)(param_1 + 4) + (iVar4 + 0x1fffffff) * 8);
      uVar11 = FUN_0c4860d8(*puVar9,puVar9[1],**(undefined4 **)(param_1 + 2),
                            (*(undefined4 **)(param_1 + 2))[1]);
    }
    else {
      iVar2 = *(int *)(param_1 + 6);
      iVar8 = *(int *)(param_1 + 2);
      puVar9 = (undefined4 *)(iVar2 + 8);
      puVar5 = (undefined4 *)(iVar8 + (iVar4 + -2) * 8);
      do {
        puVar3 = puVar9 + 2;
        uVar10 = FUN_0c4860d8(*puVar9,puVar9[1],*puVar5,puVar5[1]);
        uVar11 = hal_codec_set_adc_hbf_bypass_cnt
                           ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar10,
                            (int)((ulonglong)uVar10 >> 0x20));
        puVar9 = puVar3;
        puVar5 = puVar5 + -2;
      } while ((undefined4 *)(iVar2 + 0x10 + (uVar1 - 2 & 0xffff) * 8) != puVar3);
      iVar4 = iVar4 + 0x1fffffff;
      *(undefined8 *)(iVar8 + iVar4 * 8) = uVar11;
      iVar2 = *(int *)(param_1 + 4);
      puVar9 = *(undefined4 **)(param_1 + 2);
      puVar5 = (undefined4 *)(iVar2 + iVar4 * 8);
      uVar11 = FUN_0c4860d8(*puVar5,puVar5[1],*puVar9,puVar9[1]);
      iVar8 = 8;
      while( true ) {
        puVar9 = (undefined4 *)((int)puVar9 + iVar8);
        puVar5 = (undefined4 *)((iVar4 * 8 - iVar8) + iVar2);
        uVar6 = *puVar9;
        uVar7 = puVar9[1];
        uVar10 = FUN_0c4860d8(uVar6,uVar7,*puVar5,puVar5[1]);
        uVar11 = FUN_0c485d6c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar10,
                              (int)((ulonglong)uVar10 >> 0x20));
        iVar8 = iVar8 + 8;
        puVar9[-2] = uVar6;
        puVar9[-1] = uVar7;
        if ((uint)uVar1 << 3 == iVar8) break;
        puVar9 = *(undefined4 **)(param_1 + 2);
        iVar2 = *(int *)(param_1 + 4);
      }
    }
    return uVar11;
  }
  return 0xbff0000000000000;
}


