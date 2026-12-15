// binary_parse_get_file @ 0xc5f014d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void binary_parse_get_file(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  puVar1 = (undefined4 *)func_0x0c9c1e5c(param_3);
  *(undefined4 **)(param_1 + 4) = puVar1;
  *(undefined4 *)(param_1 + 8) = param_3;
  *(undefined1 *)(param_1 + 0xc) = 1;
  uVar5 = param_2[2];
  *puVar1 = *param_2;
  uVar4 = param_2[3];
  puVar1[1] = param_2[1];
  uVar2 = param_2[4];
  uVar3 = param_2[1];
  puVar1[4] = puVar1 + 5;
  puVar1[2] = uVar5;
  puVar1[3] = uVar4;
                    /* WARNING: Could not recover jumptable at 0x0c595e30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c595e34)(puVar1 + 5,uVar2,uVar3,param_4);
  return;
}


