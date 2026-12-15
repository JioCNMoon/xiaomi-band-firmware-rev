// FUN_0ca6d9dc @ 0xca6d9dc  (thumb)

undefined4 FUN_0ca6d9dc(undefined4 param_1,int *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (cRam20138ab9 == '\0') {
    func_0x0cbbb020(0,0,&uStack_24,&uStack_20,&uStack_1c);
    uVar2 = func_0x0cbbb1b0(1,0,0x28ff8000,0x2000,uStack_24,uStack_20,uStack_1c,uStack_20,0);
    if ((uVar2 & 0xf7) != 0) {
      FUN_0ca4ef40(3,0,0x2ccffb38,uVar2);
      return 0xfffffffb;
    }
    cRam20138ab9 = '\x01';
  }
  iVar1 = func_0x0cbbaf78(1,0x28ff8000,param_2,param_3);
  if (iVar1 == 0) {
    if (param_3 < 8) {
      FUN_0ca4ef40(4,0,0x2ccffba0);
      func_0x0cbbb510(param_2,0,param_3);
      return 0;
    }
    if (*param_2 == -0x54545455) {
      return 0;
    }
    FUN_0ca4ef40(4,0,0x2ccffba0);
  }
  else {
    FUN_0ca4ef40(4,0,0x2ccffb68,iVar1);
    if (param_3 < 8) {
      func_0x0cbbb510(param_2,0,param_3);
      return 0;
    }
  }
  *param_2 = -0x54545455;
  param_2[1] = -1;
  return 0;
}


