// FUN_0c2c6c50 @ 0xc2c6c50  (thumb)

void FUN_0c2c6c50(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_70 [8];
  undefined2 uStack_68;
  undefined2 uStack_64;
  
  iVar2 = *(int *)(param_1 + 0xc);
  func_0x0c4349c0(auStack_70,0,0x60);
  auStack_70[0] = 2;
  uStack_68 = 0x204;
  if (iVar2 == 3) {
    uVar1 = 0x2c6da762;
  }
  else if (iVar2 == 4) {
    uVar1 = 0x2c6da787;
  }
  else {
    if (iVar2 != 5) goto LAB_0c2c6c7e;
    uVar1 = 0x2c6da7ab;
  }
  FUN_0c06b0e8(6,uVar1,0x2c6d828a,0x2c6dcebb);
  uStack_64 = (undefined2)iVar2;
LAB_0c2c6c7e:
  FUN_0c2f40fc(auStack_70);
  if (puRam200cf8fc != (undefined4 *)0x0) {
    FUN_0c46d8b0(*puRam200cf8fc,puRam200cf8fc[1],puRam200cf8fc[2]);
  }
  FUN_0c2c69f0(iVar2);
  FUN_0c3e39a8();
  return;
}


