// FUN_0c45e4dc @ 0xc45e4dc  (thumb)

int FUN_0c45e4dc(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_1 == (int *)0x0) {
    FUN_0c130d20(3,0x2cb9b7e4,0x2cb8629c,0x2cd20ea4);
  }
  else {
    if (param_2 == 0) {
      param_2 = 0x2cb31d9c;
    }
    iVar3 = param_1[1];
    param_1[5] = param_2;
    if (*param_1 != 0) {
      if (iVar3 != 0) {
LAB_0c45e4fa:
        func_0x0c4c9490(iVar3,param_2);
        iVar1 = FUN_0c3fb834();
        if (iVar1 != 0) {
          func_0x0c4c9160(iVar3,2,0);
        }
        FUN_0c9882bc(iVar3);
        return iVar3;
      }
      iVar3 = func_0x0c4c8f30();
      uVar2 = func_0x0c4c9468(0x14);
      func_0x0c4c7bb8(iVar3,uVar2,0);
      func_0x0c4c8830(iVar3,(char)param_1[0xd],0);
      func_0x0c4c8628(iVar3,param_1[8],param_1[9]);
      func_0x0c4c8420(iVar3,0x144);
      func_0x0c4c9188(iVar3,(char)param_1[10],param_1[0xb],param_1[0xc]);
      func_0x0c4c8bf8(iVar3,3);
      if (iVar3 != 0) {
        param_2 = param_1[5];
        goto LAB_0c45e4fa;
      }
      FUN_0c130d20(3,0x2cb9b800,0x2cb8629c,0x2cd20eb8);
    }
    FUN_0c130d20(3,0x2cb9b820,0x2cb8629c,0x2cd20ea4);
  }
  return 0;
}


