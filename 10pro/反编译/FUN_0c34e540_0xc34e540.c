// FUN_0c34e540 @ 0xc34e540  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c34e5c8) */

undefined4 FUN_0c34e540(int param_1,int param_2)

{
  uint uVar1;
  undefined1 unaff_r4;
  short sVar2;
  short sVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  
  *(undefined1 *)(param_1 + 5) = unaff_r4;
  if (param_2 == 0) {
    uVar5 = 0;
  }
  else {
    iVar4 = 0x10;
    if (&stack0x00000000 == (undefined1 *)0xfffffd58) {
      iVar6 = 0x12;
      uVar5 = 0;
      do {
        if (*(ushort *)(iVar6 + -2) < 0x1000) {
          FUN_0c34eb64();
          uVar1 = basketball(*(undefined2 *)(iVar6 + -2));
          if (*(ushort *)(iVar4 + 2) != uVar1) {
            uVar5 = 0xfffffffc;
          }
        }
        else {
          FUN_0c34e420(*(ushort *)(iVar6 + -2),*(undefined2 *)(iVar4 + 2));
        }
        iVar4 = iVar4 + 4;
        iVar6 = iVar6 + 4;
      } while (iVar4 != param_2 * 4 + 0x10);
    }
    else {
      uVar5 = 0;
      iVar6 = 0x12;
      do {
        if (*(ushort *)(iVar6 + -2) < 0x1000) {
          FUN_0c34eb64(*(ushort *)(iVar6 + -2),*(undefined2 *)(iVar4 + 2));
          uVar1 = basketball(*(undefined2 *)(iVar6 + -2));
          if (*(ushort *)(iVar4 + 2) != uVar1) {
            uVar5 = 0xfffffffc;
          }
        }
        iVar4 = iVar4 + 4;
        iVar6 = iVar6 + 4;
      } while (iVar4 != param_2 * 4 + 0x10);
    }
  }
  uVar1 = basketball(0x724);
  if ((uVar1 & 0xe0) != 0x20) {
    return uVar5;
  }
  sVar2 = 0x10a;
  do {
    sVar3 = sVar2 + 0x1c;
    FUN_0c34ec44(sVar2,4,5,0);
    sVar2 = sVar3;
  } while (sVar3 != 0x1ea);
  return uVar5;
}


