// FUN_0c1346a0 @ 0xc1346a0  (thumb)

int FUN_0c1346a0(byte *param_1)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined1 *puVar7;
  
  if (param_1 == (byte *)0x0) {
    iVar1 = FUN_0c133a58(0,0x200f22c8,1);
    if (iVar1 != 0) {
      return iVar1;
    }
  }
  else {
    uVar6 = (uint)*param_1;
    if (uVar6 == 0) {
      uRam200f22d8 = 0;
      uRam200f22dc = 0;
      uRam200f22c8 = uVar6;
      uRam200f22cc = uVar6;
      uRam200f22d0 = uVar6;
      uRam200f22d4 = uVar6;
      uRam200f2fe4 = uVar6;
      uRam200f2fe8 = uVar6;
      uRam200f2fec = uVar6;
      uRam200f2ff0 = uVar6;
      uRam200f2ff4 = uVar6;
      FUN_0c130ab8(0x200f3174,0x2ccc0bbc,0x200);
      uRam200f3698 = 0;
      return 0;
    }
    iVar1 = FUN_0c133a58(param_1,0x200f22c8,1);
    if (iVar1 != 0) {
      if (*param_1 != 0x3a) {
        return iVar1;
      }
      iVar2 = FUN_0c1331f8(param_1,0x200f22c8,0);
      if (iVar2 == 0) {
        return iVar1;
      }
    }
  }
  if (0 < (int)uRam200f22d4) {
    puVar3 = (undefined1 *)0x200f3173;
    puVar7 = (undefined1 *)(uRam200f22d4 + 0x200f3173);
    do {
      while( true ) {
        puVar3 = puVar3 + 1;
        iVar1 = FUN_0c130bb0(0x2cb2a4dc,*puVar3);
        if (iVar1 != 0) break;
        *puVar3 = 0x5f;
        if (puVar7 == puVar3) goto LAB_0c134708;
      }
    } while (puVar7 != puVar3);
  }
LAB_0c134708:
  if (0 < (int)uRam200f22d0) {
    iVar2 = 0x200f22c8;
    iVar1 = uRam200f22d0 * 0x14;
    do {
      iVar4 = *(int *)(iVar2 + 0xd24);
      iVar5 = iVar4 + 0x200f3174;
      uVar6 = func_0x0c4c85b0(iVar5);
      if ((0x10 < uVar6) && (iVar5 = func_0x0c4c9518(iVar5,0x2cb2a524), iVar5 != 0)) {
        *(undefined1 *)(iVar4 + 0x200f3184) = 0;
      }
      iVar2 = iVar2 + 0x14;
    } while (iVar2 != iVar1 + 0x200f22c8);
  }
  return 0;
}


