// creat_row_to_list @ 0xc172962  (thumb)

undefined8
creat_row_to_list(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 extraout_r1;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  uVar5 = 0x88;
  uVar6 = param_3;
  uVar7 = param_4;
  uVar4 = func_0x0c14ec14();
  iVar2 = (int)((ulonglong)uVar4 >> 0x20);
  uVar1 = (undefined4)uVar4;
  if (iVar2 != 6) {
    uVar4 = func_0x0c152312(param_1,iVar2,uVar1,iVar2,uVar5);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    if ((int)uVar4 == 0) {
      func_0x0c14c0d0(param_1,uVar5,uVar1,iVar2);
      uVar4 = FUN_0c172638(param_1,extraout_r1,param_3,param_4,1,&stack0x00000000,uVar6,uVar7,
                           param_2);
    }
    else {
      uVar4 = func_0x0c15e496(param_1,uVar5,uVar1,iVar2,param_3,param_4,1,&stack0x00000000);
      uVar3 = (uint)((ulonglong)uVar4 >> 0x20);
      if ((uVar3 != 0xffffffff) && ((uVar3 & 0xfffffffb) != 2)) {
        func_0x0c14c0d0(param_1,uVar3,(int)uVar4,uVar3);
        uVar4 = func_0x0c14d222(param_1,0x2c6636ff);
      }
    }
  }
  return uVar4;
}


