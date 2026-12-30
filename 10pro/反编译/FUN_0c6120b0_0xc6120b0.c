// FUN_0c6120b0 @ 0xc6120b0  (thumb)

void FUN_0c6120b0(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *extraout_r1;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined1 *puStack_10;
  undefined4 uStack_c;
  
  uVar1 = get_type_of_all_list();
  uVar6 = 0xc6120c9;
  uVar7 = FUN_0c611ff0(param_1,0x2cc04d3c,param_3,uVar1);
  puVar3 = (undefined4 *)((ulonglong)uVar7 >> 0x20);
  puVar5 = puVar3;
  puStack_10 = &stack0xfffffff8;
  uStack_c = uVar6;
  if (*(char *)(puVar3 + 2) != '\x03') goto LAB_0c6120fa;
  uStack_18 = *puVar3;
  uStack_14 = puVar3[1];
  puVar4 = param_3;
  do {
    do {
      uVar1 = FUN_0c6116c0((int)uVar7,puVar4);
      FUN_0c611ff0((int)uVar7,0x2cc04d64,uVar1);
      puVar3 = extraout_r1;
      puVar5 = puVar4;
LAB_0c6120fa:
      iVar2 = FUN_0c6200ac(puVar3,&uStack_18,0);
      puVar4 = param_3;
    } while (iVar2 != 0);
    puVar4 = puVar5;
  } while( true );
}


