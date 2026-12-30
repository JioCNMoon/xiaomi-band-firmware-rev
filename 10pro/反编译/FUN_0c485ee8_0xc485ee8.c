// FUN_0c485ee8 @ 0xc485ee8  (thumb)

void FUN_0c485ee8(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (param_1 == 0) {
    uVar4 = 0x2cbe01ec;
  }
  else if (param_2 == 0) {
    uVar4 = 0x2cbcd084;
  }
  else {
    FUN_0c130d20(6,0x2cba67c8,0x2cba4d94,0x2cd23b24);
    piRam201117a0 = (int *)func_0x0c4c7a40(0x14);
    if (piRam201117a0 == (int *)0x0) {
      uVar4 = 0x2cba67e0;
    }
    else {
      func_0x0c4c9520(piRam201117a0,0,0x14);
      piVar1 = piRam201117a0;
      *piRam201117a0 = param_1;
      piVar1[1] = param_2;
      func_0x0c4c91b0(param_2,0x10);
      iVar2 = func_0x0c4c8d58(param_2,0);
      if (iVar2 == 0) {
        uVar4 = 0x2cba67e8;
      }
      else {
        func_0x0c4c7fa0(iVar2,0x2cba67f4);
        func_0x0c4c9188(iVar2,2,0,0x50);
        piRam201117a0[2] = iVar2;
        iVar3 = func_0x0c4c8f30(param_2);
        if (iVar3 == 0) {
          uVar4 = 0x2cba6818;
        }
        else {
          FUN_0c3ff898(iVar3,0x2010cf10,0xff,0);
          func_0x0c4c8bf8(iVar3,0);
          func_0x0c4c8420(iVar3,0x130);
          func_0x0c4c8918(iVar3,1,0);
          func_0x0c4c8830(iVar3,2,0);
          uVar4 = FUN_0c125c38(0x2cba6828);
          func_0x0c4c9490(iVar3,uVar4);
          func_0x0c4c8ef0(iVar3,iVar2,0xe,0,0x10);
          piRam201117a0[3] = iVar3;
          iVar2 = FUN_0c483614(param_2,0x2cba5fe0);
          if (iVar2 != 0) {
            func_0x0c4c9188(iVar2,5,0,0xfffffffc);
            func_0x0c4c83f0(iVar2,&UNK_0c545eb1,7,0);
            piRam201117a0[4] = iVar2;
            return;
          }
          uVar4 = 0x2cba6470;
        }
      }
    }
  }
  FUN_0c130d20(3,0x2cb88760,0x2cba4d94,0x2cd23b24,uVar4);
  return;
}


