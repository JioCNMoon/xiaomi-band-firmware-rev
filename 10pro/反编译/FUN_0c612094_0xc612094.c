// FUN_0c612094 @ 0xc612094  (thumb)

void FUN_0c612094(undefined4 param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *extraout_r1;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined1 **ppuStack_18;
  undefined4 uStack_14;
  undefined1 *puStack_10;
  undefined4 uStack_c;
  
  if ((*(byte *)(param_2 + 8) & 0xf) == 3) {
    param_2 = param_3;
  }
  uVar6 = 0xc6120b1;
  uVar1 = FUN_0c612048(param_1,param_2,param_4);
  puStack_10 = &stack0xfffffff8;
  uStack_c = uVar6;
  uVar6 = get_type_of_all_list();
  uVar7 = 0xc6120c9;
  uVar8 = FUN_0c611ff0(uVar1,0x2cc04d3c,param_4,uVar6);
  puVar3 = (undefined4 *)((ulonglong)uVar8 >> 0x20);
  puVar5 = puVar3;
  ppuStack_18 = &puStack_10;
  uStack_14 = uVar7;
  if (*(char *)(puVar3 + 2) != '\x03') goto LAB_0c6120fa;
  uStack_20 = *puVar3;
  uStack_1c = puVar3[1];
  puVar4 = param_4;
  do {
    uVar1 = FUN_0c6116c0((int)uVar8,puVar4);
    FUN_0c611ff0((int)uVar8,0x2cc04d64,uVar1);
    puVar3 = extraout_r1;
    puVar5 = puVar4;
LAB_0c6120fa:
    iVar2 = FUN_0c6200ac(puVar3,&uStack_20,0);
    puVar4 = param_4;
    if (iVar2 == 0) {
      puVar4 = puVar5;
    }
  } while( true );
}


