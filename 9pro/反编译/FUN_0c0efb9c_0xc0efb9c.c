//  @ 0xc0efb9c  (thumb)

void FUN_0c0efb9c(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,char param_5,
                 undefined4 param_6,undefined1 param_7)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uStack_44 = uRam2c6494c8;
  uStack_40 = uRam2c6494cc;
  uStack_3c = uRam2c6494d0;
  uStack_38 = uRam2c6494d4;
  uStack_34 = uRam2c6494d8;
  uStack_30 = uRam2c6494dc;
  uStack_2c = uRam2c6494e0;
  iVar1 = func_0x0c071170(0x100);
  if (iVar1 != 0) {
    func_0x0c4349f0((int)&uStack_44 + 1,param_1,6);
    uStack_40 = CONCAT13((char)param_3,(undefined3)uStack_40);
    if (param_3 != 0) {
      uStack_3c = param_4;
    }
    uStack_44 = CONCAT31(uStack_44._1_3_,param_7);
    uStack_30 = CONCAT31(uStack_30._1_3_,param_5);
    uStack_38 = CONCAT22(uStack_38._2_2_,4);
    if (param_5 != '\0') {
      uStack_2c = param_6;
    }
    uStack_34 = param_2;
    iVar2 = func_0x0c3b5020(1,3,&uStack_44,0x1c,iVar1,0x100);
    if (iVar2 != 0) {
      func_0x0c454e8c(iVar1,iVar2);
    }
    func_0x0c070790(iVar1);
  }
  return;
}


