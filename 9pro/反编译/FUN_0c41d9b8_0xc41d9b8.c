//  @ 0xc41d9b8  (thumb)

uint FUN_0c41d9b8(int param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uStack_28;
  int iStack_24;
  
  if (param_3 - 1U < 0x7f) {
    if (*(char *)(param_2 + (param_3 - 1U)) == '\0') {
      iVar2 = func_0x0c03e244(param_2);
      if (iVar2 != 0) {
        iVar3 = func_0x0c434888();
        uVar1 = iVar3 + 1;
        if (uVar1 < 0x100) {
          if (param_4 == 0) {
            return uVar1;
          }
          func_0x0c4349f0(param_4,iVar2,uVar1);
          return uVar1;
        }
        goto LAB_0c41d9ce;
      }
      uVar1 = FUN_0c41d9a0(param_2);
      if ((int)uVar1 < 0) {
        return uVar1;
      }
      if (param_4 == 0) {
        uStack_28 = 0;
      }
      else {
        uStack_28 = 0xff;
      }
      iStack_24 = 0;
      uVar1 = func_0x0c08a4f8(*(undefined4 *)(param_1 + uVar1 * 4),param_2,param_3,param_4,
                              &uStack_28);
      if ((int)uVar1 < 0) {
        return uVar1;
      }
      if ((int)(uint)(uStack_28 == 0) <= iStack_24) {
        if (param_4 == 0) {
          return uStack_28;
        }
        if (*(char *)(param_4 + uStack_28 + -1) == '\0') {
          return uStack_28;
        }
      }
    }
    uVar1 = 0xffffffea;
  }
  else {
LAB_0c41d9ce:
    uVar1 = 0xfffffff9;
  }
  return uVar1;
}


