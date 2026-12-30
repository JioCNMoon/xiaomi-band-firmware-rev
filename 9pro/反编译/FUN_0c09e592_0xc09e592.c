// FUN_0c09e592 @ 0xc09e592  (thumb)

int FUN_0c09e592(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  iVar1 = lv_freetype_drop_face_id(param_1 + 0x20,param_1 + 0x10,0x10,&uStack_30,&uStack_34);
  if (iVar1 == 0) {
    FUN_0c0a7b60(param_5,param_4,(int)&uStack_30 + param_2,param_3);
  }
  else {
    *(uint *)(param_1 + 0x78) = *(uint *)(param_1 + 0x78) | 0x10;
  }
  FUN_0c0a64b0(&uStack_30,0x10);
  return iVar1;
}


