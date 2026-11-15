/* __load_file_work_cb @ 0xc3beb2c */

void __load_file_work_cb(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r6;
  undefined8 *unaff_r7;
  
  param_4 = (param_1 + 0xd8) - param_4;
  *(int *)(unaff_r7 + 5) = param_4;
  if (0 < param_4) {
    iVar1 = *(int *)(unaff_r4 + 0xe8);
    *(undefined4 *)((int)unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r4 + 0xe0);
    iVar2 = (*(int *)(unaff_r4 + 0xe4) * 100) / param_4;
    *(int *)(unaff_r7 + 6) = (iVar1 * 100) / param_4;
    *(int *)((int)unaff_r7 + 0x34) = iVar2;
    *(int *)(unaff_r7 + 7) = (100 - iVar2) - *(int *)(unaff_r7 + 7);
  }
  func_0x0c2297f4(*(undefined4 *)(unaff_r4 + 0xd0),unaff_r7 + 2,*(undefined2 *)(iRam0c3beb70 + 4));
  func_0x0c130d74(6,uRam0c3beb78,uRam0c3beb74,*(undefined4 *)(unaff_r7 + 3));
  if ((*(char *)(unaff_r4 + 0x114) != '\0') && (unaff_r6 == 1)) {
    *(undefined4 *)unaff_r7 = 0;
    *(undefined4 *)((int)unaff_r7 + 4) = 0;
    *(undefined4 *)(unaff_r7 + 1) = 0;
    *(undefined4 *)((int)unaff_r7 + 0xc) = 0;
    func_0x0c142034(0);
    *(undefined8 *)(unaff_r4 + 0xf8) = *unaff_r7;
    func_0x0c130d74(6,uRam0c3beb7c,uRam0c3beb74);
    iVar1 = *(int *)((int)unaff_r7 + 0x34);
    *(undefined4 *)(unaff_r4 + 0x108) = 0;
    *(undefined4 *)(unaff_r4 + 0x10c) = 0;
    *(undefined4 *)(unaff_r4 + 0x100) = 0;
    *(int *)(unaff_r4 + 0x104) = iVar1 + 1;
    *(undefined1 *)(unaff_r4 + 0x114) = 0;
    *(undefined4 *)(unaff_r4 + 0x110) = 0;
  }
  return;
}

