// FUN_0ca84e0c @ 0xca84e0c  (thumb)

int FUN_0ca84e0c(int param_1,uint param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  if ((int)param_2 < 0) {
    iVar1 = -100;
  }
  else {
    uVar2 = *(uint *)(param_3 + 4);
    if (uVar2 == 0) {
LAB_0ca84ef4:
      iVar1 = -0x60;
    }
    else {
      uVar5 = 0;
      uVar7 = 0;
      iVar1 = *(int *)(param_3 + 8);
      uVar6 = param_2;
      while( true ) {
        uVar3 = (uint)*(byte *)(iVar1 + uVar5);
        if (uVar7 == 0) goto LAB_0ca84e7a;
        uVar7 = uVar3 & 0x7f | uVar7 << 7;
        if (-1 < (int)(uVar3 << 0x18)) break;
LAB_0ca84ebc:
        uVar5 = uVar5 + 1;
        if (uVar2 <= uVar5) {
          if (uVar7 == 0) {
LAB_0ca84ee8:
            return param_2 - uVar6;
          }
          goto LAB_0ca84ef4;
        }
        if (0x1ffffff < uVar7) {
          return -0x68;
        }
      }
      if (param_2 != uVar6) goto LAB_0ca84ed4;
LAB_0ca84e4c:
      for (uVar7 = FUN_0ca46938(param_1,uVar6,0x2cd02ee0,0x32,uVar7 - 0x50); 1 < (int)uVar7;
          uVar7 = FUN_0ca46938(param_1,uVar6,0x2cbe9620,uVar7)) {
        while( true ) {
          if (uVar6 <= uVar7) goto LAB_0ca84eb0;
          uVar2 = *(uint *)(param_3 + 4);
          uVar5 = uVar5 + 1;
          uVar6 = uVar6 - uVar7;
          param_1 = param_1 + uVar7;
          if (uVar2 <= uVar5) goto LAB_0ca84ee8;
          iVar1 = *(int *)(param_3 + 8);
          uVar3 = (uint)*(byte *)(iVar1 + uVar5);
LAB_0ca84e7a:
          if (uVar3 == 0x80) {
            return -0x68;
          }
          uVar7 = uVar3 & 0x7f;
          if ((int)(uVar3 << 0x18) < 0) goto LAB_0ca84ebc;
          if (param_2 != uVar6) break;
          if (0x4f < uVar7) goto LAB_0ca84e4c;
          if (uVar7 < 0x28) {
            uVar4 = 0x30;
          }
          else {
            uVar7 = uVar7 - 0x28;
            uVar4 = 0x31;
          }
          uVar7 = FUN_0ca46938(param_1,uVar6,0x2cd02ee0,uVar4,uVar7);
          if ((int)uVar7 < 2) goto LAB_0ca84eb0;
        }
LAB_0ca84ed4:
      }
LAB_0ca84eb0:
      iVar1 = -0xb;
    }
  }
  return iVar1;
}


