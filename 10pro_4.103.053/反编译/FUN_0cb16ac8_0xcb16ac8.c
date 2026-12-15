// FUN_0cb16ac8 @ 0xcb16ac8  (thumb)

undefined4 FUN_0cb16ac8(ushort *param_1,uint param_2)

{
  undefined4 *puVar1;
  ushort *puVar2;
  int extraout_r1;
  undefined4 uVar4;
  float fVar5;
  float extraout_s13;
  float fVar6;
  ushort *puVar3;
  
  if ((param_1 == (ushort *)0x0) || (param_2 < 2)) {
    return 0;
  }
  fVar5 = (float)FUN_0cb16a8c();
  puVar2 = param_1;
  fVar6 = extraout_s13;
  do {
    puVar3 = puVar2 + 1;
    fVar6 = fVar6 + ((float)*puVar2 - fVar5) * ((float)*puVar2 - fVar5);
    puVar2 = puVar3;
  } while (param_1 + extraout_r1 != puVar3);
  fVar6 = fVar6 / (float)(longlong)(int)(param_2 - 1);
  uVar4 = FUN_0caa4680();
  if ((!NAN(fVar6)) && ((int)((uint)(fVar6 < 0.0) << 0x1f) < 0)) {
    puVar1 = (undefined4 *)FUN_0ca40254();
    *puVar1 = 0x21;
    return 0xffc00000;
  }
  return uVar4;
}


