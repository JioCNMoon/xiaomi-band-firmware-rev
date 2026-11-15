// start_btn_cb @ 0xc15f4b8  (thumb)

void start_btn_cb(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int extraout_r1;
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  
  uVar4 = settings_item_get_by_index(*(undefined4 *)(param_1 + 0x40));
  iVar1 = (int)((ulonglong)uVar4 >> 0x20);
  if ((int)uVar4 == 0x4d) {
    *(undefined4 *)(iVar1 + 0x104) = *(undefined4 *)(iVar1 + 0x118);
    *(undefined4 *)(iVar1 + 0x118) = 0xffffffff;
    FUN_0c1584be(param_1,0x4e);
  }
  else if ((int)uVar4 == 0xbf) {
    iVar2 = *(int *)(iVar1 + 0x100);
    iVar3 = *(int *)(iVar1 + 0x118) + 1;
    iVar3 = iVar3 - *(int *)(iVar2 + iVar3);
    if (*(char *)(iVar2 + iVar3) != 'V') {
      iVar2 = 0;
      func_0x0c064b8a(0x2c65dea0,0x5a7f,0,iVar3,param_4);
      iVar1 = extraout_r1;
    }
    *(undefined1 *)(iVar2 + iVar3) = 0x57;
    *(undefined4 *)(iVar1 + 0x118) = 0xffffffff;
  }
  return;
}


