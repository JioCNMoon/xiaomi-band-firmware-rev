// FUN_0c2f94f4 @ 0xc2f94f4  (thumb)

void FUN_0c2f94f4(int param_1,int param_2,undefined4 param_3)

{
  undefined8 uVar1;
  
  uVar1 = CONCAT44(param_3,param_1);
  if (param_1 == 0) {
    uVar1 = FUN_0c064b8a(0x2c6f02de,0x175,0);
  }
  if (param_2 != 0) {
    *(undefined4 *)(param_2 + 0xc) = 0;
    *(undefined4 *)(param_2 + 0x10) = 0;
    *(undefined2 *)(param_2 + 0x14) = 0;
  }
  FUN_0c2f62d8((int)uVar1,(int)((ulonglong)uVar1 >> 0x20));
  FUN_0c45e964();
  return;
}


