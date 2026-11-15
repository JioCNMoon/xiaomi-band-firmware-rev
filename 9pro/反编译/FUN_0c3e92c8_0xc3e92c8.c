//  @ 0xc3e92c8  (thumb)

undefined4 FUN_0c3e92c8(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  int iVar5;
  int iVar6;
  
  iVar1 = func_0x0c0fff38(param_1,0xfffffffe,0);
  if (iVar1 != 0) {
    iVar6 = 0;
    do {
      iVar2 = func_0x0c434c78(iVar1,*(undefined4 *)(param_3 + iVar6));
      iVar5 = param_3 + iVar6;
      iVar6 = iVar6 + 0xc;
      if (iVar2 == 0) {
        if (*(char *)(iVar5 + 4) == '\0') {
          iVar1 = func_0x0c0ffea4(param_1,0xffffffff);
          if (iVar1 == 1) {
            param_1 = func_0x0c0fff1c();
          }
          else {
            iVar1 = func_0x0c0ffef0(param_1,0xffffffff);
            if (iVar1 == 0) {
              func_0x0c100634(param_1,0xffffffff,0);
              param_1 = func_0x0c486638();
            }
            else {
              param_1 = func_0x0c1006a4(param_1);
            }
          }
          pcVar4 = *(code **)(iVar5 + 8);
        }
        else {
          switch(*(char *)(iVar5 + 4)) {
          case '\x01':
            param_1 = FUN_0c3e89b4(param_1,0xffffffff);
            break;
          case '\x02':
            pcVar4 = *(code **)(iVar5 + 8);
            goto code_r0x0c3e933e;
          case '\x03':
            param_1 = func_0x0c106e58(param_1,0xffffffff);
            break;
          case '\x04':
            pcVar4 = *(code **)(iVar5 + 8);
            uVar3 = view_value_get_by_index(param_1,0xffffffff);
            (*pcVar4)(param_2,uVar3);
            return 0;
          default:
            return 0;
          }
          pcVar4 = *(code **)(iVar5 + 8);
        }
code_r0x0c3e933e:
        (*pcVar4)(param_2,param_1);
        return 0;
      }
    } while (param_4 * 0xc - iVar6 != 0);
  }
  return 0xffffffff;
}


