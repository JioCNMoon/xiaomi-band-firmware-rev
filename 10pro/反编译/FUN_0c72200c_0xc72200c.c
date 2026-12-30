// FUN_0c72200c @ 0xc72200c  (thumb)

undefined4 FUN_0c72200c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int unaff_r4;
  
  *(char *)(param_2 + unaff_r4) = (char)param_1;
  puVar1 = (undefined4 *)hidd_receive_report_cb(0x14);
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    puVar1[2] = param_2;
    puVar1[3] = param_3;
    puVar1[4] = param_4;
    FUN_0c642828(*(undefined4 *)(param_1 + 0x4c));
    *puVar1 = *(undefined4 *)(param_1 + 0x50);
    puVar1[1] = (undefined4 *)(param_1 + 0x50);
    *(undefined4 **)(*(int *)(param_1 + 0x50) + 4) = puVar1;
    *(undefined4 **)(param_1 + 0x50) = puVar1;
    FUN_0c642850(*(undefined4 *)(param_1 + 0x4c));
    uVar2 = 0;
  }
  return uVar2;
}


