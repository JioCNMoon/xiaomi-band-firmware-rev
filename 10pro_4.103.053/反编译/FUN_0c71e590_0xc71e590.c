// FUN_0c71e590 @ 0xc71e590  (thumb)

/* WARNING: Possible PIC construction at 0x0c71e5de: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c71e5e2) */
/* WARNING: Removing unreachable block (ram,0x0c71e632) */
/* WARNING: Removing unreachable block (ram,0x0c71e5ee) */
/* WARNING: Removing unreachable block (ram,0x0c597708) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c71e590(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  iVar2 = func_0x0c5971f8();
  uVar3 = func_0x0c595f78();
  iVar5 = *(int *)(iVar2 + 0x18);
  iVar4 = (uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f);
  if (iVar5 != 0) {
    if (iVar4 < 0x7a) {
      func_0x0c5964c0(iVar5,iVar4);
      cVar1 = func_0x0c596100(iVar2,0,0x27);
      if (cVar1 == '\x01') {
        func_0x0c596f08(iVar5,-10 - iVar4);
      }
      uVar3 = (uint)((int)((ulonglong)_FUN_0c71e674 * (ulonglong)(uint)(iVar4 * 0xff) >> 0x20) <<
                    0x11) >> 0x18;
    }
    else {
      cVar1 = func_0x0c596100(iVar2,0,0x27);
      if (cVar1 == '\x01') {
        func_0x0c596f08(iVar5,0xffffff30);
      }
      func_0x0c5964c0(iVar5,0x79);
      uVar3 = 0xff;
    }
    (*(code *)0x2c5ca5)(iVar5,uVar3,0);
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc7f40c,0x2cc7e328);
  return;
}


