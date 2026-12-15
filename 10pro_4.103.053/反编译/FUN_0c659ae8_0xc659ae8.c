// FUN_0c659ae8 @ 0xc659ae8  (thumb)

void FUN_0c659ae8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_9c [64];
  undefined1 auStack_5c [64];
  undefined1 uStack_1c;
  
  iVar2 = func_0x0c596910(0x360);
  iRam20106c54 = iVar2;
  if (iVar2 != 0) {
    func_0x0c595e30(iVar2 + 0x5c,param_3,0x2a8);
    *(undefined4 *)(iVar2 + 4) = param_2;
    *(undefined4 *)(iVar2 + 0x34c) = 0x65;
    func_0x0c596e18(auStack_9c,0,0x81);
    FUN_0ca4ecfc(auStack_9c,0x2cc571d4,0x40);
    FUN_0ca4ecfc(auStack_5c,iRam20106c54 + 0x5c,0x40);
    iVar2 = iRam20106c54;
    uStack_1c = 3;
    uVar3 = FUN_0c657ad4(auStack_9c);
    iVar1 = iRam20106c54;
    *(undefined4 *)(iVar2 + 8) = uVar3;
    (**(code **)(*(int *)(iVar1 + 8) + 0x3c))(*(int *)(iVar1 + 8),&UNK_0c659d19,param_2,0);
    (**(code **)(*(int *)(iRam20106c54 + 8) + 0x4c))(*(int *)(iRam20106c54 + 8),0xc659bd1,param_2,0)
    ;
    (**(code **)(*(int *)(iRam20106c54 + 8) + 0x50))(*(int *)(iRam20106c54 + 8),0xc658c0d,param_2,0)
    ;
    FUN_0c658d84(param_2,3);
    *(undefined1 *)(iRam20106c54 + 0xc) = 1;
    return;
  }
  FUN_0ca4ef40(3,0,0x2cbcb630,0x2cc5646c,0x2cdcb294);
  return;
}


