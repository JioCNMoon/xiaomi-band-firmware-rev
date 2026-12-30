// FUN_0c7240d8 @ 0xc7240d8  (thumb)

void FUN_0c7240d8(int param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  
  if ((*(ushort *)(param_1 + 0x10) & 0xf) == 0) {
    puVar2 = *(undefined1 **)(param_1 + 0x278);
    if (puVar2 == (undefined1 *)0x0) {
      puVar2 = (undefined1 *)hidd_receive_report_cb(0xf8);
      if (puVar2 == (undefined1 *)0x0) {
        return;
      }
      *(undefined1 **)(param_1 + 0x278) = puVar2;
    }
    func_0x0c4c8980(puVar2,0,0xf8);
    uVar1 = FUN_0c642800();
    *(undefined4 *)(puVar2 + 0xec) = uVar1;
    *(int *)(puVar2 + 0xf0) = param_1;
    *puVar2 = 0;
    puVar2[0xf4] = 1;
  }
  return;
}


