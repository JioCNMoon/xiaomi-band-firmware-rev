// FUN_0c719fe0 @ 0xc719fe0  (thumb)

void FUN_0c719fe0(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined2 uStack_22;
  undefined1 auStack_20 [16];
  
  puVar1 = (undefined4 *)hidd_receive_report_cb(0x148);
  if (puVar1 != (undefined4 *)0x0) {
    func_0x0c4c8980(puVar1,0,0x148);
    puVar1[2] = &UNK_0c7daac9;
    puVar1[5] = &UNK_0c7d9da5;
    puVar1[3] = &UNK_0c7d9d99;
    uVar2 = FUN_0c642800();
    puVar1[1] = uVar2;
    FUN_0c710f34(puVar1);
    puVar1[0x51] = param_1;
    *puVar1 = 0;
    *param_1 = puVar1;
    uStack_22 = 0x10;
    iVar3 = FUN_0c641f2c(0x2cc20c70,auStack_20,&uStack_22);
    if (iVar3 != 0) {
      FUN_0c710efc(param_1,0);
      return;
    }
    FUN_0c710efc(param_1,1);
  }
  return;
}


