// lvx_tileview_set_active @ 0xc375000  (thumb)

void lvx_tileview_set_active(int param_1,undefined1 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
  puVar1 = (undefined4 *)func_0x0c4916d8(0x18);
  puVar1[1] = uVar3;
  *puVar1 = 0x2c74266c;
  func_0x0c469242(puVar1 + 2,param_1);
  iVar2 = *(int *)(param_1 + 0x24);
  *(undefined1 *)(puVar1 + 5) = param_2;
  *(undefined4 **)(iVar2 + 4) = puVar1;
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
  return;
}


