// FUN_0cb95478 @ 0xcb95478  (thumb)

ushort FUN_0cb95478(ushort *param_1)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  uint uVar4;
  
  if ((int)((uint)*param_1 << 0x11) < 0) {
    iVar2 = FUN_0ca4ed90(param_1 + 3,0x2ce9d6ec,0xc);
    if ((iVar2 == 0) && (iVar2 = FUN_0ca4ed90(param_1 + 10,0x2ce9d6fa,2), iVar2 == 0)) {
      uVar4 = (uint)param_1[9];
    }
    else {
      uVar4 = 0;
    }
  }
  else {
    uVar4 = (uint)param_1[3];
  }
  do {
    while( true ) {
      puVar3 = param_1;
      param_1 = *(ushort **)(puVar3 + -2);
      if (param_1 == (ushort *)0x0) {
        if (*(int *)(*piRam2014fa64 + 0x14) == 0) {
          return 0;
        }
        return *(ushort *)(*(int *)(*piRam2014fa64 + 0x14) + 2);
      }
      if ((int)((uint)*param_1 << 0x11) < 0) break;
      uVar1 = param_1[3];
LAB_0cb95490:
      if ((uVar1 - 0x2800 < 2) || (uVar4 == uVar1)) goto LAB_0cb954bc;
    }
    iVar2 = FUN_0ca4ed90(param_1 + 3,0x2ce9d6ec,0xc);
    if ((iVar2 == 0) && (iVar2 = FUN_0ca4ed90(param_1 + 10,0x2ce9d6fa,2), iVar2 == 0)) {
      uVar1 = param_1[9];
      goto LAB_0cb95490;
    }
  } while (uVar4 != 0);
LAB_0cb954bc:
  return puVar3[1];
}


