// FUN_0c188090 @ 0xc188090  (thumb)

bool FUN_0c188090(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  bool bVar4;
  int iVar5;
  undefined4 uStack_38;
  undefined1 auStack_34 [24];
  
  iVar5 = *(int *)(*(int *)(param_1 + 4) + 0x3b8);
  uStack_38 = 0;
  func_0x0c513950(&uStack_38,0x2c7cd844,param_2);
  uVar1 = FUN_0c17fd9c(uStack_38);
  func_0x0c5131a8(auStack_34,uVar1,uStack_38);
  iVar2 = func_0x0c5138d0(auStack_34,0x2c7cd844,param_2);
  if (iVar2 == 0) {
    FUN_0c06b0e8(3,0x2c670e4e,0x2c670e35);
    FUN_0c17fdac(uVar1);
    bVar4 = false;
  }
  else {
    uVar3 = *(undefined4 *)(iVar5 + 0x14);
    if (param_3 == (undefined4 *)0x0) {
      iVar2 = FUN_0c3b9cb4(uVar3,10,uVar1,uStack_38,&UNK_0c208055,param_1);
    }
    else {
      iVar2 = FUN_0c3b9c3c(uVar3,10,uVar1,uStack_38,*param_3,&UNK_0c208055,param_1);
    }
    FUN_0c17fdac(uVar1);
    bVar4 = iVar2 == 0;
  }
  return bVar4;
}


