// FUN_0c8a4ed8 @ 0xc8a4ed8  (thumb)

void FUN_0c8a4ed8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_24;
  
  uStack_24 = 0;
  iRam200eb214 = FUN_0c913344(0x32);
  if (iRam200eb214 != 0) {
    iRam200eb218 = FUN_0c913344(0x32);
    if (iRam200eb218 != 0) {
      FUN_0c86b748(param_1,param_2,param_3);
      (*pcRam200eade8)(&uStack_24);
      uRam200eaefc = 0x200eade0;
      (*pcRam200eb220)(param_4);
      (**(code **)(iRam200eade4 + 0x30))(0);
      return;
    }
  }
  FUN_0c913370(0);
  return;
}


