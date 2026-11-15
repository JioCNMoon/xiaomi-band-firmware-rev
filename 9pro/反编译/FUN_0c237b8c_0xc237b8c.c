//  @ 0xc237b8c  (thumb)

ulonglong FUN_0c237b8c(int param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  ulonglong uVar6;
  int iVar7;
  undefined4 *puStack_54;
  undefined2 uStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_20;
  undefined *puStack_1c;
  
  uVar2 = *(undefined4 *)(param_3 + 0x24);
  uVar3 = (uint)*(byte *)(param_3 + 0x20);
  uVar4 = *(undefined4 *)(param_3 + 0x2c);
  uVar5 = (uint)*(byte *)(param_3 + 0x10);
  iVar7 = param_4;
  func_0x0c06b0e8(6,0x2c6a5008,0x2c6a5183,0x2c6a8755,param_1,param_2,uVar5,param_4,uVar4,uVar3,uVar2
                 );
  if ((param_4 != 0) && (*(char *)(param_3 + 0x10) != '\0')) {
    uVar1 = (param_1 + 0x18) * 0x3c + param_2;
    param_2 = 0x3c;
    func_0x0c486984(uVar1 - 10,((int)uVar1 >> 0x1f) - (uint)(uVar1 < 10),0x3c,0);
    param_1 = 0x18;
    func_0x0c486984();
    func_0x0c06b0e8(6,0x2c6a5073,0x2c6a5183,0x2c6a8755,param_1,param_2,uVar5,iVar7,uVar4,uVar3,uVar2
                   );
  }
  uStack_4c = 0;
  puStack_1c = &UNK_0c2bba55;
  puStack_54 = &uStack_4c;
  uStack_50 = 0x101;
  iStack_48 = param_2;
  iStack_44 = param_1;
  iStack_20 = param_3;
  uVar6 = func_0x0c3ba268(&puStack_54);
  func_0x0c06b0e8(6,0x2c6a5091,0x2c6a5183,0x2c6a8755,uVar6,param_1,param_2,uStack_50._1_1_,uVar3,
                  uVar2);
  return uVar6 & 0xffffffff;
}


