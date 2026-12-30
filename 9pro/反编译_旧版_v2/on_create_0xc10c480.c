// on_create @ 0xc10c480  (thumb)

void on_create(int param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_0c0ffea4(param_1,1);
  if (iVar1 != 1) goto LAB_0c10c4b8;
  iVar1 = FUN_0c0fff1c(param_1,1);
  uVar2 = (uint)(iVar1 == 0);
  do {
    iVar1 = FUN_0c0fff1c(param_1,2);
    if (iVar1 == 0) {
      if (param_1 == 0) {
        return;
      }
    }
    else {
      func_0x0c0f8cc4(*(undefined4 *)(*(int *)(param_1 + 0x10) + 0xa0));
    }
    func_0x0c06a344(uVar2);
LAB_0c10c4b8:
    uVar2 = new_draw_detail_time(param_1,1,0,0);
  } while( true );
}


