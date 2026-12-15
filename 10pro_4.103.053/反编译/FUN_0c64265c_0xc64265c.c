// FUN_0c64265c @ 0xc64265c  (thumb)

undefined4 * FUN_0c64265c(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  code *pcVar3;
  
  pcVar3 = (code *)**(undefined4 **)(param_2 + 0x6c);
  puVar1 = (undefined4 *)(*pcVar3)(*(undefined4 **)(param_2 + 0x6c),param_3,param_3,pcVar3,param_4);
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = puVar1[1];
    *param_1 = *puVar1;
    param_1[1] = uVar2;
    return param_1;
  }
  *param_1 = 0;
  param_1[1] = 0;
  return param_1;
}


