// FUN_0c612078 @ 0xc612078  (thumb)

void FUN_0c612078(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *extraout_r1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 **ppuStack_20;
  undefined4 uStack_1c;
  undefined1 **ppuStack_18;
  undefined4 uStack_14;
  undefined1 *puStack_10;
  undefined4 uStack_c;
  
  puVar4 = (undefined4 *)((*(byte *)(param_2 + 8) & 0xf) - 3);
  if (puVar4 < (undefined4 *)0x2) {
    param_2 = param_3;
  }
  iVar3 = 0x2cc04d30;
  uVar7 = 0xc612091;
  uVar10 = FUN_0c612048(param_1,param_2,0x2cc04d30);
  iVar1 = (int)((ulonglong)uVar10 >> 0x20);
  ppuStack_18 = &puStack_10;
  if ((*(byte *)(iVar1 + 8) & 0xf) == 3) {
    iVar1 = iVar3;
  }
  uVar8 = 0xc6120b1;
  puStack_10 = &stack0xfffffff8;
  uStack_c = uVar7;
  uVar7 = FUN_0c612048((int)uVar10,iVar1,puVar4);
  uStack_14 = uVar8;
  uVar8 = get_type_of_all_list();
  uVar9 = 0xc6120c9;
  uVar10 = FUN_0c611ff0(uVar7,0x2cc04d3c,puVar4,uVar8);
  puVar2 = (undefined4 *)((ulonglong)uVar10 >> 0x20);
  puVar6 = puVar2;
  ppuStack_20 = &ppuStack_18;
  uStack_1c = uVar9;
  if (*(char *)(puVar2 + 2) != '\x03') goto LAB_0c6120fa;
  uStack_28 = *puVar2;
  uStack_24 = puVar2[1];
  puVar5 = puVar4;
  do {
    do {
      uVar7 = FUN_0c6116c0((int)uVar10,puVar5);
      FUN_0c611ff0((int)uVar10,0x2cc04d64,uVar7);
      puVar2 = extraout_r1;
      puVar6 = puVar5;
LAB_0c6120fa:
      iVar1 = FUN_0c6200ac(puVar2,&uStack_28,0);
      puVar5 = puVar4;
    } while (iVar1 != 0);
    puVar5 = puVar6;
  } while( true );
}


