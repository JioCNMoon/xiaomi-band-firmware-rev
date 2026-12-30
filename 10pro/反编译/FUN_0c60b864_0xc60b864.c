// FUN_0c60b864 @ 0xc60b864  (thumb)

void FUN_0c60b864(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 auStack_8c [24];
  int iStack_74;
  undefined1 auStack_60 [68];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = param_3;
  uStack_4 = param_4;
  iVar1 = FUN_0c6118a4(param_1,1,auStack_8c);
  if (iVar1 != 0) {
    FUN_0c611b10(param_1,0x2cc04970,auStack_8c);
    if (0 < iStack_74) {
      FUN_0c609e7c(param_1,0x2cc04974,auStack_60);
      goto LAB_0c60b89a;
    }
  }
  FUN_0c609e7c(param_1,0x2cb31d9c);
LAB_0c60b89a:
  FUN_0c609e5c(param_1,param_2,&uStack_8);
  FUN_0c60afb8(param_1,2);
  Other_Symbol(param_1);
  return;
}


