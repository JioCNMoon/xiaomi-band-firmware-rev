// FUN_0c6120cc @ 0xc6120cc  (thumb)

void FUN_0c6120cc(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *extraout_r1;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  puVar4 = param_2;
  if (*(char *)(param_2 + 2) != '\x03') goto LAB_0c6120fa;
  uStack_10 = *param_2;
  uStack_c = param_2[1];
  puVar3 = param_3;
  do {
    do {
      uVar1 = FUN_0c6116c0(param_1,puVar3);
      FUN_0c611ff0(param_1,0x2cc04d64,uVar1);
      param_2 = extraout_r1;
      puVar4 = puVar3;
LAB_0c6120fa:
      iVar2 = FUN_0c6200ac(param_2,&uStack_10,0);
      puVar3 = param_3;
    } while (iVar2 != 0);
    puVar3 = puVar4;
  } while( true );
}


