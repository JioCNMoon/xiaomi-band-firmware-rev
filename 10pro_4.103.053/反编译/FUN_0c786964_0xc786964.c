// FUN_0c786964 @ 0xc786964  (thumb)

undefined4 FUN_0c786964(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)FUN_0c785454();
  if (param_2 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc93f40,0x2cc93848,0x2cddf2ac);
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = (*(code *)*puVar1)(*param_2);
  }
  return uVar2;
}


