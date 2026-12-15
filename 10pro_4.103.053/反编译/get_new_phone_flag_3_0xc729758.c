// get_new_phone_flag_3 @ 0xc729758  (thumb)

undefined4 get_new_phone_flag_3(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  ushort uStack_11a;
  undefined1 auStack_118 [256];
  
  param_2 = param_2 + 1;
  uStack_11a = 0;
  iVar1 = FUN_0c72c390(&uStack_11a);
  if ((param_2 < 0x13) && (param_2 < (int)(uint)uStack_11a)) {
    uVar2 = FUN_0c5f6ed4(param_1);
    FUN_0ca4ecfc(auStack_118,*(undefined4 *)(*(int *)(iVar1 + param_2 * 4) + 0x10),0x100);
    puVar3 = (undefined1 *)FUN_0ca4edf8(auStack_118,10);
    if (puVar3 == (undefined1 *)0x0) {
      puVar4 = auStack_118;
    }
    else {
      puVar4 = puVar3 + 1;
      *puVar3 = 0;
    }
    FUN_0c5f6f20(uVar2,0,auStack_118,puVar4,0,0,3);
    func_0x0c595e50(uVar2,0xc7295cd,7,*(undefined4 *)(iVar1 + param_2 * 4));
    return uVar2;
  }
  FUN_0ca4ef40(3,0,0x2cc81fc0,0x2cc805e4,0x2cdd7e74);
  return 0;
}


