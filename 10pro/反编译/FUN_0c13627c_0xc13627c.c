// FUN_0c13627c @ 0xc13627c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c136328) */

int FUN_0c13627c(int *param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = *param_1;
  if (iVar3 != 0) {
    if ((uint)*(byte *)(param_1 + 1) < (uint)param_1[2]) {
      uVar2 = param_1[2] - (uint)*(byte *)(param_1 + 1);
      *(uint *)(iVar3 + 8) = uVar2;
      if (uVar2 < *(byte *)(iVar3 + 4)) goto LAB_0c1362f8;
    }
    else {
      *(undefined4 *)(iVar3 + 8) = 0;
    }
  }
  uVar2 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar2 = getBasePriority();
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  if ((int)((uint)uRam200c89c2 << 0x10) < 0) {
    *param_1 = (int)piRam200f37d8;
    uRam200c89c2 = uRam200c89c2 + 1;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(uVar2 & 0xff);
    }
    piRam200f37d8 = param_1;
    FUN_0c1470d0(0x200f37c8,0x200f37d8,uVar2 & 0xff);
  }
  else {
    uRam200c89c2 = uRam200c89c2 + 1;
    *param_1 = (int)piRam200f37dc;
    bVar1 = (bool)isCurrentModePrivileged();
    piRam200f37dc = param_1;
    if (bVar1) {
      setBasePriority(uVar2 & 0xff);
    }
  }
  if ((short)uRam200c89c2 < 0x19) {
    return iVar3;
  }
  FUN_0c124180(0x2cb2a6b8,0xbe,0);
LAB_0c1362f8:
  FUN_0c124180(0x2cb2a6b8,0x69,0);
  do {
    iVar3 = FUN_0c13627c();
  } while (iVar3 != 0);
  return 0;
}


