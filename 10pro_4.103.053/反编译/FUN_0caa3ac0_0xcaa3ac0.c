// FUN_0caa3ac0 @ 0xcaa3ac0  (thumb)

undefined4 FUN_0caa3ac0(float param_1,float param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_0caa6c24();
  if ((param_2 == 0.0) && (!NAN(param_1) && !NAN(param_2))) {
    puVar1 = (undefined4 *)FUN_0ca40254();
    *puVar1 = 0x21;
    return 0xffc00000;
  }
  return uVar2;
}


