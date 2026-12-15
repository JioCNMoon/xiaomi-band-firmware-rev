// in_binding_3 @ 0xc7296b0  (thumb)

void in_binding_3(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  ushort uStack_11a;
  undefined1 auStack_118 [256];
  
  param_3 = param_3 + 1;
  uStack_11a = 0;
  iVar1 = FUN_0c72c390(&uStack_11a);
  if ((param_3 < 0x13) && (param_3 < (int)(uint)uStack_11a)) {
    FUN_0ca4ecfc(auStack_118,*(undefined4 *)(*(int *)(iVar1 + param_3 * 4) + 0x10),0x100);
    puVar2 = (undefined1 *)FUN_0ca4edf8(auStack_118,10);
    if (puVar2 == (undefined1 *)0x0) {
      puVar3 = auStack_118;
    }
    else {
      puVar3 = puVar2 + 1;
      *puVar2 = 0;
    }
    FUN_0c5f7534(param_2,0,auStack_118,puVar3,0,0);
    func_0x0c5964a8(param_2,0xc7295cd);
    func_0x0c595e50(param_2,0xc7295cd,7,*(undefined4 *)(iVar1 + param_3 * 4));
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc81fc0,0x2cc805e4,0x2cdd7e80);
  return;
}


