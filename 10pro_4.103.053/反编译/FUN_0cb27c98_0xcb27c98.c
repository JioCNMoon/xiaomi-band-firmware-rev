// FUN_0cb27c98 @ 0xcb27c98  (thumb)

void FUN_0cb27c98(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  undefined1 auStack_900 [224];
  undefined1 auStack_820 [2064];
  
  puVar2 = (undefined4 *)FUN_0cb26aac();
  if ((uint)(puVar2[1] + param_3) <= (uint)((int *)*puVar2)[1]) {
    func_0x0cbbb388(param_2,*(int *)*puVar2 + puVar2[1],param_3);
    puVar2[1] = puVar2[1] + param_3;
    return;
  }
  func_0x0cbbb510(auStack_820,0,0x800);
  FUN_0ca46ac0(auStack_820,0x800,0x2ce1ba1f,&stack0xfffffff4);
  uVar1 = func_0x0cbbb1f8(auStack_820);
  if (uVar1 < 200) {
    puVar3 = auStack_820;
  }
  else {
    puVar3 = auStack_820;
    while (uVar1 = func_0x0cbbb1f8(puVar3), 200 < uVar1) {
      func_0x0cbbb510(auStack_900,0,0xdd);
      FUN_0ca4ee20(auStack_900,puVar3,200);
      FUN_0cb2a138(0x2ce141a0,auStack_900);
      puVar3 = puVar3 + 200;
    }
  }
  FUN_0cb2a138(0x2ce141a0,puVar3);
  return;
}


