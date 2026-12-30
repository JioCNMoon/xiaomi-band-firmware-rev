// FUN_0c03faac @ 0xc03faac  (thumb)

void FUN_0c03faac(uint *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = 0xa90;
  func_0x0c04cf84();
  while( true ) {
    uVar2 = *param_1;
    iVar1 = FUN_0c03d556(0x200f917c,iVar3,
               uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
               uVar2 >> 0x18);
    if (iVar1 != 0) {
      return;
    }
    uVar2 = param_1[1];
    iVar1 = FUN_0c03d556(0x200f917c,iVar3 + 4,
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


