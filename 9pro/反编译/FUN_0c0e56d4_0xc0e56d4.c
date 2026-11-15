//  @ 0xc0e56d4  (thumb)

void FUN_0c0e56d4(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4,
                 short *param_5,ushort param_6,short param_7)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined2 uStack_3c;
  undefined1 auStack_3a [6];
  undefined2 uStack_34;
  undefined2 uStack_32;
  int iStack_30;
  short sStack_2c;
  
  uVar1 = func_0x0c0e9008(param_2,1);
  uStack_3c = (undefined2)uVar1;
  func_0x0c4349f0(auStack_3a,param_2);
  iVar4 = *param_4;
  uVar3 = iVar4 - 1;
  if (uVar3 < 0xe) {
    if (((uVar3 < 6) && (iVar2 = func_0x0c0e8f18(), iVar2 != 0)) && (cRam200ba49d == '\0')) {
      func_0x0c06b0e8(3,0x2c6401e3,0x2c640109,0x2c6412eb);
    }
    else {
      if ((iVar4 == 4) && (param_7 == 2)) {
        if (*param_5 == 1) {
          func_0x0c06b0e8(6,0x2c640227,0x2c640109,0x2c6412eb);
          func_0x0c4ce900(uVar1,0x2c640246,1,&UNK_0c165559);
        }
        else {
          func_0x0c06b0e8(6,0x2c640250,0x2c640109,0x2c6412eb);
          func_0x0c4ce900(uVar1,0x2c640246,0,&UNK_0c165559);
          func_0x0c0ea0cc(0x25,0);
          func_0x0c4cd680(0x44,&uStack_3c);
        }
        func_0x0c0f4b34(1,0);
        func_0x0c0ed5a4(uVar1,0);
      }
      uStack_34 = (undefined2)*param_4;
      uStack_32 = 0;
      sStack_2c = param_7;
      iVar4 = func_0x0c071170(param_7);
      if (iVar4 == 0) {
        return;
      }
      func_0x0c4349f0(iVar4,(uint)param_6 + (int)param_5,param_7);
      iStack_30 = iVar4;
      func_0x0c4cd680(0x40,&uStack_3c);
      func_0x0c070790(iVar4);
    }
    func_0x0c0f0790(param_2,param_3,0);
  }
  return;
}


