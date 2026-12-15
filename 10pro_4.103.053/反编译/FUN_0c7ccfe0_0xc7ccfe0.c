// FUN_0c7ccfe0 @ 0xc7ccfe0  (thumb)

void FUN_0c7ccfe0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if ((iRam201120e4 != 0) && (*(int *)(iRam201120e4 + 8) != 0)) {
    uVar3 = func_0x0c596428(param_2);
    uVar2 = uRam2cddd328;
    uVar4 = uRam2cddd324;
    iVar1 = iRam201120e4;
    *(undefined4 *)(iRam201120e4 + 0x5c) = uVar3;
    uVar5 = *(undefined4 *)(iVar1 + 8);
    uVar4 = FUN_0ca41990(uVar4,uVar2,uVar3);
    (*(code *)0x1c0756b1)(uVar5,uVar4,uVar3);
    return;
  }
  return;
}


