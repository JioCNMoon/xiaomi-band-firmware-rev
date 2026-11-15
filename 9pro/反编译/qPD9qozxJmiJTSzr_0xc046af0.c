// qPD9qozxJmiJTSzr @ 0xc046af0  (thumb)

uint qPD9qozxJmiJTSzr(int param_1,undefined1 param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 uStack_3c;
  ushort uStack_38;
  undefined2 uStack_36;
  undefined1 *puStack_34;
  int iStack_30;
  undefined1 uStack_2c;
  undefined1 auStack_2b [19];
  
  uStack_2c = param_2;
  func_0x0c4349f0(auStack_2b,param_3,param_4);
  iVar3 = 5;
  uStack_3c = *(undefined4 *)(*(byte **)(param_1 + 0x2c) + 4);
  iStack_30 = param_4 + 1;
  uStack_38 = (ushort)**(byte **)(param_1 + 0x2c);
  uStack_36 = 0;
  puStack_34 = &uStack_2c;
  do {
    puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x2c) + 8);
    uVar2 = (**(code **)*puVar1)(puVar1,&uStack_3c,1);
    if (-1 < (int)uVar2) break;
    func_0x0c06b0e8(1,0x2c5dacb9,uVar2);
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return uVar2 & (int)uVar2 >> 0x1f;
}


