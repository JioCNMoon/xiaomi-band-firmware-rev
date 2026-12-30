// FUN_0c657304 @ 0xc657304  (thumb)

int FUN_0c657304(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined2 *unaff_r4;
  
  FUN_0c655cf8(1);
  iVar1 = FUN_0c65a47c();
  if (iVar1 == 1) {
    if (cRam201279b8 == '\x02') {
      uVar2 = 0x8004;
    }
    else {
      uVar2 = 0x8002;
    }
    iVar1 = FUN_0c65a310(uVar2);
    if (iVar1 == 0) {
      FUN_0c654320();
      iVar1 = FUN_0c655d0c(uRam201272ad,uRam201272ae,1);
      FUN_0c65436c();
      iVar3 = FUN_0c65a284(0x20127420,300,0xc7167a1,0);
      if (iVar3 == 0xd) goto LAB_0c65731a;
      FUN_0c65a198();
      *unaff_r4 = 0xff;
      FUN_0c655cf8(0);
    }
    else {
      *unaff_r4 = 0xff;
      FUN_0c655cf8(0);
    }
    iVar1 = -1;
  }
  else {
    iVar1 = Other_Letter(1);
LAB_0c65731a:
    *unaff_r4 = (short)iVar1;
    FUN_0c655cf8(0);
    if (iVar1 != 0) {
      iVar1 = 1;
    }
    iVar1 = -iVar1;
  }
  return iVar1;
}


