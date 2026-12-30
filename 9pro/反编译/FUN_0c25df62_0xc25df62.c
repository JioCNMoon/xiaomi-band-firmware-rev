// FUN_0c25df62 @ 0xc25df62  (thumb)

uint FUN_0c25df62(uint param_1)

{
  int iVar1;
  int unaff_r5;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  
  if ((param_1 == 0) || (param_1 = *(uint *)(param_1 + 0x10), param_1 == 0)) goto LAB_0c25df94;
  uVar2 = *(uint *)(param_1 + 0x34);
  if (unaff_r5 == 0x11) {
    if (((0xe < uRam200cd798) || (99 < uRam200cd79c)) || (99 < uRam200cd7a0)) {
      param_1 = 1;
      goto LAB_0c25df94;
    }
LAB_0c25dfac:
    iVar1 = FUN_0c27aa14();
    if (iVar1 == 0) {
      bVar4 = 0x3a < *(uint *)(param_1 + 0x24);
      bVar3 = *(uint *)(param_1 + 0x24) == 0x3b;
    }
    else {
      bVar4 = 0x62 < uVar2;
      bVar3 = uVar2 == 99;
    }
  }
  else {
    if (unaff_r5 == 9) {
      param_1 = *(uint *)(param_1 + 0x50);
      if (param_1 != 0) {
        param_1 = 1;
      }
      goto LAB_0c25df94;
    }
    if (unaff_r5 != 10) goto LAB_0c25dfac;
    bVar4 = 0xd < uVar2;
    bVar3 = uVar2 == 0xe;
  }
  param_1 = (uint)(bVar4 && !bVar3);
LAB_0c25df94:
  FUN_0c25df44(0x60);
  return param_1;
}


