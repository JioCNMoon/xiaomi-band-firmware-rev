// FUN_0c189b00 @ 0xc189b00  (thumb)

void FUN_0c189b00(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint auStack_80 [3];
  undefined4 uStack_74;
  undefined1 auStack_70 [12];
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  undefined1 auStack_44 [12];
  int iStack_38;
  int iStack_34;
  int iStack_30;
  
  uVar2 = *(uint *)(param_1 + 0x4c);
  uVar1 = *(uint *)(*(int *)(param_1 + 0x48) + 0x10);
  if ((uVar1 <= uVar2) || (param_2 < uVar1)) {
    func_0x0c4349c0(auStack_70,0,0x2c);
    func_0x0c4349c0(auStack_44,0,0x2c);
    auStack_80[1] = 0;
    uStack_74 = 0;
    auStack_80[0] = uVar2;
    auStack_80[2] = param_2;
    FUN_0c187214(auStack_80,auStack_70);
    FUN_0c187214(auStack_80 + 2,auStack_44);
    if ((iStack_5c == iStack_30) && ((iStack_60 == iStack_34 && (iStack_64 == iStack_38)))) {
      return;
    }
  }
  FUN_0c189af0(param_1);
  *(undefined1 *)(param_1 + 0x50) = 1;
  return;
}


