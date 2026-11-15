// bluelet_advertising_stop @ 0xc05748c  (thumb)

undefined4 bluelet_advertising_stop(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  
  uVar3 = CONCAT44(param_3,param_1);
  if (param_1 == 0) {
    uVar3 = func_0x0c064b8a(0x2c5dd0e4,0x1200,0);
  }
  iVar2 = *(int *)uVar3;
  if ((iVar2 == 1) || (iVar2 == 3)) {
    func_0x0c4349f0((int *)uVar3 + 0x17,(int)((ulonglong)uVar3 >> 0x20),0xc);
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffffffea;
  }
  return uVar1;
}


