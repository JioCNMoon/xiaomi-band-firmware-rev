// FUN_0c77f5e0 @ 0xc77f5e0  (thumb)

void FUN_0c77f5e0(undefined4 param_1,undefined4 param_2,undefined2 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = creat_page_main(param_3 + 8);
  if (iVar1 != 0) {
    param_3[2] = 4;
    FUN_0c745b38(param_3);
    return;
  }
  uVar2 = *puRam2013c48c;
  iVar1 = FUN_0c72ac14(0x1c);
  FUN_0c72ac34(uVar2,iVar1);
  *(undefined4 *)(iVar1 + 0x16) = *(undefined4 *)(param_3 + 8);
  *(undefined2 *)(iVar1 + 0x1a) = param_3[10];
  *(undefined2 *)(iVar1 + 0x10) = *param_3;
  FUN_0c7801a0(param_3 + 0xc);
  param_3[2] = 0;
  FUN_0c745b38(param_3);
  return;
}


