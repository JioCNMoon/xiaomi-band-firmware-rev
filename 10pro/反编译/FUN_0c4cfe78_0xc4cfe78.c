// FUN_0c4cfe78 @ 0xc4cfe78  (thumb)

void FUN_0c4cfe78(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int *piVar4;
  int iVar5;
  
  iVar2 = func_0x0c4c8ce8();
  iVar2 = *(int *)(iVar2 + 0x18);
  iRam201149a0 = iVar2;
  if (*(int *)(iVar2 * 4 + 0x2011497c) != 0) {
    uVar3 = func_0x0c4c8150();
    func_0x0c4c8518(*(undefined4 *)(iVar2 * 4 + 0x2011497c),uVar3);
    cVar1 = cRam200d5180;
    if (cRam200d5180 == '\0') {
      cRam200d5180 = 1;
      func_0x0c4c9288(*(undefined4 *)(iVar2 * 4 + 0x2011497c),2,param_3,1,param_4);
      return;
    }
    iVar5 = 0;
    cRam200d5180 = '\0';
    func_0x0c4c9288(*(undefined4 *)(iVar2 * 4 + 0x2011497c),3,param_3,cVar1,param_4);
    piVar4 = (int *)0x20114978;
    uVar3 = extraout_r1;
    do {
      piVar4 = piVar4 + 1;
      uVar3 = func_0x0c4c8150(*piVar4,uVar3);
      if ((*piVar4 != 0) && (iVar2 != iVar5)) {
        cRam200d5180 = '\x01';
        func_0x0c4c8518(*piVar4);
        func_0x0c4c9288(*piVar4,2);
        uVar3 = extraout_r1_00;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 != 8);
  }
  return;
}


