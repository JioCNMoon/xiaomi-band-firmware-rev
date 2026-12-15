// FUN_0c71ac58 @ 0xc71ac58  (thumb)

undefined4 FUN_0c71ac58(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_ec [204];
  
  if ((param_1 == 0) || (param_2 < 1)) {
    FUN_0ca4ef40(3,0,0x2cc7e344,0x2cc7e328,0x2cdd6f54);
  }
  else {
    iVar1 = FUN_0ca46f2c(0x2cc7e540,0x2cc7e55c);
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2cc7e564,0x2cc7e328,0x2cdd6f54);
    }
    else {
      iVar2 = FUN_0ca46f2c(0x2cc7e5b8,0x2cc7e624);
      if (iVar2 == 0) {
        FUN_0ca4ef40(3,0,0x2cc7e57c,0x2cc7e328,0x2cdd6f54);
        FUN_0ca47014(iVar1);
      }
      else {
        iVar5 = 0;
LAB_0c71ac92:
        iVar3 = FUN_0c71a6c4(auStack_ec,iVar1);
        while (iVar4 = param_1, iVar3 != 0) {
          while( true ) {
            iVar3 = func_0x0c597140(auStack_ec,iVar4);
            iVar4 = iVar4 + 0x36;
            if (iVar3 == 0) break;
            if (iVar4 == param_2 * 0x36 + param_1) {
              FUN_0c71a950(auStack_ec,iVar2);
              goto LAB_0c71ac92;
            }
          }
          iVar5 = iVar5 + 1;
          iVar3 = FUN_0c71a6c4(auStack_ec,iVar1);
        }
        FUN_0ca47014(iVar1);
        FUN_0ca47014(iVar2);
        if (iVar5 == 0) {
          FUN_0ca46c70(0x2cc7e5b8);
        }
        else {
          iVar1 = FUN_0ca46c70(0x2cc7e540);
          if (iVar1 == 0) {
            iVar1 = FUN_0ca28f60(0x2cc7e5b8,0x2cc7e540);
            if (iVar1 == 0) {
              FUN_0ca4ef40(6,0,0x2cc7e62c,0x2cc7e328,0x2cdd6f54,iVar5);
              return 0;
            }
            FUN_0ca4ef40(3,0,0x2cc7e5d8,0x2cc7e328,0x2cdd6f54);
          }
          else {
            FUN_0ca4ef40(3,0,0x2cc7e5a0,0x2cc7e328,0x2cdd6f54);
          }
        }
      }
    }
  }
  return 0xffffffff;
}


