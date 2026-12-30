// FUN_0c53d58c @ 0xc53d58c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c53d58c(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  char *unaff_r4;
  int unaff_r5;
  int unaff_r8;
  int unaff_r9;
  
  while ((unaff_r5 = unaff_r5 + 1, param_1 != 0 && (unaff_r9 != unaff_r5))) {
    param_1 = func_0x0c4c8810();
  }
  iRam20119b60 = param_1;
  if (unaff_r4 == (char *)0x0) {
    FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f7d0);
    unaff_r8 = 0;
  }
  else {
    if (unaff_r4[2] == '\0') {
      if (*piRam20119b9c == 0) {
        FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f894);
        uVar2 = 0;
      }
      else {
        uVar2 = FUN_0c9d6b50(*piRam20119b9c,uRam20119ba0,*(undefined4 *)(unaff_r4 + 4));
      }
      *(undefined4 *)(unaff_r4 + 8) = uVar2;
    }
    *(char **)(unaff_r8 + 0x18) = unaff_r4;
    cVar1 = *unaff_r4;
    if (((cVar1 == '\x01') || (cVar1 == '\x02')) || (cVar1 == '\0')) {
      if (unaff_r4[2] == '\0') {
        uVar2 = FUN_0c53cf2c();
      }
      else {
        uVar2 = FUN_0c53c950();
      }
      func_0x0c4c9188(uVar2,2,0);
    }
    func_0x0c4c8090();
    func_0x0c4c79b0();
    func_0x0c4c8628();
  }
  return unaff_r8;
}


