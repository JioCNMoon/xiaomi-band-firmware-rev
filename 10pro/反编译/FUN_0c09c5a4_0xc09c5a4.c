// FUN_0c09c5a4 @ 0xc09c5a4  (thumb)

void FUN_0c09c5a4(undefined1 param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  piVar1 = piRam2010337c;
  iVar2 = FUN_0c0adabc(0x3c);
  *piVar1 = iVar2;
  *(undefined4 *)(*piRam2010337c + 0x2c) = uRam20103274;
  *(undefined4 *)(*piRam2010337c + 0x30) = uRam20103278;
  uRam20103274 = 0x1c04ee81;
  uRam20103278 = 0x1c04ee59;
  puVar3 = (undefined4 *)FUN_0c07e930();
  *(undefined4 *)(*piRam2010337c + 0x34) = *puVar3;
  *(undefined4 *)(*piRam2010337c + 0x38) = puVar3[1];
  *puVar3 = 0x1c04ee81;
  puVar3[1] = 0x1c04ee59;
  *(undefined1 *)(*piRam2010337c + 0x28) = 0;
  *(undefined1 *)(*piRam2010337c + 0x29) = param_1;
  return;
}


