// FUN_0c2c6a50 @ 0xc2c6a50  (thumb)

void FUN_0c2c6a50(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined4 uStack_30;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if (iVar1 == 3) {
    uVar2 = 0xc;
  }
  else if (iVar1 == 4) {
    uVar2 = 0xd;
  }
  else if (iVar1 == 5) {
    uVar2 = 0xe;
  }
  else {
    uVar2 = 0;
  }
  func_0x0c4349c0(auStack_3c,0,0x2c);
  uStack_38 = 0x50003;
  uStack_30 = uVar2;
  if (puRam200cf8fc != (undefined4 *)0x0) {
    FUN_0c46d8b0(*puRam200cf8fc,puRam200cf8fc[1],puRam200cf8fc[2]);
  }
  uVar2 = FUN_0c2c69f0(iVar1);
  FUN_0c3e33a4(uVar2,auStack_3c);
  return;
}


