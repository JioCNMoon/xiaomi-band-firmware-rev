// FUN_0c23fc5e @ 0xc23fc5e  (thumb)

void FUN_0c23fc5e(undefined4 param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  
  do {
    uVar1 = uRam200cbf2c & 1;
    if (param_3 != 7) {
      uVar1 = (int)uRam200cbf2c >> (param_3 & 0xff) & 1;
    }
    if (uVar1 != 0) {
      if (uVar1 != 0) {
        iVar2 = 0;
        uVar1 = 1;
        goto LAB_0c23fc86;
      }
      break;
    }
    param_3 = param_3 + 1;
  } while (param_3 != 8);
  uRam200cbf29 = 0;
  goto LAB_0c23fcb0;
LAB_0c23fc86:
  do {
    if (uVar1 == 7) {
      if ((uRam200cbf2c & 1) != 0) {
LAB_0c23fc8c:
        iVar2 = iVar2 + 1;
      }
    }
    else if (((int)uRam200cbf2c >> (uVar1 & 0xff)) << 0x1f < 0) goto LAB_0c23fc8c;
    uVar1 = uVar1 + 1;
  } while (uVar1 != 8);
  if (iVar2 == 7) {
    uRam200cbf29 = 1;
  }
  else {
    uRam200cbf29 = 2;
  }
LAB_0c23fcb0:
  FUN_0c251bf8(0x200cbf28);
  FUN_0c254f28();
  FUN_0c3c90b8();
  return;
}


