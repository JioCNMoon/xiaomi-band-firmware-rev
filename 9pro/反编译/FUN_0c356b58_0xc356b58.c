//  @ 0xc356b58  (thumb)

int FUN_0c356b58(undefined4 param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  
  uVar1 = func_0x0c14bbb4();
  uVar3 = 1;
  uVar2 = func_0x0c15235c(param_1);
  func_0x0c35baf8(param_1,(int)((ulonglong)uVar2 >> 0x20),(int)uVar1,(int)((ulonglong)uVar1 >> 0x20)
                  ,uVar3);
  if ((int)uVar2 == 0) {
    func_0x0c35e5e0(3,0x2c6aaf8d,0x2c70a9f8,0x2a,0x2c70aa6c,0x2c70aa27,0x2c5e8ede,0x2c70aa0c);
    func_0x0c064b8a(0x2c70aa83,0x2a,0);
  }
  return (int)uVar2;
}


