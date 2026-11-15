/* Uacutesmall @ 0xc4103c8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Uacutesmall(undefined2 param_1,undefined4 param_2)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *unaff_r4;
  int unaff_r6;
  char in_ZR;
  undefined1 auStack_18 [8];
  
  if (in_ZR == '\0') {
    *(undefined2 *)(unaff_r6 + 0x1e) = param_1;
    do {
      func_0x0c130d74(3,param_2);
      puVar4 = unaff_r4;
      while( true ) {
        if (puVar4 == (undefined4 *)0x0) {
          return;
        }
        unaff_r4 = (undefined4 *)func_0x0c4c8864();
        iVar2 = func_0x0c9e515c(*puVar4);
        param_2 = _Uacutesmall;
        if (iVar2 < 0) break;
        func_0x0c4c7edc();
        func_0x0c4c7afc(puVar4);
        puVar4 = unaff_r4;
      }
    } while( true );
  }
  if (-1 < *_DAT_0c410408) {
    uVar1 = *(ushort *)(iRam0c41040c + 4);
    auStack_18[0] = 1;
    uVar3 = func_0x0c2297f4(*_DAT_0c410408,auStack_18,(uint)uVar1);
    if (uVar3 != uVar1) {
      func_0x0c130d74(4,uRam0c410418,uRam0c410414,uRam0c410410);
    }
    return;
  }
  return;
}

