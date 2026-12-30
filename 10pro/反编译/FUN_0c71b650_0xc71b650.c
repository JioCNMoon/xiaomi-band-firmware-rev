// FUN_0c71b650 @ 0xc71b650  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c71b650(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  puVar2 = (undefined4 *)hidd_receive_report_cb(0x124);
  if (puVar2 != (undefined4 *)0x0) {
    func_0x0c4c8980(puVar2,0,0x124);
    uVar1 = _list_view_create;
    uVar3 = _FUN_0c71b694;
    puVar2[2] = &UNK_0c7dbad1;
    puVar2[5] = uVar3;
    puVar2[3] = uVar1;
    uVar3 = FUN_0c642800();
    puVar2[1] = uVar3;
    FUN_0c710f34(puVar2);
    puVar2[0x48] = param_1;
    *puVar2 = 0;
    *param_1 = puVar2;
  }
  return;
}


