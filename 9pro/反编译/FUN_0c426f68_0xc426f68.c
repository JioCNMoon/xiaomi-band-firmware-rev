// FUN_0c426f68 @ 0xc426f68  (thumb)

undefined4 FUN_0c426f68(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  puVar1 = param_1;
  if (7 < (uint)(param_1[4] - param_1[3])) goto LAB_0c426f82;
  uVar3 = 0xd6;
  while( true ) {
    puVar1 = (undefined4 *)FUN_0c064b8a(0x2c70be7b,uVar3,0);
LAB_0c426f82:
    iVar2 = animPathCubicBezier(puVar1 + 1);
    if (*(char *)(iVar2 + 4) == '\0') break;
    uVar3 = 0xd7;
  }
  FUN_0c433686(puVar1 + 1);
  FUN_0c35d39c(*param_1,0x7d);
  return 1;
}


