//  @ 0xc24e7d4  (thumb)

void FUN_0c24e7d4(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (*param_1 == 0x16000f) {
    func_0x0c42afb8();
    FUN_0c24e6c4();
    if (iRam200cc878 == 0) {
      uVar2 = 0x2c75d60e;
    }
    else {
      iVar3 = 0;
      puVar4 = (undefined4 *)0x200cc9e0;
      do {
        iVar1 = *(int *)(iRam200cc878 + (iVar3 + 2) * 4);
        if (iVar1 == 0) {
          uVar2 = 0x2c6aabf7;
          goto LAB_0c24e802;
        }
        iVar3 = iVar3 + 1;
        func_0x0c1f6ab8(iVar1,*puVar4);
        puVar4 = puVar4 + 1;
      } while (iVar3 != 3);
      if (iRam200cc9fc == 0) {
        uVar2 = 0x2c6aac05;
      }
      else {
        func_0x0c1f6ab8(iRam200cc9fc,uRam200ccb9c);
        func_0x0c1f6acc(iRam200cc9fc,0x200cca58);
        func_0x0c1f67f8(iRam200cc9fc,2);
        if (iRam200cc69c != 0) {
          func_0x0c1f6ab8(iRam200cc69c,uRam200ccba0);
          func_0x0c1f6acc(iRam200cc69c,0x200cca98);
          func_0x0c1f67f8(iRam200cc69c,2);
          FUN_0c24a93c();
          return;
        }
        uVar2 = 0x2c6aac14;
      }
    }
LAB_0c24e802:
    func_0x0c06b0e8(3,0x2c69f2c0,0x2c6b1b91,0x2c6ad72d,uVar2);
  }
  return;
}


