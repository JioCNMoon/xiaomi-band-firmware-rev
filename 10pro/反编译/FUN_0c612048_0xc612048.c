// FUN_0c612048 @ 0xc612048  (thumb)

void FUN_0c612048(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *extraout_r1;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 **ppuStack_30;
  undefined4 uStack_2c;
  undefined4 **ppuStack_28;
  undefined4 uStack_24;
  undefined1 **ppuStack_20;
  undefined4 uStack_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  uVar1 = get_type_of_all_list();
  uStack_10 = FUN_0c6116c0(param_1,param_2);
  uVar8 = 0xc612075;
  uVar10 = FUN_0c611ff0(param_1,0x2cc04d14,param_3,uVar1);
  iVar2 = (int)((ulonglong)uVar10 >> 0x20);
  ppuStack_20 = &puStack_18;
  puVar5 = (undefined4 *)((*(byte *)(iVar2 + 8) & 0xf) - 3);
  if (puVar5 < (undefined4 *)0x2) {
    iVar2 = param_3;
  }
  iVar4 = 0x2cc04d30;
  uVar1 = 0xc612091;
  puStack_18 = &stack0xfffffff8;
  uStack_14 = uVar8;
  uVar10 = FUN_0c612048((int)uVar10,iVar2,0x2cc04d30);
  iVar2 = (int)((ulonglong)uVar10 >> 0x20);
  ppuStack_28 = &ppuStack_20;
  if ((*(byte *)(iVar2 + 8) & 0xf) == 3) {
    iVar2 = iVar4;
  }
  uVar8 = 0xc6120b1;
  uStack_1c = uVar1;
  uVar1 = FUN_0c612048((int)uVar10,iVar2,puVar5);
  uStack_24 = uVar8;
  uVar8 = get_type_of_all_list();
  uVar9 = 0xc6120c9;
  uVar10 = FUN_0c611ff0(uVar1,0x2cc04d3c,puVar5,uVar8);
  puVar3 = (undefined4 *)((ulonglong)uVar10 >> 0x20);
  puVar7 = puVar3;
  ppuStack_30 = &ppuStack_28;
  uStack_2c = uVar9;
  if (*(char *)(puVar3 + 2) != '\x03') goto LAB_0c6120fa;
  uStack_38 = *puVar3;
  uStack_34 = puVar3[1];
  puVar6 = puVar5;
  do {
    do {
      uVar1 = FUN_0c6116c0((int)uVar10,puVar6);
      FUN_0c611ff0((int)uVar10,0x2cc04d64,uVar1);
      puVar3 = extraout_r1;
      puVar7 = puVar6;
LAB_0c6120fa:
      iVar2 = FUN_0c6200ac(puVar3,&uStack_38,0);
      puVar6 = puVar5;
    } while (iVar2 != 0);
    puVar6 = puVar7;
  } while( true );
}


