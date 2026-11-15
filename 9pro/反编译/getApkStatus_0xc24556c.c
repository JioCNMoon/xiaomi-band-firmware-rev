// getApkStatus @ 0xc24556c  (thumb)

void getApkStatus(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (*param_1 == 0x16000d) {
    func_0x0c4334a8();
    FUN_0c245458();
    if (iRam200cc148 == 0) {
      uVar2 = 0x2c75d60e;
    }
    else {
      iVar3 = 0;
      puVar4 = (undefined4 *)0x200cc27c;
      do {
        iVar1 = *(int *)(iRam200cc148 + (iVar3 + 2) * 4);
        if (iVar1 == 0) {
          uVar2 = 0x2c6aabf7;
          goto LAB_0c24559a;
        }
        iVar3 = iVar3 + 1;
        func_0x0c1f6ab8(iVar1,*puVar4);
        puVar4 = puVar4 + 1;
      } while (iVar3 != 3);
      if (iRam200cc2b8 == 0) {
        uVar2 = 0x2c6aac05;
      }
      else {
        func_0x0c1f6ab8(iRam200cc2b8,uRam200cbe84);
        func_0x0c1f6acc(iRam200cc2b8,0x200cc2d0);
        func_0x0c1f67f8(iRam200cc2b8,2);
        if (iRam200cbf88 != 0) {
          func_0x0c1f6ab8(iRam200cbf88,uRam200cbe88);
          func_0x0c1f6acc(iRam200cbf88,0x200cc310);
          func_0x0c1f67f8(iRam200cbf88,2);
          FUN_0c24252c();
          return;
        }
        uVar2 = 0x2c6aac14;
      }
    }
LAB_0c24559a:
    func_0x0c06b0e8(3,0x2c69f2c0,0x2c6b1b91,0x2c6ab942,uVar2);
  }
  return;
}


