// FUN_0c90cde0 @ 0xc90cde0  (thumb)

void FUN_0c90cde0(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 in_r3;
  undefined4 uStack_18;
  
  iVar2 = iRam200eade4;
  uStack_18 = in_r3;
  uVar3 = (**(code **)(iRam200eade4 + 0x5c))(1);
  iVar1 = -(uVar3 * 2 + 7 & 0xfffffff8);
  uVar4 = (**(code **)(iVar2 + 0x60))((int)&uStack_18 + iVar1,uVar3);
  if ((uVar3 != uVar4) && (uVar3 <= uVar4)) {
    uVar4 = uVar3;
  }
  if (uVar4 != 0) {
    (**(code **)(iRam200eb21c + 4))(*(undefined2 *)((int)&uStack_18 + (uVar4 - 1) * 2 + iVar1));
  }
  return;
}


