// draw_view_type_wf_rect @ 0xc681358  (FUN_0c3a2658)

undefined8 draw_view_type_wf_rect(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  
  uVar3 = func_0x0c6808d0();
  iVar1 = func_0x0c67ff08(param_1,param_2);
  if (iVar1 != 0) {
    iVar1 = func_0x0c67e3cc(param_1,param_2,0xfefa39ef,0x40862e42);
    if (iVar1 != 0) {
      puVar2 = (undefined4 *)func_0x0c1245bc();
      *puVar2 = 0x22;
      return 0x7ff0000000000000;
    }
    iVar1 = func_0x0c67e390(param_1,param_2,0xd52d3051,0xc0874910);
    if (iVar1 != 0) {
      puVar2 = (undefined4 *)func_0x0c1245bc();
      uVar3 = 0;
      *puVar2 = 0x22;
    }
  }
  return uVar3;
}


