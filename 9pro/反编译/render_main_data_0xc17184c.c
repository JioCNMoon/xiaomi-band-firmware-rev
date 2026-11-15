// render_main_data @ 0xc17184c  (thumb)

void render_main_data(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  while( true ) {
    if ((int)param_1[10] < 1) break;
    iVar2 = param_1[10] + -1;
    param_1[10] = iVar2;
    puVar1 = (undefined4 *)param_1[1] + iVar2 * 2;
    func_0x0c14c0d0(*param_1,puVar1,*puVar1,puVar1[1]);
  }
  if (param_1 + 2 != (undefined4 *)param_1[1]) {
    func_0x0c14ad84(*param_1);
  }
  param_1[1] = param_1 + 2;
  param_1[0xb] = 4;
  return;
}


