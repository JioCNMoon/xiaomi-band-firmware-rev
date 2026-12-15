// FUN_0c388ea8 @ 0xc388ea8  (thumb)

void FUN_0c388ea8(int param_1,undefined4 param_2)

{
  code *pcVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(param_1 + 0x38);
  puVar2 = *(undefined4 **)(param_1 + 0x3c);
  *(byte *)(param_1 + 0x16) = *(byte *)(param_1 + 0x16) | 1;
  if ((uint)((int)puVar2 - (int)puVar3) < 5) {
    FUN_0c388e28();
    puVar3 = *(undefined4 **)(param_1 + 0x38);
    puVar2 = *(undefined4 **)(param_1 + 0x3c);
  }
  if (puVar2 != puVar3) {
                    /* WARNING: Could not recover jumptable at 0x0c388edc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)*puVar3 + 0x1c))((int *)*puVar3,param_2);
    return;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0xc388ee2);
  (*pcVar1)();
}


