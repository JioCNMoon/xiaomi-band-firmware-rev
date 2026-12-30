// FUN_0c0dd53c @ 0xc0dd53c  (thumb)

void FUN_0c0dd53c(void)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar2 = FUN_0c001fe8();
  iRam200ed798 = iVar2;
  uVar1 = FUN_0c001fb4();
  uVar3 = FUN_0c0dd51c(iVar2);
  FUN_0c130d20(1,0x2cb234c8,iVar2,uVar3);
  uVar3 = FUN_0c0dd52c(uVar1);
  FUN_0c130d20(1,0x2cb234e0,uVar1,uVar3);
  uVar3 = func_0x0c4c7990();
  uVar4 = func_0x0c4c8218();
  FUN_0c130d20(1,0x2cb234f8,uVar3,uVar4);
  if (iVar2 << 6 < 0) {
    FUN_0c130d20(1,0x2cb23520);
  }
  if (iVar2 << 0xf < 0) {
    FUN_0c130d20(1,0x2cb23538);
  }
  if (iVar2 << 8 < 0) {
    FUN_0c130d20(1,0x2cb23534);
  }
  if (iVar2 << 10 < 0) {
    FUN_0c130d20(1,0x2cb2354c);
  }
  if (iVar2 << 9 < 0) {
    FUN_0c130d20(1,0x2cb23574);
  }
  if (iVar2 << 7 < 0) {
    FUN_0c002030(0x1000000);
    FUN_0c130d20(1,0x2cb23598);
  }
  if (iVar2 << 5 < 0) {
    FUN_0c130d20(1,0x2cb235bc);
  }
  if (-1 < iVar2 << 4) {
    return;
  }
  FUN_0c130d20(1,0x2cb235e8);
  return;
}


