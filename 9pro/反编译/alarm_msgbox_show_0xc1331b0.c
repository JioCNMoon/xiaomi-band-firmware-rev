// alarm_msgbox_show @ 0xc1331b0  (thumb)

undefined4 alarm_msgbox_show(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 0x124);
  if (puVar1 != (undefined4 *)0x0) {
    (*pcRam200a19cc)(puVar1[1]);
    *puVar1 = 0;
    puVar1[1] = 0;
    if (puVar1[2] != -1) {
      func_0x0c2fdba4();
    }
    puVar1[2] = 0xffffffff;
  }
  return 0;
}


