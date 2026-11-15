// paddingRight @ 0xc326a34  (thumb)

void paddingRight(int param_1)

{
  int iVar1;
  int unaff_r4;
  int iVar2;
  int unaff_r9;
  
  if ((param_1 != 0) && (*(byte *)(param_1 + 0x17) < *(byte *)(param_1 + 0x16))) {
    iVar1 = func_0x0c329cf8();
    if (iVar1 != 0) {
      iVar2 = *(int *)(iVar1 + 0x10);
      *(char *)(param_1 + 0x17) = *(char *)(param_1 + 0x17) + '\x01';
      func_0x0c4349f0(iVar2,param_1,0x10);
      *(undefined4 *)(iVar2 + 0x18) = *(undefined4 *)(unaff_r4 + 8);
      *(undefined2 *)(iVar2 + 0x10) = *(undefined2 *)(param_1 + 0x14);
      *(undefined1 *)(iVar2 + 0x13) = 0x10;
      *(undefined2 *)(iVar1 + 4) = 4;
      (**(code **)(unaff_r9 + 0xf0))();
      func_0x0c070790();
      goto LAB_0c3269dc;
    }
  }
  func_0x0c3363e4();
LAB_0c3269dc:
  func_0x0c070790(0);
  return;
}


