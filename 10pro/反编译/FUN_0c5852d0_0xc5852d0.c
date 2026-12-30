// FUN_0c5852d0 @ 0xc5852d0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c5852da) */

void FUN_0c5852d0(int *param_1)

{
  undefined4 extraout_r1;
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r7;
  
  uVar2 = *(undefined4 *)(unaff_r7 + (int)param_1);
  *param_1 = unaff_r7;
  FUN_0c125c38(0x2cbdf920,0xf743613b);
  func_0x0c4c9490();
  Keyboard(0x2010ced4);
  func_0x0c4c8e78();
  *(undefined2 *)(unaff_r7 + 0x1c) = 0x77e5;
  *(undefined1 *)(unaff_r7 + 0x1e) = 0x82;
  func_0x0c4c8a70();
  func_0x0c4c9188();
  uVar1 = *(undefined4 *)(unaff_r7 + 4);
  FUN_0c5849e0(uVar1,extraout_r1,0,0);
  func_0x0c4c9188(uVar1);
  func_0x0c4c9570(uVar2,&UNK_0c6457e5);
  func_0x0c4c9570(uVar2,&UNK_0c64583d);
  func_0x0c4c9570(uVar2,&UNK_0c644985);
  func_0x0c4c8960();
  func_0x0c4c8960(*(undefined4 *)(unaff_r7 + 0x10),1);
  func_0x0c4c8960(*(undefined4 *)(unaff_r7 + 0xc),1);
  func_0x0c4c8960();
  uVar1 = *(undefined4 *)(unaff_r7 + 8);
  func_0x0c4c91b0(uVar1,1);
  FUN_0c584dd0(uVar1);
  return;
}


