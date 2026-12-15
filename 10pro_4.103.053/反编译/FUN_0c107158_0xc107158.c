// FUN_0c107158 @ 0xc107158  (thumb)

void FUN_0c107158(uint *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = 0xa90;
  func_0x0c113b24();
  while( true ) {
    uVar2 = *param_1;
    iVar1 = FUN_0c104b56(0x20121f7c,iVar3,
                         uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                         uVar2 >> 0x18);
    if (iVar1 != 0) {
      return;
    }
    uVar2 = param_1[1];
    iVar1 = FUN_0c104b56(0x20121f7c,iVar3 + 4,
                         uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                         uVar2 >> 0x18);
    if (iVar1 != 0) break;
    iVar3 = iVar3 + 1;
    param_1 = param_1 + 2;
    if (iVar3 == 0xa94) {
      return;
    }
  }
  return;
}


