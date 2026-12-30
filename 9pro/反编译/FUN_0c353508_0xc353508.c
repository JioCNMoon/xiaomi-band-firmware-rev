// FUN_0c353508 @ 0xc353508  (thumb)

void FUN_0c353508(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  
  uVar2 = FUN_0c152346(param_3,param_4,uRam200d59c4);
  puVar1 = (undefined4 *)uVar2;
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0c14b15c(param_1,(int)((ulonglong)uVar2 >> 0x20),*puVar1,puVar1[1],param_5);
  }
  return;
}


