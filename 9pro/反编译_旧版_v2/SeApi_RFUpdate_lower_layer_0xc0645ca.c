// SeApi_RFUpdate_lower_layer @ 0xc0645ca  (thumb)

undefined4 SeApi_RFUpdate_lower_layer(undefined4 param_1,undefined4 param_2,undefined1 *param_3)

{
  undefined1 uVar1;
  undefined8 uVar2;
  
  do {
    uVar1 = *param_3;
    param_3 = param_3 + 1;
    uVar2 = SeApi_WiredEnable_lower_layer(uVar1);
  } while ((int)uVar2 != 0);
  return (int)((ulonglong)uVar2 >> 0x20);
}


