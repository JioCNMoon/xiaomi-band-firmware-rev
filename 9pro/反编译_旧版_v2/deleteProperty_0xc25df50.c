// deleteProperty @ 0xc25df50  (thumb)

uint deleteProperty(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;
  
  FUN_0c25a920(0x60);
  uVar1 = FUN_0c2588ec(0x60);
  if ((uVar1 == 0) || (uVar1 = *(uint *)(uVar1 + 0x10), uVar1 == 0)) goto LAB_0c25df94;
  uVar3 = *(uint *)(uVar1 + 0x34);
  if (param_1 == 0x11) {
    if (((0xe < uRam200cd798) || (99 < uRam200cd79c)) || (99 < uRam200cd7a0)) {
      uVar1 = 1;
      goto LAB_0c25df94;
    }
LAB_0c25dfac:
    iVar2 = func_0x0c27aa14(param_1);
    if (iVar2 == 0) {
      bVar5 = 0x3a < *(uint *)(uVar1 + 0x24);
      bVar4 = *(uint *)(uVar1 + 0x24) == 0x3b;
    }
    else {
      bVar5 = 0x62 < uVar3;
      bVar4 = uVar3 == 99;
    }
  }
  else {
    if (param_1 == 9) {
      uVar1 = *(uint *)(uVar1 + 0x50);
      if (uVar1 != 0) {
        uVar1 = 1;
      }
      goto LAB_0c25df94;
    }
    if (param_1 != 10) goto LAB_0c25dfac;
    bVar5 = 0xd < uVar3;
    bVar4 = uVar3 == 0xe;
  }
  uVar1 = (uint)(bVar5 && !bVar4);
LAB_0c25df94:
  FUN_0c25df44(0x60);
  return uVar1;
}


