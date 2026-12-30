// FUN_0c4da3e0 @ 0xc4da3e0  (thumb)

void FUN_0c4da3e0(int param_1)

{
  byte bVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 auStack_d8 [8];
  undefined2 uStack_d0;
  undefined1 uStack_ce;
  undefined1 uStack_cd;
  
  uVar5 = *(undefined4 *)(param_1 + 4);
  bVar1 = FUN_0c4ba58c(5);
  if (bVar1 < 4) {
    if (bVar1 == 0) {
      return;
    }
  }
  else {
    if (3 < (byte)(bVar1 + 0x7f)) {
      return;
    }
    switch(bVar1) {
    case 0x82:
    case 0x84:
      if (cRam20114b81 == '\0') {
        return;
      }
      uRam20114b7c = 0x15;
      uVar3 = FUN_0c4ba58c(10);
      uVar2 = FUN_0c4ba58c(1);
      func_0x0c4c8980(auStack_d8,0,0xc0);
      auStack_d8[0] = 1;
      uStack_ce = 0x15;
      uStack_d0 = uVar3;
      uStack_cd = uVar2;
      PcCmd(auStack_d8);
      return;
    }
  }
  iVar4 = FUN_0c9b2f3c();
  FUN_0c9a31d0(uVar5,1,iVar4 == 2);
  return;
}


