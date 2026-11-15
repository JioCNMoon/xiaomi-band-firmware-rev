//  @ 0xc235790  (thumb)

void FUN_0c235790(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_1 + 0x18);
  iVar4 = *(int *)(iVar5 + 8);
  if (iVar4 != 0) {
    bRam200cbb78 = (byte)iVar4;
  }
  uVar3 = (uint)bRam200cbb78;
  func_0x0c06b0e8(6,0x2c6a3ade,0x2c6b1b91,0x2c6a44f7,iVar4,uVar3);
  if (*(int *)(iVar5 + 8) == 1) {
    cVar1 = func_0x0c24a85c(0);
    if (((cVar1 == '\x01') && (cRam200cba7a != '\0')) &&
       ((iVar5 = func_0x0c3c8910(), iVar5 == 2 || (iVar5 = func_0x0c3c88ec(), iVar5 != 0)))) {
      func_0x0c06b0e8(6,0x2c6a3b0e,0x2c6b1b91,0x2c6a44f7,iVar4,uVar3);
      func_0x0c09996e(0x200c9508);
      cRam200cba7a = '\0';
      if ((iRam200cb9a8 != 0) && (iVar4 = func_0x0c1d7f7a(), iVar4 != 0)) {
        puVar2 = (undefined4 *)func_0x0c071170(0xc);
        iVar4 = iRam200cb9a8;
        if (puVar2 == (undefined4 *)0x0) {
          func_0x0c06b0e8(3,0x2c6428b0,0x2c6b1b91,0x2c6a44f7);
        }
        else {
          *puVar2 = 0x58;
          puVar2[1] = 0;
          puVar2[2] = 0;
          FUN_0c2352c0(puVar2,iVar4);
          uRam200cba78 = 1;
          FUN_0c23535c(puVar2);
          uRam200cba78 = 0;
        }
      }
    }
  }
  return;
}


