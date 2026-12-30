// FUN_0c749874 @ 0xc749874  (thumb)

void FUN_0c749874(void)

{
  int iVar1;
  undefined1 *puVar2;
  ushort uVar3;
  int unaff_r4;
  undefined2 *unaff_r5;
  int unaff_r7;
  undefined4 *unaff_r9;
  undefined2 *unaff_r10;
  
  *unaff_r5 = 100;
  *(undefined4 *)(unaff_r5 + 2) = *(undefined4 *)(unaff_r10 + (uint)(ushort)unaff_r10[4] * 2 + 6);
  iVar1 = FUN_0c74971c(unaff_r10[1],*unaff_r9,unaff_r9[1]);
  *(short *)(unaff_r4 + 2) = (short)iVar1;
  if (iVar1 == 0xe6) {
    *(undefined2 *)(unaff_r4 + 2) = *unaff_r5;
    status_init();
    unaff_r5 = (undefined2 *)ctrl_data_init(*(undefined2 *)(unaff_r4 + 2));
    func_0x0c4c8980(unaff_r5,0,*(undefined2 *)(unaff_r4 + 2));
    *unaff_r5 = *(undefined2 *)(unaff_r4 + 2);
    *(undefined4 *)(unaff_r5 + 2) = *(undefined4 *)(unaff_r10 + (uint)(ushort)unaff_r10[4] * 2 + 6);
    iVar1 = FUN_0c74971c(unaff_r10[1],*unaff_r9,unaff_r9[1],unaff_r5);
    *(short *)(unaff_r4 + 2) = (short)iVar1;
  }
  if (iVar1 == 1) {
    if ((unaff_r10[1] == 0x1101) && (*(char *)(unaff_r5 + 4) == '\0')) {
      *(undefined2 *)(unaff_r4 + 2) = 0xe2;
    }
    else {
      *(undefined2 *)(unaff_r4 + 2) = 0;
    }
  }
  uVar3 = unaff_r10[4] + 1;
  unaff_r10[4] = uVar3;
  if ((*(short *)(unaff_r4 + 2) == 0) || ((uint)(ushort)unaff_r10[3] <= (uint)uVar3)) {
    if (*(code **)(unaff_r7 + 4) != (code *)0x0) {
      (**(code **)(unaff_r7 + 4))();
    }
    status_init();
  }
  else {
    *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r10 + (uint)uVar3 * 2 + 6);
    *(undefined2 *)(unaff_r7 + 10) = 0x12;
    *(undefined2 *)(unaff_r7 + 0x16) = 1;
    *(undefined2 *)(unaff_r7 + 8) = *unaff_r10;
    puVar2 = (undefined1 *)ctrl_data_init(6);
    *(undefined1 **)(unaff_r7 + 0x1c) = puVar2;
    *puVar2 = 2;
    *(undefined2 *)(*(int *)(unaff_r7 + 0x1c) + 2) = 0;
    *(undefined2 *)(*(int *)(unaff_r7 + 0x1c) + 4) = 0xffff;
    *(undefined2 *)(unaff_r7 + 0x14) = 0;
    *(undefined2 *)(unaff_r7 + 0xc) = 300;
    *(undefined4 *)(unaff_r7 + 0x18) = 0;
    FUN_0c74a418(4,unaff_r7 + 8);
    status_init(*(undefined4 *)(unaff_r7 + 0x1c));
  }
  if (unaff_r5 != (undefined2 *)0x0) {
    status_init(unaff_r5);
  }
  iVar1 = *(int *)(unaff_r4 + 4);
  if (iVar1 != 0) {
    if (unaff_r9[1] != 0) {
      status_init(unaff_r9[1]);
      iVar1 = *(int *)(unaff_r4 + 4);
    }
    status_init(iVar1);
  }
  FUN_0c72a308(0x18,0x2cd9fa74);
  return;
}


