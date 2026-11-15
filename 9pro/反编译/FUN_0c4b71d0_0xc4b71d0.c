//  @ 0xc4b71d0  (thumb)

undefined4 FUN_0c4b71d0(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  float fVar3;
  
  fVar3 = (float)FUN_0c4b7188();
  uVar2 = func_0x0c48cbac();
  if ((!NAN(fVar3)) && ((int)((uint)(fVar3 < 0.0) << 0x1f) < 0)) {
    puVar1 = (undefined4 *)func_0x0c064120();
    *puVar1 = 0x21;
    return 0xffc00000;
  }
  return uVar2;
}


