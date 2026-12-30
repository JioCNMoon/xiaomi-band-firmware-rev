// FUN_0c326a44 @ 0xc326a44  (thumb)

void FUN_0c326a44(void)

{
  int iVar1;
  undefined4 in_r3;
  int unaff_r4;
  int unaff_r5;
  int iVar2;
  int unaff_r9;
  undefined4 uStack00000000;
  
  uStack00000000 = in_r3;
  iVar1 = FUN_0c329cf8();
  if (iVar1 == 0) {
    FUN_0c3363e4();
  }
  else {
    iVar2 = *(int *)(iVar1 + 0x10);
    *(char *)(unaff_r5 + 0x17) = *(char *)(unaff_r5 + 0x17) + '\x01';
    func_0x0c4349f0(iVar2);
    *(undefined4 *)(iVar2 + 0x18) = *(undefined4 *)(unaff_r4 + 8);
    *(undefined2 *)(iVar2 + 0x10) = *(undefined2 *)(unaff_r5 + 0x14);
    *(undefined1 *)(iVar2 + 0x13) = 0x10;
    *(undefined2 *)(iVar1 + 4) = 4;
    (**(code **)(unaff_r9 + 0xf0))();
    FUN_0c070790();
  }
  FUN_0c070790(0);
  return;
}


