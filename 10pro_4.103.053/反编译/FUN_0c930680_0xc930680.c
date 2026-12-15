// FUN_0c930680 @ 0xc930680  (thumb)

void FUN_0c930680(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  uint uVar5;
  int unaff_r6;
  undefined1 auStack_31 [5];
  undefined4 uStack_2c;
  
  if (pcRam2011afb0 != (code *)0x0) {
    FUN_0ca4ef40(6,0,0x2cce0a0c);
    FUN_0ca6c144(1,param_1 + 0x78,0xc930581,param_1);
    return;
  }
  pcVar4 = pcRam2011afb0;
  FUN_0ca4ef40(3,0,0x2cce09e0);
  if (pcRam2011afa8 == (code *)0x0) {
    FUN_0ca3dfe4(0x2cce04d8,0x122);
LAB_0c930542:
    FUN_0ca3dfe4(0x2cce04d8,0x439);
  }
  else {
    pcVar4 = *(code **)(*(int *)(*(int *)(pcRam2011afa8 + 0x10) + 8) + 0x24);
    (*pcVar4)(*(undefined4 *)(*(int *)(pcRam2011afa8 + 0x10) + 4),0);
    FUN_0c93012c();
    if (pcRam2011afa8 == (code *)0x0) goto LAB_0c930542;
    pcVar4 = (code *)**(undefined4 **)(*(int *)(pcRam2011afa8 + 0x10) + 8);
    (*pcVar4)(*(undefined4 *)(*(int *)(pcRam2011afa8 + 0x10) + 4),0);
    FUN_0ca545cc(5000);
    FUN_0c9300e0();
    if (pcRam2011afa8 != (code *)0x0) {
      (**(code **)(*(int *)(*(int *)(pcRam2011afa8 + 0x10) + 8) + 0x24))
                (*(undefined4 *)(*(int *)(pcRam2011afa8 + 0x10) + 4),1);
      FUN_0ca4ef40(6,0,0x2cce08a8);
      pcVar4 = pcRam2011afa8;
      if (pcRam2011afa8 != (code *)0x0) {
        FUN_0ca6c144(1,pcRam2011afa8 + 0x78,0xc930681);
        return;
      }
      goto LAB_0c930556;
    }
  }
  FUN_0ca3dfe4(0x2cce04d8,0x3fe);
LAB_0c930556:
  uVar1 = FUN_0ca3dfe4(0x2cce04d8,0x181,pcVar4);
  *(undefined1 *)(unaff_r6 + 0x14) = uVar1;
  iVar2 = ((uint)pcVar4 >> 0x12) * 0x80000;
  uStack_2c = 0x2011afa8;
  uVar5 = (uint)bRam2011afa4;
  if (uVar5 != 0) {
    bRam2011afa4 = 0;
    FUN_0ca6c144(1,iVar2 + 0x78,0xc930581,iVar2);
    return;
  }
  if (0 < (int)uRam2011ae9c) {
    FUN_0ca4ef40(3,0,0x2cce09a8);
    FUN_0c9304c8();
    uRam2011ae9c = uVar5;
    if (iRam2011afa0 != 0) {
      *(undefined1 *)(iRam2011afa0 + 0x11) = 1;
    }
    return;
  }
  uRam2011ae9c = uRam2011ae9c + 1;
  auStack_31[0] = 0x61;
  FUN_0ca4ef40(3,0,0x2cce0900);
  FUN_0c92fa40();
  iVar3 = FUN_0c92f86c(auStack_31,1);
  if (iVar3 < 0) {
    FUN_0ca4ef40(3,0,0x2cce093c);
    FUN_0ca4ef40(3,0,0x2cce0960,0xffffffff);
    FUN_0ca4ef40(3,0,0x2cce0980);
    FUN_0c9304c8();
    uRam2011ae9c = 0;
  }
  else {
    FUN_0ca6c144(1,iVar2 + 0x78,0xc930581,iVar2);
  }
  FUN_0c92d6d8(iRam2011afa0,2);
  return;
}


