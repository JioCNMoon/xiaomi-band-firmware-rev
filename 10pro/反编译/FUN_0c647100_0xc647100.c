// FUN_0c647100 @ 0xc647100  (thumb)

void FUN_0c647100(undefined4 param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0c2e8f98();
  FUN_0c130d20(6,0x2cc13398,0x2cb9da58,0x2cd4a174,uVar1,param_3,param_4,cRam201264ca);
  if (cRam201264ca == '\0') {
    if (param_2 == 1) {
      if (param_3 == 0) {
        FUN_0c646b68(0xe,param_1);
      }
      else if (param_3 == 2) {
        if (param_4 == 0) {
          FUN_0c646b68(0xc,param_1);
        }
        else {
          FUN_0c646b68(0xd,param_1);
        }
      }
    }
    else if (param_2 == 0) {
      if (param_3 == 0) {
        FUN_0c646b68(0xb,param_1);
        return;
      }
      if (param_3 == 2) {
        FUN_0c646b68(10,param_1);
      }
    }
  }
  return;
}


