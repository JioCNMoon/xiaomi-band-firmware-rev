// FUN_0c40a65c @ 0xc40a65c  (thumb)

void FUN_0c40a65c(undefined4 param_1,int param_2,int param_3,uint param_4,int param_5,
                 undefined4 *param_6,int param_7,ushort *param_8)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined4 *puStack_40;
  undefined4 *puStack_3c;
  undefined4 *puStack_38;
  
  iVar6 = param_4 - 1;
  uVar7 = 0;
  while( true ) {
    if (iVar6 <= (int)(uVar7 & 0xffff)) break;
    iVar5 = ((uVar7 & 0xffff) + 1) * 4;
    *(undefined4 *)(param_2 + iVar5 + -4) = *(undefined4 *)(param_2 + iVar5);
    *(undefined4 *)(iVar5 + -4 + param_3) = *(undefined4 *)(iVar5 + param_3);
    uVar7 = uVar7 + 1;
  }
  *(undefined4 *)(param_2 + (param_4 + 0x3fffffff) * 4) = param_1;
  uVar8 = FUN_0c486028();
  uVar8 = FUN_0c4860d8((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),*param_6,param_6[1]);
  uVar8 = FUN_0c485d6c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,0);
  puStack_38 = (undefined4 *)(param_2 + iVar6 * 4);
  uVar7 = 1;
  puStack_40 = (undefined4 *)(param_3 + iVar6 * 4);
  puStack_3c = (undefined4 *)(param_5 + 8);
  do {
    uVar2 = param_6[2];
    uVar3 = param_6[3];
    puStack_38 = puStack_38 + -1;
    uVar7 = uVar7 + 1 & 0xffff;
    uVar9 = FUN_0c486028(*puStack_38);
    uVar9 = FUN_0c4860d8((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),uVar2,uVar3);
    uVar8 = FUN_0c485d6c((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),(int)uVar8,
                         (int)((ulonglong)uVar8 >> 0x20));
    uVar2 = *puStack_3c;
    uVar3 = puStack_3c[1];
    puStack_40 = puStack_40 + -1;
    uVar9 = FUN_0c486028(*puStack_40);
    uVar9 = FUN_0c4860d8((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),uVar2,uVar3);
    uVar8 = hal_codec_set_adc_hbf_bypass_cnt
                      ((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),(int)uVar9,
                       (int)((ulonglong)uVar9 >> 0x20));
    param_6 = param_6 + 2;
    puStack_3c = puStack_3c + 2;
  } while (param_4 != uVar7);
  uVar1 = *param_8;
  uVar7 = (uint)uVar1;
  if ((int)uVar7 < iVar6) {
    uVar9 = FUN_0c486028(*(undefined4 *)(param_2 + (iVar6 - uVar7) * 4));
    puVar4 = (undefined4 *)(param_7 + uVar7 * 8);
    uVar9 = FUN_0c4860d8((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),*puVar4,puVar4[1]);
    uVar8 = FUN_0c485d6c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),(int)uVar9,
                         (int)((ulonglong)uVar9 >> 0x20));
    *param_8 = uVar1 + 1;
  }
  uVar2 = FUN_0c4866c8((int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
  *(undefined4 *)(param_3 + (param_4 + 0x3fffffff) * 4) = uVar2;
  return;
}


