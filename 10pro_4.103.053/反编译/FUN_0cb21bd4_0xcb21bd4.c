// FUN_0cb21bd4 @ 0xcb21bd4  (thumb)

undefined4 FUN_0cb21bd4(int param_1,int param_2,int param_3,uint *param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  
  uVar1 = func_0x0cbbb1f8();
  if (param_3 == 0) {
    uVar3 = 0xf;
  }
  else if (*param_4 < uVar1) {
    uVar3 = 0xf;
  }
  else {
    for (iVar5 = 0; iVar5 < (int)uVar1; iVar5 = iVar5 + 1) {
      uVar4 = (uint)*(byte *)(param_1 + iVar5);
      iVar2 = FUN_0cb21ba6(uVar4);
      if (iVar2 == 0) {
        *param_4 = 0;
        return 0x13;
      }
      if ((uVar4 - 0x30 & 0xff) < 10) {
        uVar4 = uVar4 - 0x30;
      }
      else if ((uVar4 - 0x61 & 0xff) < 6) {
        uVar4 = uVar4 - 0x57;
      }
      else {
        uVar4 = uVar4 - 0x37;
      }
      *(undefined1 *)(param_3 + iVar5) =
           *(undefined1 *)
            (((*(byte *)(param_2 + *(int *)(iVar5 * 4 + 0x2ce93008)) ^ uVar4) & 0xf) + 0x2cbe2884);
    }
    uVar3 = 0;
    *(undefined1 *)(param_3 + uVar1) = 0;
    *param_4 = uVar1;
  }
  return uVar3;
}


