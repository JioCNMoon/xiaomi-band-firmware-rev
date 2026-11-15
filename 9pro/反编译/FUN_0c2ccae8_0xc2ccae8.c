//  @ 0xc2ccae8  (thumb)

void FUN_0c2ccae8(undefined4 param_1,int param_2,int param_3)

{
  ushort uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 auStack_38 [32];
  
  if (param_3 == 0) {
    uVar1 = func_0x0c1d7f7a(0x200a28ac);
    uVar3 = (uint)uVar1;
  }
  else {
    uVar3 = FUN_0c2cca2c();
  }
  uVar2 = func_0x0c0645fa(0x2c6dd050,0x2c6dd044,uVar3);
  func_0x0c068350(auStack_38,0x20,uVar2,uVar3);
  func_0x0c1f6ae4(param_2,0,*(undefined4 *)(param_3 * 4 + 0x200d0228),auStack_38,0,1);
  if (*(int *)(param_2 + 0x50) != 0) {
    func_0x0c1c308a(*(int *)(param_2 + 0x50),1,0);
  }
  func_0x0c1c11e4(param_2,&UNK_0c34c68d);
  func_0x0c1c1158(param_2,&UNK_0c34c68d,7,param_3);
  return;
}


