//  @ 0xc456478  (thumb)

int FUN_0c456478(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 extraout_r1;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  
  uVar6 = func_0x0c2fe30c(param_1,0x401);
  iVar1 = (int)uVar6;
  if (iVar1 < 0) {
    func_0x0c06b0e8(3,0x2c77d8b7,0x2c63f68f,0x2c77e63a,param_1);
    iVar5 = -1;
  }
  else {
    iVar4 = 0;
    func_0x0c2fe1f4(iVar1,(int)((ulonglong)uVar6 >> 0x20),0,0,0);
    uVar6 = func_0x0c2fe1f4(iVar1,extraout_r1,0,0,2);
    iVar2 = (int)uVar6;
    func_0x0c2fe1f4(iVar1,(int)((ulonglong)uVar6 >> 0x20),0,0,0);
    if (iVar2 < 0) {
      puVar3 = (undefined4 *)func_0x0c064120();
      func_0x0c06b0e8(3,0x2c77d8d4,0x2c63f68f,0x2c77e63a,*puVar3);
      iVar5 = 0;
    }
    else {
      iVar4 = func_0x0c071170(iVar2);
      if (iVar4 == 0) {
        iVar5 = -2;
      }
      else {
        iVar5 = func_0x0c2ff458(iVar1,iVar4,iVar2);
        if (iVar2 == iVar5) {
          *param_2 = iVar4;
        }
        else {
          func_0x0c06b0e8(3,0x2c77d8f6,0x2c63f68f,0x2c77e63a);
          iVar5 = iVar5 + -3;
        }
      }
    }
    func_0x0c2fdba4(iVar1);
    if ((iVar5 < 0) && (iVar4 != 0)) {
      func_0x0c070790(iVar4);
    }
  }
  return iVar5;
}


