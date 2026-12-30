// FUN_0c798690 @ 0xc798690  (thumb)

void FUN_0c798690(int param_1,undefined4 param_2)

{
  code *pcVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(param_1 + 0x38);
  puVar2 = *(undefined4 **)(param_1 + 0x3c);
  *(byte *)(param_1 + 0x16) = *(byte *)(param_1 + 0x16) | 1;
  if ((uint)((int)puVar2 - (int)puVar3) < 5) {
    FUN_0c798620();
    puVar3 = *(undefined4 **)(param_1 + 0x38);
    puVar2 = *(undefined4 **)(param_1 + 0x3c);
  }
  if (puVar2 != puVar3) {
    (**(code **)(*(int *)*puVar3 + 0x1c))((int *)*puVar3,param_2);
    return;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0xc7986c6);
  (*pcVar1)();
}


