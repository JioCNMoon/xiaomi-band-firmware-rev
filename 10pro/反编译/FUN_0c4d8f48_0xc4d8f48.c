// FUN_0c4d8f48 @ 0xc4d8f48  (thumb)

void FUN_0c4d8f48(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uStack_44;
  undefined *puStack_40;
  undefined1 auStack_3c [16];
  undefined *puStack_2c;
  
  if (cRam20114b80 == '\0') {
    return;
  }
  iVar1 = func_0x0c4c8210(0x11,0xc4d8f80,&stack0x00000090);
  if (iVar1 == 4) {
    FUN_0c130d20(4,0x2cbb8c90,0x2cb7aa24,0x2cd2a16c);
    iVar1 = defineProperties(uRam20114bd4,uRam20114bd0);
    iRam20114b84 = iVar1;
    func_0x0c4c8980(auStack_3c,0,0x24);
    puStack_40 = &UNK_0c599f25;
    puStack_2c = &UNK_0c59832d;
    uVar2 = FUN_0c125c38(0x2cbb8cb0);
    uVar3 = FUN_0c125c38(0x2cbb8cc8);
    FUN_0c40a130(iVar1,5,0,uVar2,uVar3,&puStack_40,2);
    iVar4 = *(int *)(iRam20114b84 + 0x54);
    iVar1 = *(int *)(iRam20114b84 + 0x58);
    if (iVar4 != 0) {
      func_0x0c4c9188(iVar4,2,0,0xfffffff8);
      uVar2 = Keyboard(0x2010d06c);
      func_0x0c4c8e78(iVar4,uVar2,0);
      func_0x0c4c8a70(iVar4,0xffffff,0);
      func_0x0c4c8420(iVar4,0x144);
      func_0x0c4c8bf8(iVar4,3);
    }
    if (iVar1 != 0) {
      func_0x0c4c9188(iVar1,2,0,0x30);
      uVar2 = Keyboard(0x2010ce2c);
      func_0x0c4c8e78(iVar1,uVar2,0);
      uStack_44 = CONCAT13(uStack_44._3_1_,0xe50000);
      uStack_44 = CONCAT22(uStack_44._2_2_,0xe5e5);
      func_0x0c4c8a70(iVar1,uStack_44,0);
      func_0x0c4c8420(iVar1,0x144);
      func_0x0c4c8bf8(iVar1,0);
    }
  }
  return;
}


