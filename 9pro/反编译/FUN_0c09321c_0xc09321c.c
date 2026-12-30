// FUN_0c09321c @ 0xc09321c  (thumb)

undefined4 FUN_0c09321c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  uint uVar2;
  
  if ((param_1 == 0) || (uVar2 = *(uint *)(param_1 + 0x2c), (int)(uVar2 << 0x1f) < 0)) {
    uVar1 = 0xffffffea;
  }
  else if ((uVar2 & 0x1000) == 0) {
    if ((int)(uVar2 << 0x11) < 0) {
      if ((*(byte *)(param_1 + 8) & 0xfd) == 0xc) goto LAB_0c093250;
      if (*(byte *)(param_1 + 8) == 7) goto LAB_0c093250;
      uVar1 = 0x60e;
      while( true ) {
        FUN_0c064b8a(0x2c62468a,uVar1,0,uVar2,param_4);
        param_2 = extraout_r1;
LAB_0c093250:
        *(uint *)(param_1 + 0x2c) = uVar2 | 0x1000;
        uVar2 = *(uint *)(param_1 + 0x68);
        if (-1 < (int)uVar2) break;
        uVar1 = 0x61a;
      }
      *(undefined4 *)(param_1 + 0x34) = param_2;
      *(undefined4 *)(param_1 + 0x38) = param_3;
      FUN_0c092a44(*(undefined4 *)(param_1 + 4),param_1 + 0x44,1);
      uVar2 = *(uint *)(param_1 + 0x2c);
      if (((uVar2 & 4) == 0) && (*(uint *)(param_1 + 0x2c) = uVar2 | 4, (int)(uVar2 << 0x1c) < 0)) {
        *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(*(int *)(param_1 + 4) + 4) + 1;
        uVar1 = 0;
      }
      else {
        uVar1 = 0;
      }
    }
    else {
      uVar1 = 0xffffff95;
    }
  }
  else {
    uVar1 = 0xffffff8e;
  }
  return uVar1;
}


