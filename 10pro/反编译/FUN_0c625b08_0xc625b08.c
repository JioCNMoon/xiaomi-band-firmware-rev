// FUN_0c625b08 @ 0xc625b08  (thumb)

void FUN_0c625b08(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  uVar1 = FUN_0c60c2cc(param_1,1,0);
  FUN_0c60c2f8(param_1,2,0x2cc97100,0);
  puVar2 = (undefined4 *)draw_detail_description(param_1,8,0);
  puVar2[1] = 0;
  FUN_0c60c0e4(param_1,0x2cc05b94);
  FUN_0c60b864(param_1,0x2cc05c44);
  *puVar2 = 0;
  puVar2[1] = &UNK_0c6e594d;
  FUN_0c60bfd0(param_1,0,uVar1);
  return;
}


