//  @ 0xc09e100  (thumb)

undefined8 FUN_0c09e100(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_70 [24];
  undefined4 uStack_58;
  undefined4 uStack_54;
  
  iVar1 = func_0x0c2fe038(param_1,auStack_70);
  if (iVar1 < 0) {
    puVar2 = (undefined4 *)func_0x0c064120();
    func_0x0c06b0e8(3,0x2c62653c,param_1,*puVar2);
    uStack_58 = 0;
    uStack_54 = 0;
  }
  return CONCAT44(uStack_54,uStack_58);
}


