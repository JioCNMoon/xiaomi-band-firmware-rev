// FUN_0c302e64 @ 0xc302e64  (thumb)

undefined4 FUN_0c302e64(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x104);
  FUN_0c3029d4();
  iVar2 = setMode(uVar1);
  if (iVar2 == 0) {
    uVar1 = 0xfffffff7;
  }
  else {
    if (*(int *)(*(int *)(iVar2 + 8) + 0xe8) == 0) {
      setting_render_sub_page_title(iVar2,1,0);
      FUN_0c302580();
      return 0;
    }
    uVar1 = 0xffffffe2;
  }
  FUN_0c2ff1ae(uVar1);
  FUN_0c302580();
  uVar1 = FUN_0c2ff1be();
  return uVar1;
}


