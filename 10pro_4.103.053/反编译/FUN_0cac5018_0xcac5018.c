// FUN_0cac5018 @ 0xcac5018  (thumb)

undefined4
FUN_0cac5018(float param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  float fVar3;
  
  fVar3 = (float)FUN_0cac4fd4(param_2,(uint)(0.0 < param_1) * (int)param_1,param_4,param_5,param_5);
  uVar2 = FUN_0caa4680();
  if ((!NAN(fVar3)) && ((int)((uint)(fVar3 < 0.0) << 0x1f) < 0)) {
    puVar1 = (undefined4 *)FUN_0ca40254();
    *puVar1 = 0x21;
    return 0xffc00000;
  }
  return uVar2;
}


