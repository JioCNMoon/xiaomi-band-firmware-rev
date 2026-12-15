// FUN_0cac501c @ 0xcac501c  (thumb)

undefined4 FUN_0cac501c(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  float fVar3;
  
  fVar3 = (float)FUN_0cac4fd4();
  uVar2 = FUN_0caa4680();
  if ((!NAN(fVar3)) && ((int)((uint)(fVar3 < 0.0) << 0x1f) < 0)) {
    puVar1 = (undefined4 *)FUN_0ca40254();
    *puVar1 = 0x21;
    return 0xffc00000;
  }
  return uVar2;
}


