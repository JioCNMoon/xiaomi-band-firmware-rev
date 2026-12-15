// FUN_0c824700 @ 0xc824700  (thumb)

void FUN_0c824700(undefined4 param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (param_2 == 0) {
    return;
  }
  if (param_3 != 0) {
    FUN_0c824b84();
    puVar1 = (undefined4 *)FUN_0c8d2c38(param_3);
    if (puVar1 != (undefined4 *)0x0) {
      iVar2 = FUN_0c8d4504(param_2,*puVar1,&UNK_0c824ad1,puVar1);
      if (iVar2 < 0) {
        FUN_0ca4ef40(3,0,0x2ccb1674,0x2ccb1358,0x2cdecba8);
      }
      FUN_0c824bd4(puVar1);
      FUN_0c8d2c58(param_3,puVar1);
      if (iRam201156cc != 0) {
        FUN_0ca57f88();
        iRam201156cc = 0;
      }
      uRam201156c8 = 0;
      if (iRam201156d4 != 0) {
        FUN_0ca57f88();
        iRam201156d4 = 0;
      }
      uRam201156d0 = 0;
      uRam201156b4 = 0;
      uRam201156a0 = 0;
      return;
    }
    FUN_0ca4ef40(3,0,0x2ccb1650,0x2ccb1358,0x2cdecba8,param_3);
  }
  return;
}


