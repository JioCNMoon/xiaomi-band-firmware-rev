// FUN_0c36f068 @ 0xc36f068  (thumb)

undefined2 * FUN_0c36f068(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  
  puVar2 = (undefined2 *)ps_record_2(1,param_3 + 0xc);
  if (puVar2 != (undefined2 *)0x0) {
    uVar1 = FUN_0ca43e70(param_1);
    *puVar2 = uVar1;
    uVar1 = FUN_0ca43e70(param_2);
    puVar2[2] = uVar1;
    uVar3 = FUN_0ca43e90(param_3);
    *(undefined4 *)(puVar2 + 4) = uVar3;
  }
  return puVar2;
}


