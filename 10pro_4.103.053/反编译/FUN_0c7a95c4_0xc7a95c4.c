// FUN_0c7a95c4 @ 0xc7a95c4  (thumb)

void FUN_0c7a95c4(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined1 auStack_50 [64];
  
  puVar5 = *(undefined4 **)(param_1 + 4);
  func_0x0c596e18(auStack_50,0,0x40);
  if (((puVar5 != (undefined4 *)0x0) && (puVar5[0xd] != 0)) &&
     (iVar1 = FUN_0c778714(*puVar5), iVar1 != 0)) {
    iVar1 = FUN_0c7a03ac(puVar5[0xd],0x20);
    iVar2 = FUN_0c7a11ac(puVar5[0xd],0x20);
    if ((iVar1 != 0) && (iVar2 != 0)) {
      uVar4 = FUN_0c7a0e3c(iVar1,0x20,4);
      uVar3 = FUN_0ca41990(uRam2cddd2cc,uRam2cddd2d0,uVar4);
      FUN_0ca46938(auStack_50,0x40,uVar3,uVar4);
      uVar4 = 1;
      goto LAB_0c7a95ea;
    }
  }
  uVar4 = 0;
LAB_0c7a95ea:
  func_0x0c596508(param_1 + 0x104,uVar4);
  func_0x0c595ce8(param_1 + 0xe4,auStack_50);
  return;
}


