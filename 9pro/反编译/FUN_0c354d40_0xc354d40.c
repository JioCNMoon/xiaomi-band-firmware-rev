//  @ 0xc354d40  (thumb)

undefined4 FUN_0c354d40(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *in_stack_00000004;
  uint uStack_2c;
  uint uStack_28;
  int iStack_24;
  uint uStack_20;
  int iStack_1c;
  
  iVar1 = func_0x0c17b90c(param_1,&uStack_2c,*in_stack_00000004,in_stack_00000004[1]);
  if (iVar1 != 0) {
    uStack_20 = 0;
    iStack_1c = 0;
    if ((in_stack_00000004[3] == 3) ||
       (iVar2 = func_0x0c1529e0(param_1,&uStack_20,in_stack_00000004[2]), iVar2 == 0)) {
      uStack_28 = uStack_2c;
      iStack_24 = 0;
      if ((in_stack_00000004[5] == 3) ||
         (iVar2 = func_0x0c1529e0(param_1,&uStack_28,in_stack_00000004[4]), iVar2 == 0)) {
        if ((uint)(uStack_20 + uStack_28 <= uStack_2c) <=
            -(iStack_1c + iStack_24 + (uint)CARRY4(uStack_20,uStack_28))) {
          uVar3 = func_0x0c14d9ea(param_1,0x2c709f11);
          return uVar3;
        }
        if ((int)uStack_28 < 0) {
          iVar1 = -7;
        }
        else {
          iVar1 = func_0x0c4545d0(iVar1 + uStack_20);
          if (iVar1 == 0) {
            return 0;
          }
        }
        uVar3 = FUN_0c354ae4(param_1,iVar1);
        return uVar3;
      }
    }
  }
  return 0;
}


