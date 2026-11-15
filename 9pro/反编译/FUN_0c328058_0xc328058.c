//  @ 0xc328058  (thumb)

void FUN_0c328058(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined1 auStack_24 [6];
  undefined2 uStack_1e;
  undefined1 uStack_1c;
  
  if ((param_1 == 0) || (iVar2 = translateX(*(undefined4 *)(param_3 + 8),0), iVar2 == 0)) {
    uVar1 = 0;
  }
  else {
    iVar3 = func_0x0c312630(iVar2 + 0x110,0,1,param_3);
    uVar5 = *(uint *)(iVar2 + 0x108);
    if ((iVar3 == 0) && ((uVar5 & 3) != 3)) {
      func_0x0c070790(*(undefined4 *)(param_3 + 8));
      uVar4 = func_0x0c071170(0x3c);
      *(undefined4 *)(param_3 + 8) = uVar4;
      func_0x0c4349c0(uVar4,0,0x3c);
      func_0x0c30e788(iVar2 + 0x110,param_3);
      if ((*(uint *)(iVar2 + 0x108) & 1) == 0) {
        func_0x0c4349f0(auStack_24,iVar2,6);
        uStack_1c = 0;
        uStack_1e = 0x200;
        if (iRam200d4eac == 0) {
          FUN_0c327520(iVar2,0x100);
        }
        else {
          uVar4 = FUN_0c322858(iVar2,0x10000600,auStack_24,9,&UNK_0c3a7521);
          func_0x0c316b88(iRam200d4eac,&UNK_0c3a06a5,&UNK_0c3977b1,uVar4,1);
        }
        FUN_0c327020(auStack_24,*(undefined4 *)(param_3 + 8),1);
        return;
      }
      FUN_0c31aa6c(iVar2,iVar2,&UNK_0c3a791d);
      return;
    }
    uVar1 = uVar5 & 3;
    if (uVar1 != 3) {
      uVar1 = (uVar5 & 1) << 1;
    }
  }
  if (*(code **)(param_3 + 4) != (code *)0x0) {
    (**(code **)(param_3 + 4))(uVar1,*(undefined4 *)(param_3 + 8));
  }
  func_0x0c070790(*(undefined4 *)(param_3 + 8));
  func_0x0c070790(param_3 + -8);
  return;
}


