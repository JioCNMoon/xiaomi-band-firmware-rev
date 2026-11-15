//  @ 0xc402dd8  (thumb)

undefined4
FUN_0c402dd8(undefined4 param_1,int param_2,uint param_3,undefined4 *param_4,int param_5,
            ushort *param_6)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  iVar5 = param_3 - 1;
  uVar6 = 0;
  while( true ) {
    if (iVar5 <= (int)(uVar6 & 0xffff)) break;
    puVar7 = (undefined4 *)(param_2 + ((uVar6 & 0xffff) + 1) * 4);
    puVar7[-1] = *puVar7;
    uVar6 = uVar6 + 1;
  }
  *(undefined4 *)(param_2 + param_3 * 4 + -4) = param_1;
  uVar8 = func_0x0c486028();
  uVar8 = func_0x0c4860d8((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),*param_4,param_4[1]);
  uVar8 = func_0x0c485d6c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,0);
  uVar6 = 1;
  puVar7 = (undefined4 *)(param_2 + iVar5 * 4);
  puVar4 = param_4 + 2;
  do {
    puVar7 = puVar7 + -1;
    uVar2 = *puVar4;
    uVar3 = puVar4[1];
    uVar9 = func_0x0c486028(*puVar7);
    uVar9 = func_0x0c4860d8((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),uVar2,uVar3);
    uVar8 = func_0x0c485d6c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),(int)uVar9,
                            (int)((ulonglong)uVar9 >> 0x20));
    uVar6 = uVar6 + 1 & 0xffff;
    puVar4 = puVar4 + 2;
  } while (param_3 != uVar6);
  uVar1 = *param_6;
  uVar6 = (uint)uVar1;
  if ((int)uVar6 < iVar5) {
    uVar9 = func_0x0c486028(*(undefined4 *)(param_2 + (iVar5 - uVar6) * 4));
    puVar7 = (undefined4 *)(param_5 + uVar6 * 8);
    uVar9 = func_0x0c4860d8((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),*puVar7,puVar7[1]);
    uVar8 = func_0x0c485d6c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),(int)uVar9,
                            (int)((ulonglong)uVar9 >> 0x20));
    *param_6 = uVar1 + 1;
  }
  uVar2 = func_0x0c4866c8((int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
  return uVar2;
}


