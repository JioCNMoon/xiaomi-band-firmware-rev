// FUN_0c65a398 @ 0xc65a398  (thumb)

void FUN_0c65a398(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_9c [128];
  undefined1 uStack_1c;
  
  iVar2 = func_0x0c596910(0x28);
  iRam20106c58 = iVar2;
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 4) = param_2;
    func_0x0c597580(iVar2 + 0x18,0x338);
    func_0x0c596e18(auStack_9c,0,0x81);
    FUN_0ca4ecfc(auStack_9c,0x2cc790a0,0x40);
    iVar2 = iRam20106c58;
    uStack_1c = 1;
    uVar3 = FUN_0c657ad4(auStack_9c);
    iVar1 = iRam20106c58;
    *(undefined4 *)(iVar2 + 8) = uVar3;
    (**(code **)(*(int *)(iVar1 + 8) + 0x3c))(*(int *)(iVar1 + 8),&UNK_0c65a535,param_2,0);
    (**(code **)(*(int *)(iRam20106c58 + 8) + 0x40))
              (*(int *)(iRam20106c58 + 8),&UNK_0c65a4b9,param_2,0);
    (**(code **)(*(int *)(iRam20106c58 + 8) + 0x44))(*(int *)(iRam20106c58 + 8),0xc65a45d,param_2,0)
    ;
    FUN_0c65a244();
    *(undefined1 *)(iRam20106c58 + 0xc) = 1;
    return;
  }
  FUN_0ca4ef40(3,0,0x2cbcb630,0x2cc5646c,0x2cdcb2e8);
  return;
}


