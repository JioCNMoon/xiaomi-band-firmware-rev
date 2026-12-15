// FUN_0c907f00 @ 0xc907f00  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f7496) */
/* WARNING: Removing unreachable block (ram,0x0c8f749e) */
/* WARNING: Removing unreachable block (ram,0x0c8f74d4) */
/* WARNING: Removing unreachable block (ram,0x0c8f74b2) */
/* WARNING: Removing unreachable block (ram,0x0c8f74e6) */

undefined4 FUN_0c907f00(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  if (param_1 == 0) {
    uVar2 = FUN_0ca4ef40(3,0,0x2ccd8dbc,0x2cc18548,0x2ce05fcc);
    return uVar2;
  }
  iVar3 = FUN_0c907d78();
  if (iVar3 == 0) {
    FUN_0ca4ef40(4,0,0x2ccd8de4,0x2cc18548,0x2ce05fcc,param_1);
    if (cRam20119b6c != '\0') {
      uVar2 = FUN_0ca4ef40(4,0,0x2ccd8e00,0x2cc18548,0x2ce05fcc,param_1);
      return uVar2;
    }
    FUN_0ca4ef40(6,0,0x2ccd8e2c,0x2cc18548,0x2ce05fcc,0x2cc1869c);
    iVar3 = 0x2cc1869c;
  }
  iVar4 = FUN_0ca3ffd0(0x2cc7d834);
  if ((iVar4 != 0) && (iVar4 = FUN_0ca4e820(iVar3,iVar4), iVar4 == 0)) {
    uVar2 = FUN_0ca4ef40(6,0,0x2ccd8e50,0x2cc18548,0x2ce05fdc,iVar3);
    return uVar2;
  }
  FUN_0ca40044(0x2cc7d834,iVar3,1);
  FUN_0c281b38(0,0x2cbe6034,iVar3,0,0);
  func_0x0c595e00(0x20119b58,0,0x14);
  FUN_0ca46938(0x20119b58,0x14,0x2cbe8de4,iVar3);
  if (param_2 == 0) {
    cRam20119b6c = '\x01';
    FUN_0c281b38(0,0x2ccd8e6c,iVar3,0,0);
  }
  func_0x0c595e08(0);
  FUN_0c913794(0x2cc9aa20);
  FUN_0c9136f0(0x2cc9aa20);
  puVar1 = (undefined4 *)FUN_0ca57fd4(0xc);
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    *puVar1 = 3;
    puVar1[1] = 0;
    puVar1[2] = 0;
    uVar2 = FUN_0c8f71f0();
    FUN_0ca57f88(puVar1);
  }
  return uVar2;
}


