//  @ 0xc452e40  (thumb)

int FUN_0c452e40(undefined4 param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  if (param_2 == 0) {
    func_0x0c06b0e8(3,0x2c64fef1,0x2c77e560,0x2c652ea3);
    iVar3 = 0;
  }
  else {
    if (param_3 != 0) {
      func_0x0c070790(param_3);
    }
    iVar1 = func_0x0c2c8974(param_2,0);
    if (iVar1 == 0) {
      func_0x0c06b0e8(3,0x2c64fef1,0x2c77e560,0x2c77ca1a);
      iVar3 = 0;
    }
    else {
      uVar2 = func_0x0c434888(param_2);
      uVar2 = uVar2 >> 1;
      *param_4 = uVar2 + 7;
      iVar3 = func_0x0c07110c(uVar2 + 7,1);
      if (iVar3 == 0) {
        func_0x0c06b0e8(3,0x2c64fef1,0x2c77e560,0x2c77ca22);
      }
      else {
        func_0x0c06b0e8(4,0x2c77ca2b,0x2c77e560,4,uVar2,*param_4);
        func_0x0c4349f0(iVar3,param_1,4);
        *(char *)(iVar3 + 4) = (char)uVar2 + '\x02';
        *(undefined1 *)(iVar3 + 5) = 0x4f;
        *(char *)(iVar3 + 6) = (char)uVar2;
        func_0x0c4349f0(iVar3 + 7,iVar1,uVar2);
        func_0x0c11f394(iVar3,(short)*param_4);
      }
      func_0x0c070790(iVar1);
    }
  }
  return iVar3;
}


