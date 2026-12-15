// updateFinish @ 0xc6684a4  (thumb)

void updateFinish(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_14;
  
  FUN_0ca4ef40(6,0,0x2cc5a5e4,0x2cc57734,0x2cdcc1dc);
  if (((param_1 == 0) || (piRam20107018 == (int *)0x0)) || (*piRam20107018 == 0)) {
    return;
  }
  iVar2 = *(int *)(*piRam20107018 + 4);
  if (*(int *)(iVar2 + 0x18) != 0) {
    FUN_0c87c2fc();
    iVar2 = *(int *)(*piRam20107018 + 4);
  }
  uStack_14 = CONCAT13(uStack_14._3_1_,0xb00000);
  uStack_14 = CONCAT22(uStack_14._2_2_,0x97ff);
  iVar2 = FUN_0c87c204(iVar2,uStack_14,1);
  piVar1 = piRam20107018;
  *(int *)(*(int *)(*piRam20107018 + 4) + 0x18) = iVar2;
  iVar3 = *(int *)(*piVar1 + 4);
  if ((iVar3 != 0) && (iVar2 != 0)) {
    FUN_0c66811c();
    iVar3 = *(int *)(*piRam20107018 + 4);
  }
  iVar2 = FUN_0c66819c(iVar3);
  if (iVar2 == 0) {
    (*(code *)0x1c075625)(*(undefined4 *)(*piRam20107018 + 8),0x2cbd9654);
    return;
  }
  (*(code *)0x1c0756b1)(*(undefined4 *)(*piRam20107018 + 8),0x2cc8e008,iVar2);
  return;
}


