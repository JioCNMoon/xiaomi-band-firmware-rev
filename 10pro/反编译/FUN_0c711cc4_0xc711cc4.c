// FUN_0c711cc4 @ 0xc711cc4  (thumb)

void FUN_0c711cc4(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)hidd_receive_report_cb(0xa0);
  if (puVar1 != (undefined4 *)0x0) {
    func_0x0c4c8980(puVar1,0,0xa0);
    puVar1[2] = &UNK_0c7d12b5;
    puVar1[5] = &UNK_0c7d1269;
    puVar1[3] = &UNK_0c7d125d;
    uVar2 = FUN_0c642800();
    puVar1[1] = uVar2;
    FUN_0c710f34(puVar1);
    puVar1[0x27] = param_1;
    *puVar1 = 0;
    *(undefined4 **)(param_1 + 4) = puVar1;
  }
  return;
}


