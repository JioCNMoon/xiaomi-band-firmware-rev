// FUN_0c403aac @ 0xc403aac  (FUN_0c3a2658)

void FUN_0c403aac(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_70 [4];
  int iStack_6c;
  int aiStack_68 [4];
  undefined *puStack_58;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  
  if ((short)param_1[2] != 1) {
    if ((short)param_1[2] == 2) {
      uVar1 = func_0x0c4c7a90();
      func_0x0c4c7b50(uVar1,auStack_70);
      if (5 < iRam2010d398 - iStack_6c) {
        iVar3 = *param_1;
        iVar2 = func_0x0c9b2f3c();
        if (iVar2 == 2) {
          func_0x0c4c8930(aiStack_68);
          uStack_44 = 0;
          uStack_48 = 0x1c05a16d;
          aiStack_68[1] = 0xc4c36b1;
          uStack_40 = 0x80000000;
          uStack_3c = 0xffffff9c;
          uStack_38 = 200;
          puStack_58 = &UNK_0c4c3a61;
          aiStack_68[0] = iVar3;
          func_0x0c4c7ce0(aiStack_68);
          func_0x0c9b39e0(0x2cb88b0c);
        }
        else {
          uRam200cec70 = 0xffffff9c;
          if (*(code **)(iVar3 + 0x68) != (code *)0x0) {
            (**(code **)(iVar3 + 0x68))(iVar3,1);
          }
          uRam2010d39c = 0;
          func_0x0c4c8de8(iVar3);
          if (iVar3 == iRam2010d42c) {
            iRam2010d42c = 0;
            func_0x0c2239dc(0x2010d3a0);
          }
        }
      }
    }
    return;
  }
  uVar1 = func_0x0c4c7a90();
  func_0x0c4c7b50(uVar1,auStack_70);
  iRam2010d398 = iStack_6c;
  return;
}


