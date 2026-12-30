// FUN_0c6845a8 @ 0xc6845a8  (thumb)

undefined4 FUN_0c6845a8(float param_1,float param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_0c68770c();
  if ((param_2 == 0.0) && (!NAN(param_1) && !NAN(param_2))) {
    puVar1 = (undefined4 *)FUN_0c1245bc();
    *puVar1 = 0x21;
    return 0xffc00000;
  }
  return uVar2;
}


