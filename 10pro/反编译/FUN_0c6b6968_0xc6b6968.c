// FUN_0c6b6968 @ 0xc6b6968  (thumb)

void FUN_0c6b6968(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,uint param_4,
                 int param_5,undefined4 *param_6,int param_7,ushort *param_8)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  ushort uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  iVar7 = param_4 - 1;
  iVar3 = 0;
  puVar5 = param_2;
  puVar1 = param_3;
  do {
    iVar3 = iVar3 + 1;
    *puVar5 = puVar5[1];
    *puVar1 = puVar1[1];
    puVar5 = puVar5 + 1;
    puVar1 = puVar1 + 1;
  } while (iVar3 < iVar7);
  param_2[param_4 + 0x3fffffff] = param_1;
  uVar9 = FUN_0c67ddfc();
  uVar8 = 1;
  uVar9 = _fusion_async_cb((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),*param_6,param_6[1]);
  uVar9 = fusion_center_subscribe_all((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0);
  iVar3 = (param_4 - 2) * 4;
  puVar5 = (undefined4 *)(param_5 + 8);
  do {
    uStack_3c = (undefined4)((ulonglong)uVar9 >> 0x20);
    uStack_40 = (undefined4)uVar9;
    uVar2 = param_6[2];
    uVar4 = param_6[3];
    uVar9 = FUN_0c67ddfc(*(undefined4 *)((int)param_2 + iVar3));
    uVar9 = _fusion_async_cb((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),uVar2,uVar4);
    uVar9 = fusion_center_subscribe_all
                      ((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),uStack_40,uStack_3c);
    uVar2 = *puVar5;
    uVar4 = puVar5[1];
    uVar10 = FUN_0c67ddfc(*(undefined4 *)((int)param_3 + iVar3));
    uVar10 = _fusion_async_cb((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),uVar2,uVar4);
    uVar9 = FUN_0c67db3c((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),(int)uVar10,
                         (int)((ulonglong)uVar10 >> 0x20));
    uVar8 = uVar8 + 1;
    iVar3 = iVar3 + -4;
    puVar5 = puVar5 + 2;
    param_6 = param_6 + 2;
  } while (uVar8 < param_4);
  uVar8 = *param_8;
  uVar6 = (uint)uVar8;
  if ((int)uVar6 < iVar7) {
    uVar10 = FUN_0c67ddfc(param_2[iVar7 - uVar6]);
    puVar5 = (undefined4 *)(param_7 + uVar6 * 8);
    uVar10 = _fusion_async_cb((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),*puVar5,puVar5[1]);
    uVar9 = fusion_center_subscribe_all
                      ((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),(int)uVar10,
                       (int)((ulonglong)uVar10 >> 0x20));
    *param_8 = uVar8 + 1;
  }
  uStack_3c = (undefined4)((ulonglong)uVar9 >> 0x20);
  uStack_40 = (undefined4)uVar9;
  uVar2 = FUN_0c67e49c(uStack_40,uStack_3c);
  param_3[param_4 + 0x3fffffff] = uVar2;
  return;
}


