// FUN_0c1a6210 @ 0xc1a6210  (thumb)

void FUN_0c1a6210(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *extraout_r1;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  puVar4 = param_2;
  if (*(char *)(param_2 + 2) != '\x03') goto LAB_0c1a623e;
  uStack_10 = *param_2;
  uStack_c = param_2[1];
  puVar3 = param_3;
  do {
    do {
      uVar1 = FUN_0c1a5850(param_1,puVar3);
      FUN_0c1a6134(param_1,0x2cbbd0c0,uVar1);
      param_2 = extraout_r1;
      puVar4 = puVar3;
LAB_0c1a623e:
      iVar2 = FUN_0c1b42c0(param_2,&uStack_10,0);
      puVar3 = param_3;
    } while (iVar2 != 0);
    puVar3 = puVar4;
  } while( true );
}


