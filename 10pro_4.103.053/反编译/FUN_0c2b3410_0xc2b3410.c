// FUN_0c2b3410 @ 0xc2b3410  (thumb)

void FUN_0c2b3410(int param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint uStack_30;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  
  FUN_0c2be79c(&uStack_30);
  iVar2 = iStack_2c;
  uVar1 = uStack_30;
  iVar3 = FUN_0c2be144(uRam2cd97140,uRam2cd97144,uRam2cd97148,uRam2cd9714c,
                       *(undefined4 *)(param_1 + 0x6c));
  *(int *)(param_1 + 0x6c) = iVar3;
  uVar5 = *(uint *)(iVar3 + 0x10);
  iVar6 = *(int *)(iVar3 + 0x14);
  if (((int)((iVar6 - iVar2) - (uint)(uVar5 < uVar1)) < 0 ==
       (SBORROW4(iVar6,iVar2) != SBORROW4(iVar6 - iVar2,(uint)(uVar5 < uVar1)))) &&
     (((int)((iVar2 - iVar6) - (uint)(uVar1 < uVar5)) < 0 !=
       (SBORROW4(iVar2,iVar6) != SBORROW4(iVar2 - iVar6,(uint)(uVar1 < uVar5))) ||
      (iStack_28 <= *(int *)(iVar3 + 0x18))))) {
    uVar4 = FUN_0c2be88c(*(undefined4 *)(iVar3 + 0x10),*(undefined4 *)(iVar3 + 0x14),
                         *(undefined4 *)(iVar3 + 0x18),*(undefined4 *)(iVar3 + 0x1c),uStack_30,
                         iStack_2c,iStack_28,uStack_24);
    *param_2 = uVar4;
    return;
  }
  *param_2 = 0;
  return;
}


