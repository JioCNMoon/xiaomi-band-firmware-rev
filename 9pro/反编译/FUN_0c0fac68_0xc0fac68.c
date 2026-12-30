// FUN_0c0fac68 @ 0xc0fac68  (thumb)

void FUN_0c0fac68(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  
  piVar5 = *(int **)(param_1 + 0x30);
  iVar1 = FUN_0c0f81c6(piVar5);
  param_2 = param_2 + iVar1;
  for (; param_2 != iVar1; iVar1 = iVar1 + 1) {
    *(char *)((int)piVar5 + 0x32) = *(char *)((int)piVar5 + 0x32) + '\x01';
    iVar2 = FUN_0c0f7448(piVar5);
    *(char *)(iVar2 + 10) = (char)iVar1;
    iVar6 = *piVar5;
    iVar4 = *(int *)(iVar6 + 0x20);
    iVar7 = *(int *)(iVar2 + 0x10);
    uVar3 = confirm_btn_click_handler
                      (*(undefined4 *)(param_1 + 0x34),*(undefined4 *)(iVar6 + 0x48),
                       (int)(short)piVar5[0xc],(int *)(iVar6 + 0x20),0xc,0x7fff,0x2c661a6e);
    *(undefined4 *)(iVar6 + 0x48) = uVar3;
    for (; iVar4 < *(int *)(iVar6 + 0x20); iVar4 = iVar4 + 1) {
      *(undefined4 *)(*(int *)(iVar6 + 0x48) + iVar4 * 0xc) = 0;
    }
    *(int *)(*(int *)(iVar6 + 0x48) + (short)piVar5[0xc] * 0xc) = iVar7;
    *(int *)(*(int *)(iVar6 + 0x48) + (short)piVar5[0xc] * 0xc + 4) = piVar5[4];
    if (((int)((uint)*(byte *)(iVar6 + 5) << 0x1a) < 0) && ((*(byte *)(iVar7 + 5) & 0x18) != 0)) {
      FUN_0c0f80b4(*(undefined4 *)(param_1 + 0x34),iVar6,iVar7);
    }
    iVar4 = piVar5[0xc];
    *(short *)(piVar5 + 0xc) = (short)iVar4 + 1;
    *(short *)(iVar2 + 0xc) = (short)iVar4;
  }
  return;
}


