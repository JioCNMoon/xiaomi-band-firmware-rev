// FUN_0c402e2c @ 0xc402e2c  (thumb)

void FUN_0c402e2c(void)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puStack_70;
  undefined *puStack_6c;
  undefined *puStack_60;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  
  uVar1 = func_0x0c4c8df0(0x200cec64);
  uVar4 = uVar1;
  FUN_0c130d20(6,0x2cb8889c,0x2cb88208,0x2cd19a3c,uVar1);
  if (uVar1 < 2) {
    return;
  }
  if (cRam2010d38a != '\0') {
    FUN_0c130d20(6,0x2cb888b8,0x2cb88208,0x2cd19a3c,uVar4);
    func_0x0c4c88c8(0,&UNK_0c4c28b9);
    if (cRam2010d388 != '\0') {
      cRam2010d388 = '\0';
      Threshold(puRam2010d384);
      uVar1 = func_0x0c4c8df0(0x200cec64);
      uVar4 = uVar1;
      FUN_0c130d20(6,0x2cb888d8,0x2cb88208,0x2cd19a3c,uVar1);
      if (uVar1 < 2) {
        cRam2010d38a = 0;
        return;
      }
    }
  }
  cRam2010d38a = 1;
  if ((puRam2010d384 != (undefined4 *)0x0) && (*(int *)((int)puRam2010d384 + 0x1c) != 0)) {
    FUN_0c130d20(6,0x2cb88900,0x2cb88208,0x2cd19a3c,uVar4);
    func_0x0c4c8960(*(undefined4 *)((int)puRam2010d384 + 0x1c),1);
  }
  puRam2010d384 = (undefined4 *)func_0x0c4c9050(0x200cec64);
  iVar2 = func_0x0c4c8810(0x200cec64);
  if (iVar2 != 0) {
    if (*(int *)(iVar2 + 4) != puRam2010d384[1]) goto LAB_0c402e98;
    for (puVar3 = (undefined4 *)func_0x0c4c9050(0x200cec64); puVar3 != (undefined4 *)0x0;
        puVar3 = (undefined4 *)func_0x0c4c8810(0x200cec64,puVar3)) {
      if ((uint)puRam2010d384[1] < (uint)puVar3[1]) {
        FUN_0c130d20(6,0x2cb8887c,0x2cb88208,0x2cd19a3c,puVar3[1],*puVar3);
        puRam2010d384 = (undefined4 *)func_0x0c4c84f8(0x200cec64,puVar3);
        goto LAB_0c402f6c;
      }
    }
    puRam2010d384 = (undefined4 *)func_0x0c4c8c50(0x200cec64);
LAB_0c402f6c:
    if (puRam2010d384 == (undefined4 *)0x0) goto LAB_0c402f8a;
    FUN_0c130d20(6,0x2cb88858,0x2cb88208,0x2cd19a3c,puRam2010d384[1],*puRam2010d384);
  }
  if (puRam2010d384 == (undefined4 *)0x0) {
LAB_0c402f8a:
    FUN_0c130d20(3,0x2cb88760,0x2cb88208,0x2cd19a3c,0x2cb887a4);
    return;
  }
LAB_0c402e98:
  puVar3 = puRam2010d384;
  FUN_0c130d20(6,0x2cb8880c,0x2cb88208,0x2cd1999c,*puRam2010d384,1000);
  func_0x0c4c8930(&puStack_70);
  puStack_60 = &UNK_0c4c2a79;
  uStack_4c = 0;
  uStack_48 = 0x80000000;
  uStack_44 = 1000;
  uStack_40 = 1000;
  puStack_70 = puVar3;
  puStack_6c = &UNK_0c4c28b9;
  func_0x0c4c7ce0(&puStack_70);
  return;
}


