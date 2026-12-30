// FUN_0c60b866 @ 0xc60b866  (thumb)

void FUN_0c60b866(undefined4 param_1)

{
  int iVar1;
  undefined4 in_stack_00000000;
  undefined1 auStack_80 [24];
  int iStack_68;
  undefined1 auStack_54 [68];
  
  iVar1 = FUN_0c6118a4(param_1,1,auStack_80);
  if (iVar1 != 0) {
    FUN_0c611b10(param_1,0x2cc04970,auStack_80);
    if (0 < iStack_68) {
      FUN_0c609e7c(param_1,0x2cc04974,auStack_54);
      goto LAB_0c60b89a;
    }
  }
  FUN_0c609e7c(param_1,0x2cb31d9c);
LAB_0c60b89a:
  FUN_0c609e5c(param_1,in_stack_00000000,&stack0x00000004);
  FUN_0c60afb8(param_1,2);
  Other_Symbol(param_1);
  return;
}


