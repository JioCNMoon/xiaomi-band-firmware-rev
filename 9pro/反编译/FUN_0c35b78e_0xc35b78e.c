// FUN_0c35b78e @ 0xc35b78e  (thumb)

undefined4 FUN_0c35b78e(undefined4 *param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  bool bVar4;
  
  puVar1 = (undefined1 *)FUN_0c34d780(*param_1,0x15);
  puVar3 = puVar1;
  if (param_4 < 0) {
    bVar4 = param_3 != 0;
    param_3 = -param_3;
    puVar3 = puVar1 + 1;
    *puVar1 = 0x2d;
    param_4 = -param_4 - (uint)bVar4;
  }
  iVar2 = FUN_0c35ae60(param_3,param_4,puVar3);
  FUN_0c355148(*param_1,0x15 - (iVar2 - (int)puVar1));
  return 1;
}


