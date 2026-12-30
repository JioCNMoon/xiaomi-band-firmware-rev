// FUN_0c003b08 @ 0xc003b08  (thumb)

void FUN_0c003b08(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_2 == 0) {
    btn_open();
    FUN_0c002a10(param_1,*(undefined1 *)
                          (*(int *)((uint)*(byte *)(param_1 + 0x200819c8) * 4 + 0x2007fe64) + 6));
    iVar2 = *(int *)(param_1 * 4 + 0x200819cc);
    if (iVar2 << 0x1a < 0) {
      uVar3 = 0xeb;
    }
    else {
      if (-1 < iVar2 << 0x1c) goto FUN_0c0029fc;
      uVar3 = 0xbb;
    }
    if (param_1 == 0) {
      uVar1 = 4;
    }
    else {
      uVar1 = 2;
    }
    FUN_0c002b50(param_1);
    FUN_0c002958(param_1,uVar1);
    FUN_0c002a68(param_1,uVar3,0);
    FUN_0c002b50(param_1);
  }
  else {
    FUN_0c002a4c();
    FUN_0c002a10(param_1,*(undefined1 *)
                          (*(int *)((uint)*(byte *)(param_1 + 0x200819c8) * 4 + 0x2007fe64) + 5));
  }
FUN_0c0029fc:
  do {
  } while (*(int *)(*(int *)(param_1 * 4 + 0x2007fa20) + 0xc) << 0x1f < 0);
  return;
}


