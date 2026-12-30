// FUN_0c637840 @ 0xc637840  (thumb)

undefined4 FUN_0c637840(int param_1,undefined1 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 in_stack_00000004;
  
  if (param_2 == (undefined1 *)0x0) {
    FUN_0c130d20(3,0x2cc0c2a4,0x2cd48da4);
  }
  else {
    iVar1 = FUN_0c1101a4(*(undefined4 *)(param_1 + 0x370),0xe03,(int)&stack0x00000004 + 3);
    if (-1 < iVar1) {
      *param_2 = in_stack_00000004._3_1_;
      return 0;
    }
    puVar2 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cc0c2d8,0x2cd48da4,*puVar2);
  }
  return 0xffffffff;
}


