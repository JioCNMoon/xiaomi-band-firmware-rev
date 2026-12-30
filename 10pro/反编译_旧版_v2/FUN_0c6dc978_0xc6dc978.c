// FUN_0c6dc978 @ 0xc6dc978  (FUN_0c3a2658)

undefined4 FUN_0c6dc978(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  float fVar3;
  
  fVar3 = (float)FUN_0c6dc930();
  uVar2 = func_0x0c685168();
  if ((!NAN(fVar3)) && ((int)((uint)(fVar3 < 0.0) << 0x1f) < 0)) {
    puVar1 = (undefined4 *)func_0x0c1245bc();
    *puVar1 = 0x21;
    return 0xffc00000;
  }
  return uVar2;
}


