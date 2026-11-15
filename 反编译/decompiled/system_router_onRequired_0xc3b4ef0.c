/* system_router_onRequired @ 0xc3b4ef0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void system_router_onRequired(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r4;
  int unaff_r5;
  undefined2 *unaff_r7;
  
  func_0x0c130d74(param_1,_DAT_0c3b4f40);
  if (*(int *)(unaff_r4 + 0x44) == 0) {
    func_0x0c3b3b2c();
  }
  iVar1 = func_0x0c3b3aa8();
  if (0 < iVar1) {
    func_0x0c4c89d4();
    uVar2 = func_0x0c1316b8(0);
    *unaff_r7 = 2;
    uVar3 = *(undefined4 *)(unaff_r4 + 0x1c);
    *(undefined4 *)(unaff_r7 + 2) = uVar2;
    *(int *)(unaff_r7 + 4) = unaff_r5;
    *(undefined4 *)(unaff_r7 + 0xc) = uVar3;
    *(undefined4 *)(unaff_r7 + 8) = 0;
    *(undefined4 *)(unaff_r7 + 10) = 0;
    *(int *)(unaff_r7 + 6) = unaff_r5 >> 0x1f;
    func_0x0c2297f4(iVar1);
  }
  return;
}

