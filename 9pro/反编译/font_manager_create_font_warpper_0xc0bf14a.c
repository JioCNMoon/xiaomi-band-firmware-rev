// font_manager_create_font_warpper @ 0xc0bf14a  (thumb)

int font_manager_create_font_warpper(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_1c;
  
  iVar3 = *(int *)(param_1 + 0x10);
  if (-1 < iVar3) {
    for (iVar2 = 0; iVar2 != iVar3; iVar2 = iVar2 + 1) {
      iVar1 = func_0x0c0cabc8(param_1,iVar2,&uStack_1c);
      if ((iVar1 == 0) && (iVar1 = func_0x0c434c78(param_2,uStack_1c), iVar1 == 0)) {
        return iVar2;
      }
    }
  }
  return 0;
}


