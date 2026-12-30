// time_is_fine @ 0xc9ee224  (thumb)

undefined4 time_is_fine(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  iVar1 = FUN_0c6093a8(param_1,1,param_3,param_4,param_4);
  if (iVar1 < 1) {
    uVar2 = FUN_0c60b8d8(param_1,1,0x2ccb9b48);
    return uVar2;
  }
  iVar1 = FUN_0c6093a8(param_1,2);
  if (iVar1 != 5) {
    uVar2 = FUN_0c60b8d8(param_1,2,0x2ccb9b6c);
    return uVar2;
  }
  puVar3 = (undefined4 *)draw_detail_description(param_1,0x74,1);
  burial_point_page_view_event(param_1,0xfff0b9d8,0x2ccb977c);
  create_messura(param_1,0xfffffffe);
  FUN_0c609338(param_1,1);
  uVar2 = FUN_0c60c660(param_1,0xfff0b9d8);
  puVar3[0x18] = uVar2;
  puVar3[0x19] = 0xfffffffe;
  puVar3[1] = 0;
  *(undefined1 *)(puVar3 + 0x1c) = 0;
  puVar3[0x1a] = 0xfffffffe;
  puVar3[0x1b] = 0xfffffffe;
  *puVar3 = param_1;
  func_0x0ca00e40(puVar3 + 2);
  puVar3[3] = &UNK_0caae87d;
  puVar3[7] = &UNK_0caae8f1;
  puVar3[2] = puVar3;
  FUN_0c609128(param_1,1,0xffffffff);
  FUN_0c6090bc(param_1,0xfffffffe);
  FUN_0c609128(param_1,1);
  FUN_0c9edf4c(param_1);
  FUN_0c6090bc(param_1,0xfffffffe);
  return 1;
}


