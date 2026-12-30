// FUN_0c0f4e08 @ 0xc0f4e08  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c0f4e08(int param_1,undefined4 param_2,undefined4 param_3,byte param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  char *unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  undefined4 *unaff_r10;
  undefined4 *unaff_r11;
  
  *(byte *)(param_1 + 4) = param_4 & 0xfd | (byte)((unaff_r6 & 1) << 1);
  param_1 = param_1 + 0xc;
  if (unaff_r4 == (char *)0x0) {
    iVar2 = FUN_0c0e8f18();
    if (iVar2 == 0) {
      *(undefined4 *)(unaff_r5 + 8) = 0;
      *(byte *)(unaff_r5 + 4) = *(byte *)(unaff_r5 + 4) & 0xf3;
      *unaff_r10 = 0;
      bRam200badc8 = 0;
      func_0x0c4349c0(param_1);
      goto LAB_0c0f4e5a;
    }
    *(undefined4 *)(unaff_r5 + 8) = *unaff_r10;
    *(byte *)(unaff_r5 + 4) = *(byte *)(unaff_r5 + 4) & 0xf3 | (byte)((bRam200badc8 & 3) << 2);
    iVar3 = 0x200badc9;
    iVar2 = param_1;
  }
  else {
    iVar2 = *(int *)(unaff_r4 + 0x10);
    if (iVar2 == 0) {
      iVar2 = 0x2c62996e;
    }
    FUN_0c068350(param_1,8,0x2c64bb12,iVar2);
    uVar1 = *(undefined4 *)(unaff_r4 + 0x18);
    *(undefined4 *)(unaff_r5 + 8) = uVar1;
    if (*unaff_r4 == '\0') {
      iVar2 = 1;
    }
    else {
      iVar2 = 2;
    }
    *(byte *)(unaff_r5 + 4) = *(byte *)(unaff_r5 + 4) & 0xf3 | (byte)(iVar2 << 2);
    bRam200badc8 = (byte)iVar2;
    *unaff_r10 = uVar1;
    iVar2 = 0x200badc9;
    iVar3 = param_1;
  }
  FUN_0c068350(iVar2,8,0x2c64bb12,iVar3);
LAB_0c0f4e5a:
  uVar1 = 0x2c6af372;
  if (unaff_r6 != 0) {
    uVar1 = 0x2c68ec59;
  }
  iVar2 = algo_run_gesture(*unaff_r11,0x2c648662,uVar1,&UNK_0c1700e9);
  if (iVar2 != 0) {
    FUN_0c06b0e8(3,0x2c64854a,0x2c7439c5,_FUN_0c0f4f54);
    FUN_0c070790();
    iVar2 = -1;
  }
  return iVar2;
}


