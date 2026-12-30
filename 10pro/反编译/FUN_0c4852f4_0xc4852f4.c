// FUN_0c4852f4 @ 0xc4852f4  (thumb)

void FUN_0c4852f4(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  if (param_1 == 0) {
    uVar2 = 0x2cbe01ec;
  }
  else if (param_2 == 0) {
    uVar2 = 0x2cbcd084;
  }
  else {
    FUN_0c130d20(6,0x2cba6494,0x2cba4d94,0x2cd23a3c);
    piRam20111724 = (int *)func_0x0c4c7a40(0x1c);
    if (piRam20111724 == (int *)0x0) {
      uVar2 = 0x2cba64ac;
    }
    else {
      func_0x0c4c9520(piRam20111724,0,0x1c);
      piVar1 = piRam20111724;
      *piRam20111724 = param_1;
      piVar1[1] = param_2;
      uVar2 = FUN_0c125c38(0x2cba64b4);
      iVar3 = FUN_0c40a6c4(param_2,uVar2,1,0,0);
      if (iVar3 == 0) {
        uVar2 = 0x2cb32824;
      }
      else {
        func_0x0c4c9188(iVar3,1,0,0);
        piRam20111724[2] = iVar3;
        uVar2 = FUN_0c9a7244(param_2);
        func_0x0c4c89c0(uVar2,0,0);
        func_0x0c4c7c60(uVar2,0,0);
        func_0x0c4c80a0(uVar2,0,0);
        func_0x0c4c93c0(uVar2,0,0);
        func_0x0c4c83f8(uVar2,0,0);
        func_0x0c4c8770(uVar2,0,0);
        func_0x0c4c8628(uVar2,0x150,0x1a8);
        func_0x0c4c9188(uVar2,2,0,0x38);
        func_0x0c4c93c0(uVar2,0x20,0);
        iVar3 = func_0x0c4c8f30(uVar2);
        if (iVar3 != 0) {
          FUN_0c3ff898(iVar3,0x2010ce8c,0xff,0);
          uVar4 = FUN_0c125c38(0x2cba64d4);
          func_0x0c4c9490(iVar3,uVar4);
          func_0x0c4c8420(iVar3,0x144);
          func_0x0c4c9188(iVar3,1,6,0xc);
          piRam20111724[3] = iVar3;
          uVar4 = FUN_0c125c38(0x2cba64ec);
          iVar5 = FUN_0c483748(uVar2,uVar4);
          FUN_0c3ff898(iVar5,0x2010ce80,0xff,0);
          func_0x0c4c8420(iVar5,0x144);
          func_0x0c4c8ef0(iVar5,iVar3,0xd,0,0x14);
          piRam20111724[4] = iVar5;
          uVar4 = FUN_0c125c38(0x2cba6508);
          iVar3 = FUN_0c483748(uVar2,uVar4);
          FUN_0c3ff898(iVar3,0x2010ce80,0xff,0);
          func_0x0c4c8420(iVar3,0x144);
          func_0x0c4c8ef0(iVar3,iVar5,0xd,0,0x14);
          piRam20111724[5] = iVar3;
          uVar4 = FUN_0c125c38(0x2cba6524);
          iVar5 = FUN_0c483748(uVar2,uVar4);
          FUN_0c3ff898(iVar5,0x2010ce80,0xff,0);
          func_0x0c4c8420(iVar5,0x144);
          func_0x0c4c80e8(iVar5,0xcd);
          func_0x0c4c8ef0(iVar5,iVar3,0xd,0,0x14);
          piRam20111724[6] = iVar5;
          return;
        }
        uVar2 = 0x2cba64c8;
      }
    }
  }
  FUN_0c130d20(3,0x2cb88760,0x2cba4d94,0x2cd23a3c,uVar2);
  return;
}


