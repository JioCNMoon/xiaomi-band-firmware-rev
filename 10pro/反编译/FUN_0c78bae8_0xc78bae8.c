// FUN_0c78bae8 @ 0xc78bae8  (thumb)

undefined4 FUN_0c78bae8(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;
  
  iVar1 = FUN_0c7897f0(6,10,0x10);
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2cc86a98,0x2cda1a6c,0x144);
  }
  else {
    *(undefined4 *)(iVar1 + 0x18) = param_3;
    FUN_0c130bd8(iVar1 + 0xc,param_2,0xb);
    puVar2 = (undefined2 *)FUN_0c78a33c(iVar1);
    if (puVar2 != (undefined2 *)0x0) {
      FUN_0c130d20(6,0x2cc86ae0,0x2cda1a6c,0x154,*puVar2);
      iVar3 = FUN_0c12893c(puVar2[2]);
      if (iVar3 == 10) {
        *param_1 = *(undefined4 *)(puVar2 + 6);
      }
      FUN_0c78982c(iVar1);
      FUN_0c78982c(puVar2);
      return 0;
    }
    YUV_TILED_INPUT(0x39487591,0x2cc86b34,0x2711);
    FUN_0c130d20(3,0x2cc86abc,0x2cda1a6c,0x14f);
    FUN_0c78982c(iVar1);
  }
  return 0xffffffff;
}


