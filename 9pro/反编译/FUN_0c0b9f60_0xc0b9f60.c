// FUN_0c0b9f60 @ 0xc0b9f60  (thumb)

void FUN_0c0b9f60(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_3 + 0xc);
  if (*(code **)(param_2 + 0x78) != (code *)0x0) {
    (**(code **)(param_2 + 0x78))(*(undefined4 *)(param_2 + 0x74));
  }
  while (*(int *)(param_2 + 0x54) != 0) {
    FUN_0c0b6bb6(*(int *)(param_2 + 0x54));
  }
  FUN_0c0b942a(param_2 + 0x6c,&UNK_0c136bf7,param_1,param_3,param_4);
  *(undefined4 *)(param_2 + 0x58) = 0;
  if (*(code **)(param_2 + 0x30) != (code *)0x0) {
    (**(code **)(param_2 + 0x30))(param_2);
  }
  lv_style_set_prop_internal(param_2,param_1);
  pcVar1 = *(code **)(iVar2 + 0x34);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)(param_2);
  }
  FUN_0c0b6ac8(*(undefined4 *)(param_2 + 0x68),(uint)(*(int *)(param_2 + 8) << 0x15) >> 0x1f);
  *(undefined4 *)(param_2 + 0x68) = 0;
  if (*(int *)(param_2 + 0x80) != 0) {
    FUN_0c0b66ba(param_1);
    *(undefined4 *)(param_2 + 0x80) = 0;
  }
  FUN_0c0b66ba(param_1,param_2);
  return;
}


