// FUN_0c184ee8 @ 0xc184ee8  (thumb)

void FUN_0c184ee8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,uint param_5,
                 uint param_6,byte param_7,undefined4 param_8)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  undefined4 uStack_18;
  
  uStack_18 = param_4;
  switch(param_2) {
  case 0:
    puVar5 = (undefined4 *)(param_1 + 0x4c);
    break;
  case 1:
    puVar5 = (undefined4 *)(param_1 + 0x6c);
    break;
  case 2:
    puVar5 = (undefined4 *)(param_1 + 0x5c);
    break;
  default:
    uRam00000000 = 0;
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xc184f54);
    (*pcVar1)();
  case 4:
    puVar5 = (undefined4 *)(param_1 + 0x7c);
  }
  *puVar5 = param_3;
  puVar5[1] = param_4;
  puVar5[2] = param_8;
  puVar5[3] = puVar5[3] & 0x80000000 |
              (param_5 & 0x7fff) << 0xf | param_6 & 0x7fff | (param_7 & 1) << 0x1e;
  FUN_0c13e834(param_1);
  iVar2 = FUN_0c13e878();
  iVar7 = *(int *)(param_1 + 0x20);
  iVar6 = *(int *)(param_1 + 0x24);
  iVar9 = *(int *)(param_1 + 0x1c);
  iVar8 = *(int *)(param_1 + 0x28);
  FUN_0c143e98(param_1);
  iVar3 = FUN_0c1454bc();
  if (iVar3 != 0) {
    iStack_30 = iVar9 - iVar2;
    iStack_2c = iVar7 - iVar2;
    iStack_28 = iVar6 + iVar2;
    iStack_24 = iVar2 + iVar8;
    iVar2 = FUN_0c13fabc(param_1,&iStack_30);
    if (iVar2 != 0) {
      FUN_0c172dd4(&iStack_30,5);
      uVar4 = FUN_0c143e98(param_1);
      func_0x0c195c84(uVar4,&iStack_30);
      return;
    }
  }
  return;
}


