// FUN_0c4feb04 @ 0xc4feb04  (thumb)

int FUN_0c4feb04(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 auStack_68 [68];
  
  uVar6 = *(undefined4 *)(param_3[1] + 0x1c);
  FUN_0c4f7738(uVar6,*param_3);
  iVar1 = FUN_0c4f7a20(uVar6,param_2);
  if (iVar1 != 0) {
    uVar2 = FUN_0c4f7e94(uVar6,param_2);
    func_0x0c4c8980(auStack_68,0,0x40);
    uVar3 = FUN_0c4f7738(uVar6,param_2);
    uVar4 = FUN_0c4f7af4(uVar3,param_2,9);
    FUN_0c4f9714(uVar6,uVar3,auStack_68,0x40);
    uVar6 = FUN_0c4ffba4(param_1);
    iVar1 = FUN_0c408514(param_1);
    FUN_0c408560(iVar1,0,uVar4,auStack_68,0,0,6);
    *(undefined4 **)(iVar1 + 0x18) = param_3;
    iVar5 = FUN_0c408c60(iVar1);
    if (iVar5 != 0) {
      FUN_0c99f4cc(uVar6,iVar5);
    }
    iVar5 = FUN_0c408c60(iVar1);
    if (iVar5 != 0) {
      FUN_0c99f54c(iVar5,uVar2);
    }
    FUN_0c4ff9e4(iVar1,6);
    iVar5 = FUN_0c408c60(iVar1);
    if (iVar5 == 0) {
      func_0x0c4c83f0(iVar1,&UNK_0c5bea31,7,param_2);
    }
    else {
      func_0x0c4c8960(iVar5,0x4000);
      func_0x0c4c91b0(iVar5,2);
      func_0x0c4c83f0(iVar5,&UNK_0c5bea31,7,param_2);
    }
    FUN_0c4ffe28(iVar1,3);
    return iVar1;
  }
  return 0;
}


