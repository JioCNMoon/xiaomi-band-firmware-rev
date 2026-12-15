// FUN_0c561520 @ 0xc561520  (thumb)

undefined4 FUN_0c561520(float param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  uVar3 = FUN_0caa37b0();
  iVar1 = FUN_0caa4b04(param_1);
  if (iVar1 != 0) {
    if (param_1 != 88.72283 && param_1 < 88.72283 == NAN(param_1)) {
      puVar2 = (undefined4 *)FUN_0ca40254();
      *puVar2 = 0x22;
      return 0x7f800000;
    }
    if ((int)((uint)(param_1 < -103.972084) << 0x1f) < 0) {
      puVar2 = (undefined4 *)FUN_0ca40254();
      uVar3 = 0;
      *puVar2 = 0x22;
    }
  }
  return uVar3;
}


