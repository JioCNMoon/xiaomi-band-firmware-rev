// FUN_0c739a98 @ 0xc739a98  (thumb)

uint FUN_0c739a98(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = FUN_0c7358a4(0);
  if (iVar1 == 0) {
    return 1;
  }
  uVar3 = *(uint *)(iVar1 + 0x8c);
  if (-1 < (int)(uVar3 << 8)) {
    FUN_0c72b33c(iVar1 + 0xc);
    uVar3 = *(uint *)(iVar1 + 0x8c) & 0xffe7ffff;
    *(uint *)(iVar1 + 0x8c) = uVar3;
  }
  if ((uVar3 & 0x980000) == 0) {
    iVar2 = 100;
    uVar3 = (uVar3 << 0x1a) >> 0x1f;
  }
  else {
    iVar2 = 0x6c;
    uVar3 = 1;
  }
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = *(undefined4 *)(iVar1 + iVar2);
    *(undefined2 *)(param_1 + 1) = *(undefined2 *)(iVar1 + iVar2 + 4);
  }
  return uVar3;
}


