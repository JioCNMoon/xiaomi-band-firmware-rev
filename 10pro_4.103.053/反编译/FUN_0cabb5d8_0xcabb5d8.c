// FUN_0cabb5d8 @ 0xcabb5d8  (thumb)

undefined4 FUN_0cabb5d8(undefined1 *param_1,undefined2 *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined1 uStack_1c;
  byte bStack_1b;
  
  iVar1 = FUN_0c1e82fc(0,&uStack_1c);
  if (iVar1 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = (uint)bStack_1b;
  }
  iVar2 = FUN_0c1e82fc(1,&uStack_1c);
  if (iVar2 != 0) {
    if (bStack_1b == 0) {
      uVar4 = uVar4 | 2;
    }
    if (iVar1 != 0) {
      uVar4 = uVar4 | 4;
    }
  }
  uVar3 = FUN_0caaf2b4(0x2cd0745c);
  if (3 < uVar3) {
    FUN_0c1e805c(0x2cd0c208,uVar4,uVar4 & 1,(uVar4 << 0x1e) >> 0x1f,(uVar4 << 0x1d) >> 0x1f);
  }
  *param_1 = (char)uVar4;
  *param_2 = 1;
  return 0;
}


