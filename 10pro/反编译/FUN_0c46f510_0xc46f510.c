// FUN_0c46f510 @ 0xc46f510  (thumb)

void FUN_0c46f510(int param_1,int param_2,uint param_3)

{
  undefined3 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  if (param_1 == 0) {
    uVar5 = 0x2cbcd084;
  }
  else {
    iVar2 = func_0x0c4c86e0(param_1,0);
    if (iVar2 == 0) {
      uVar5 = 0x2cb9f45c;
    }
    else {
      iVar3 = func_0x0c4c86e0(iVar2,0);
      iVar4 = func_0x0c4c86e0(iVar2,1);
      iVar2 = func_0x0c4c86e0(iVar2,2);
      if (iVar3 == 0) {
        uVar5 = 0x2cb9f468;
      }
      else if (iVar4 == 0) {
        uVar5 = 0x2cb9f474;
      }
      else {
        if (iVar2 != 0) {
          uVar1 = func_0x0c4c9448(iVar3,0x20000,0x52);
          func_0x0c4c7ef0(iVar3,param_3);
          func_0x0c4c7ef0(iVar4,param_3);
          if (param_2 == 1) {
            if (param_3 < 0x32) {
              func_0x0c4c7fa0(iVar2,0x2cb9f48c);
              uVar1 = 0x222222;
            }
            else {
              if (param_3 == 0x32) {
                uVar5 = 0x2cb9f4c0;
              }
              else {
                uVar5 = 0x2cb9f4f0;
              }
              func_0x0c4c7fa0(iVar2,uVar5);
            }
            func_0x0c4c85c8(iVar2,uVar1,0);
            func_0x0c4c7d08(iVar2,0xff,0);
          }
          return;
        }
        uVar5 = 0x2cb9f480;
      }
    }
  }
  FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd21fd4,uVar5);
  return;
}


