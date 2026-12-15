// in_binding @ 0xc7296b1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void in_binding(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  ushort uStack_11a;
  undefined1 auStack_118 [256];
  
  param_3 = param_3 + 1;
  uStack_11a = 0;
  iVar1 = func_0x0c72c390(&uStack_11a);
  if ((0x12 < param_3) || ((int)(uint)uStack_11a <= param_3)) {
    func_0x0ca4ef40(3,0,_DAT_0c729750,_DAT_0c72974c,_DAT_0c729748);
    return;
  }
  func_0x0ca4ecfc(auStack_118,*(undefined4 *)(*(int *)(iVar1 + param_3 * 4) + 0x10),0x100);
  puVar2 = (undefined1 *)func_0x0ca4edf8(auStack_118,10);
  if (puVar2 == (undefined1 *)0x0) {
    puVar3 = auStack_118;
  }
  else {
    puVar3 = puVar2 + 1;
    *puVar2 = 0;
  }
  func_0x0c5f7534(param_2,0,auStack_118,puVar3,0,0);
  func_0x0c5964a8(param_2,_DAT_0c729754);
  func_0x0c595e50(param_2,_DAT_0c729754,7,*(undefined4 *)(iVar1 + param_3 * 4));
  return;
}


