// FUN_0c4a3602 @ 0xc4a3602  (thumb)

void FUN_0c4a3602(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar1 = uRam20112d94;
  uVar2 = FUN_0c125c38(0x2cbaca60);
  FUN_0c40a950(uVar1,uVar2);
  iVar3 = func_0x0c4c81c0(uRam20112d90,1);
  if (iVar3 == 0) {
    if (iRam20112d8c != 0) {
      func_0x0c4c91b0(uRam20112d90,1);
      func_0x0c4c8960(uRam20112d88,1);
      func_0x0c4c8960(uRam20112d84,1);
      func_0x0c4c80a0(uRam20112d90,0,0);
      func_0x0c4c93c0(uRam20112d90,0x78,0);
      FUN_0c4a2584(uRam200d33b0);
      FUN_0c4a1ef8();
      FUN_0c4a16ec(uRam200d33b0);
    }
  }
  else {
    iVar3 = func_0x0c4c81c0(uRam20112d88,1);
    if ((iVar3 == 0) && (cRam20112d64 == '\0')) {
      FUN_0c4a2330();
      return;
    }
    iVar3 = func_0x0c4c81c0(uRam20112d88,1);
    if ((iVar3 == 0) && (cRam20112d64 == '\x01')) {
      FUN_0c4a2d78();
      return;
    }
    iVar3 = func_0x0c4c81c0(uRam20112d88,1);
    if ((iVar3 == 0) && (cRam20112d64 == '\x02')) {
      FUN_0c4a2c80();
      return;
    }
  }
  return;
}


