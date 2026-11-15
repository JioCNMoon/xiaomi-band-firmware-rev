/* ble_util_buf_acl_tx_free_patch @ 0xc75751c */

void ble_util_buf_acl_tx_free_patch
               (undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 unaff_r4;
  
  *param_2 = param_3;
  param_2[1] = param_4;
  param_2[2] = unaff_r4;
  puVar4 = (undefined4 *)func_0x0c780ca8(10);
  *puVar4 = uRam00000013;
  uVar1 = uRam00000017;
  *(undefined1 *)((int)puVar4 + 9) = 1;
  *(undefined2 *)(puVar4 + 1) = uVar1;
  puVar5 = (undefined4 *)func_0x0c780ca8(0xc);
  uVar3 = uRam0c75756c;
  uVar2 = uRam0c757568;
  *puVar5 = puVar4;
  puVar5[2] = uVar2;
  *(undefined1 *)(puVar5 + 1) = 2;
  func_0x0c7522dc(1,uVar3);
  return;
}

