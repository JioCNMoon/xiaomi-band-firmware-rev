// FUN_0c5d12b8 @ 0xc5d12b8  (thumb)

void FUN_0c5d12b8(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  iVar1 = func_0x0c4c8ce8();
  uVar3 = *(uint *)(iVar1 + 0x18);
  FUN_0c981584(0xf0012,uVar3,1);
  uVar3 = uVar3 & 0xff;
  if (uVar3 == 0) {
    *(undefined4 *)(iVar1 + 0x18) = 1;
    uVar2 = FUN_0c125c38(0x2cbf5030);
    FUN_0c988688(iVar1,0x2cb417c4,uVar2);
    return;
  }
  if (uVar3 == 1) {
    *(undefined4 *)(iVar1 + 0x18) = 0;
    uVar2 = FUN_0c125c38(0x2cbf5048);
    FUN_0c988688(iVar1,0x2cb417c4,uVar2);
    return;
  }
  FUN_0c988688(iVar1,0x2cb417c4,0);
  return;
}


