// FUN_0c812474 @ 0xc812474  (thumb)

void FUN_0c812474(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x44);
  if (iVar1 != 0) {
    FUN_0ca4ef40(6,0,0x2ccad3ac,0x2ccac298,0x2cdeb458);
    if (*(int *)(iVar1 + 8) != 0) {
      (**(code **)(*(int *)(iVar1 + 8) + 0x34))();
      FUN_0c811084(*(undefined4 *)(iVar1 + 8));
      *(undefined4 *)(iVar1 + 8) = 0;
    }
    func_0x0c596b38(iVar1);
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  return;
}


