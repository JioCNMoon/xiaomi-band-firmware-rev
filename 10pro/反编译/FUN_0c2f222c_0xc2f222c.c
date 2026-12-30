// FUN_0c2f222c @ 0xc2f222c  (thumb)

void FUN_0c2f222c(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  fusion_center_page_control_next(param_2 + 0xb8);
  puVar1 = *(undefined4 **)(param_2 + 0x10c);
  *(undefined4 **)(*(int *)(param_2 + 0xf0) + 4) = puVar1;
  *puVar1 = *(undefined4 *)(param_2 + 0xf0);
  *(int *)(*(int *)(param_2 + 0x108) + 4) = param_2 + 0xf0;
  *(int *)(param_2 + 0x10c) = param_2 + 0x108;
  *(undefined4 *)(param_2 + 0xf0) = *(undefined4 *)(param_2 + 0x108);
  *(int *)(param_2 + 0x108) = param_2 + 0x108;
  FUN_0c21cdc4(param_2 + 0xb8);
  iVar2 = *(int *)(param_2 + 0x110);
  if (iVar2 != 0) {
    FUN_0c2239dc(iVar2);
    FUN_0c21b874(iVar2,&UNK_0c3b212d);
  }
  *(undefined4 *)(param_2 + 0x110) = 0;
  FUN_0c2215a4(param_2 + 0x44);
  return;
}


