//  @ 0xc4c004c  (thumb)

void FUN_0c4c004c(int *param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  int iStack_120;
  int iStack_11c;
  undefined1 auStack_118 [256];
  
  uVar4 = FUN_0c4bf174();
  *(undefined8 *)(param_1 + 0x12) = uVar4;
  iVar2 = func_0x0c4bf26c(4);
  if (iVar2 != 0) {
    iStack_120 = 0;
    iStack_11c = 0;
    func_0x0c4bf2c4(0,&iStack_120,&iStack_11c);
    iVar2 = func_0x0c4bf26c(0x40);
    if (iVar2 == 0) {
      if (iStack_120 == 0) {
        iStack_120 = 1;
      }
    }
    else {
      iStack_120 = 4;
    }
    if (iStack_11c == 0) {
      iStack_11c = 0x10;
    }
    net_idle_timeout(param_1 + 2,iStack_11c,iStack_120,auStack_118);
    uVar3 = func_0x0c486a24((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),1000000,0);
    FUN_0c4bf18c(0x2c7af220,iRam200ee1d8,*param_1,iStack_120,auStack_118,uRam200edd90,uVar3);
    iRam200ee1d8 = iRam200ee1d8 + 1;
  }
  if ((*param_1 == 0xb) || (iVar2 = func_0x0c4bf280(8), iVar2 == 0)) {
    iVar2 = func_0x0c4bf280(0x20);
    if (iVar2 == 0) {
      bVar1 = false;
      if ((pcRam200edd98 != (code *)0x0) && (iVar2 = (*pcRam200edd98)(param_1), iVar2 == 1))
      goto LAB_0c4c0114;
    }
    else {
      bVar1 = true;
    }
    if (pcRam200edd8c != (code *)0x0) {
      (*pcRam200edd8c)(param_1);
    }
    if ((!bVar1) && (pcRam200edd94 != (code *)0x0)) {
      (*pcRam200edd94)(param_1);
    }
  }
LAB_0c4c0114:
  if (pcRam200edd84 != (code *)0x0) {
    (*pcRam200edd84)(param_1);
  }
  return;
}


