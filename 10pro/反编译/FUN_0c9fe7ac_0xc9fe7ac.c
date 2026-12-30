// FUN_0c9fe7ac @ 0xc9fe7ac  (thumb)

int FUN_0c9fe7ac(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int aiStack_24 [2];
  
  aiStack_24[0] = 0;
  if ((((param_1 != 0) && (param_2 != 0)) && (param_3 != 0)) && (param_4 != 0)) {
    iVar1 = FUN_0c9fe3bc();
    if (iVar1 != 0) {
      iVar1 = FUN_0c9fe55c(param_1);
      if (iVar1 != 0) {
        FUN_0c129b1c();
        iVar2 = FUN_0c2db604(aiStack_24,param_1,6);
        if (iVar2 == 0) {
          iVar2 = FUN_0c2dbfbc(aiStack_24[0],param_2,0xffffffff,param_3,param_4,0);
          if (iVar2 == 0) {
            if (aiStack_24[0] != 0) {
              FUN_0c2dbf18();
            }
            goto LAB_0c9fe828;
          }
        }
        if (aiStack_24[0] != 0) {
          FUN_0c2dbf18();
        }
        param_4 = 0;
LAB_0c9fe828:
        FUN_0c144f08(iVar1);
        return param_4;
      }
      FUN_0c130d20(3,0x2ccbd568,0x2cc101d8,0x2cdc3fd0);
    }
    if (aiStack_24[0] != 0) {
      FUN_0c2dbf18();
    }
  }
  return 0;
}


