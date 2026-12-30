// FUN_0c2dc8c8 @ 0xc2dc8c8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2dc8c8(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  char *unaff_r5;
  
  iVar1 = FUN_0c1c073c();
  if (iVar1 == 0) {
    pcRam200abc2c = unaff_r5;
    iVar1 = FUN_0c25f640();
    *(char **)(iVar1 + 0x10) = unaff_r5;
    is_group_def();
    FUN_0c0e10b8();
    FUN_0c06b0e8(6,0x2c6e3de3,0x2c68b4ac,_FUN_0c2dc94c);
  }
  else {
    ins_text();
  }
  iVar1 = *(int *)(unaff_r4 + 0x24);
  if (*unaff_r5 == '\0') {
    uVar2 = 0x2c6e3e01;
  }
  else if (*unaff_r5 == '\x02') {
    if ((byte)unaff_r5[1] < 0xb) {
      uVar2 = *(undefined4 *)((uint)(byte)unaff_r5[1] * 0xc + 0x2c69c228);
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0x2c6bd703;
  }
  FUN_0c0645e0(uVar2);
  if (iVar1 == 0) {
    FUN_0c4340b0();
  }
  else {
    FUN_0c1f01be(iVar1);
  }
  return;
}


