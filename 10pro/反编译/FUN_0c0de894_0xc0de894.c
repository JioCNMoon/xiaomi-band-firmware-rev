// FUN_0c0de894 @ 0xc0de894  (thumb)

uint FUN_0c0de894(int param_1,undefined4 param_2,uint param_3)

{
  bool bVar1;
  uint unaff_r4;
  byte bVar2;
  undefined4 uVar3;
  
  FUN_0c0e72b0(0,2);
  if (param_3 < uRam200ee7dc) {
    uVar3 = FUN_0c124180(0x2cb237c8,0x1f6,0);
  }
  else {
    unaff_r4 = FUN_0c146944(0x200ee7c8);
    if (-1 < (int)unaff_r4) {
      func_0x0c4c8fd8();
      bVar2 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar3 = getBasePriority();
        bVar2 = (byte)uVar3;
      }
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(0x80);
      }
      func_0x0c4c8460(0,param_1 + -0x28000000,param_2,param_3,1);
      func_0x0c4c7ee0(0,1);
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority((uint)bVar2);
      }
      func_0x0c4c8fd8();
      if (unaff_r4 == 0) {
        FUN_0c1470d0(0x200ee7c8);
      }
      else {
        FUN_0c130d20(4,0x2cb23874,0x2ccbdddc,param_1,param_2,param_3,0,unaff_r4);
        FUN_0c1470d0(0x200ee7c8);
        param_3 = 0xffffffff;
      }
      return param_3;
    }
    uVar3 = 4;
  }
  FUN_0c130d20(uVar3,0x2cb23810,0x2ccbdddc);
  return unaff_r4;
}


