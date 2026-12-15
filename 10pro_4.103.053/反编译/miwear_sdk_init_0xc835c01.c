// miwear_sdk_init @ 0xc835c01  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void miwear_sdk_init(int param_1,int param_2,int param_3,int param_4)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_98 [128];
  
  if (param_1 == 0) {
    uVar2 = _DAT_0c835cb0;
  }
  else if (param_2 == 0) {
    uVar2 = _DAT_0c835cc0;
  }
  else {
    if (param_4 != 0) {
      iVar3 = *(int *)(param_4 + 4);
      func_0x0c596e18(auStack_98,0,0x80);
      cVar1 = *(char *)(iVar3 + param_3 * 0x14);
      iVar3 = iVar3 + param_3 * 0x14;
      if (cVar1 == '\x01') {
        func_0x0c5f7534(param_2,auStack_98,*(undefined4 *)(iVar3 + 4),0,*(undefined4 *)(iVar3 + 8),0
                       );
      }
      else if (cVar1 == '\x02') {
        func_0x0c835b78(*(undefined4 *)(iVar3 + 0x10),auStack_98);
        func_0x0c5f7534(param_2,auStack_98,*(undefined4 *)(iVar3 + 4),0,0,0);
        func_0x0c835ad4(param_2);
      }
      func_0x0c5964a8(param_2,_DAT_0c835cac);
      func_0x0c595e50(param_2,_DAT_0c835cac,7,iVar3);
      return;
    }
    uVar2 = _DAT_0c835cc4;
  }
  func_0x0ca4ef40(3,0,_DAT_0c835cbc,_DAT_0c835cb8,_DAT_0c835cb4,uVar2);
  return;
}


