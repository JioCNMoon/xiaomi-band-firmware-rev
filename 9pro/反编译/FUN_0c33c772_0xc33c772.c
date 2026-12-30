// FUN_0c33c772 @ 0xc33c772  (thumb)

int FUN_0c33c772(void)

{
  int iVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint unaff_r4;
  int unaff_r6;
  int *unaff_r8;
  
  if (*unaff_r8 == 0) {
    uVar3 = 0x100;
  }
  else {
    iVar1 = FUN_0c322858(0,0x10000e00,0);
    if ((unaff_r6 != 0) && (unaff_r4 != 0)) {
      puVar2 = (undefined2 *)FUN_0c071170((unaff_r4 & 0x3fff) * 4 + 2);
      *(undefined2 **)(iVar1 + 0x10) = puVar2;
      *puVar2 = (short)unaff_r4;
      func_0x0c4349f0(puVar2 + 1);
    }
    pluginsInstalled(*unaff_r8,&UNK_0c3a12b5,&UNK_0c3977b1,iVar1);
    uVar3 = 0;
  }
  iVar1 = FUN_0c323d18(uVar3);
  if (iVar1 != 0) {
    iVar4 = FUN_0c3413d0(3);
    if (iVar4 != 0) {
      FUN_0c06b0e8(3,0x2c6f983a,0x2c6fc6aa,iVar1);
    }
    iVar1 = -1;
  }
  return iVar1;
}


