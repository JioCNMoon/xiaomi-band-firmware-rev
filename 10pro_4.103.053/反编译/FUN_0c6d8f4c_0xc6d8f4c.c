// FUN_0c6d8f4c @ 0xc6d8f4c  (thumb)

uint FUN_0c6d8f4c(int param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  undefined1 auStack_d8 [16];
  undefined2 uStack_c8;
  undefined1 uStack_c0;
  
  iVar2 = FUN_0c6d9514();
  if (iVar2 != 0) {
    FUN_0c6d9524(param_2);
    iVar7 = param_1 + 0x48;
    iVar2 = (**(code **)(*(int *)(param_1 + 0x40) + 0x20))(iVar7,0x1e);
    *(int *)(param_1 + 0x3e28) = iVar2;
    if (0 < iVar2) {
      iVar2 = 0;
      do {
        uVar1 = FUN_0c6db514(iVar7);
        *(undefined1 *)(iVar7 + 0x18e) = uVar1;
        iVar4 = FUN_0c6e0bf0(*(undefined4 *)(iVar7 + 0x188),iVar7 + 0x100);
        if (iVar4 == 0) {
          iVar4 = 0x2ccef414;
        }
        FUN_0ca4ecfc(iVar7 + 400,iVar4,0x80);
        iVar2 = iVar2 + 1;
        iVar7 = iVar7 + 0x210;
      } while (iVar2 < *(int *)(param_1 + 0x3e28));
    }
    iVar2 = 0x2ccef414;
    if (param_2 != 0) {
      iVar2 = param_2;
    }
    FUN_0ca4ecfc(param_1 + 0x3e2c,iVar2);
    uVar6 = (*(code *)0x1c0658c5)(param_1 + 0x3eac,param_1 + 0x3e2c);
    return uVar6;
  }
  iVar2 = FUN_0c6db514(param_2);
  if (iVar2 == 0) {
    if (param_2 == 0) {
      return 0xffffffff;
    }
    uVar3 = FUN_0ca4e878(param_2);
    iVar2 = ps_record_2(1,0x4c);
    if (iVar2 == 0) {
      return 0xffffffff;
    }
    FUN_0ca4ecfc(iVar2,param_2,0x40);
    *(undefined4 *)(iVar2 + 0x40) = 0xc6d8c11;
    *(undefined4 *)(iVar2 + 0x44) = uVar3;
    *(undefined4 *)(iVar2 + 0x48) = 0xffffffff;
    iVar7 = iRam201098c8;
    if ((iRam201098c8 == 0) || (piVar5 = (int *)ps_record_2(1,0x14), piVar5 == (int *)0x0)) {
      uVar6 = 0xffffffff;
    }
    else {
      piVar5[2] = (int)&UNK_0c6dbc99;
      piVar5[3] = (int)&UNK_0c6da691;
      piVar5[4] = iVar2;
      FUN_0ca4584c(iVar7);
      iVar2 = iRam201098c8;
      iVar7 = *(int *)(iRam201098c8 + 0x40);
      *piVar5 = iRam201098c8 + 0x3c;
      piVar5[1] = iVar7;
      **(int **)(iVar2 + 0x40) = (int)piVar5;
      *(int **)(iVar2 + 0x40) = piVar5;
      FUN_0ca458a8();
      FUN_0ca46318(iRam201098c8 + 0x1c);
      uVar6 = 0;
    }
    return uVar6;
  }
  iVar2 = FUN_0c6e00c8();
  if (iVar2 == 0) {
    return 0;
  }
  if (iVar2 == 0) {
    return 6;
  }
  func_0x0c596e18(auStack_d8,0,0xc0);
  uStack_c0 = 0xff;
  uStack_c8 = 0x35;
  auStack_d8[0] = 0x1b;
  iVar2 = FUN_0c9875a0(iVar2,auStack_d8,&UNK_0c9858f1,0,0);
  return (uint)(iVar2 < 1);
}


