// FUN_0c4046b8 @ 0xc4046b8  (FUN_0c3a2658)

void FUN_0c4046b8(int *param_1,int *param_2)

{
  short sVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined1 auStack_b4 [20];
  code *pcStack_a0;
  code *pcStack_94;
  undefined1 auStack_88 [16];
  undefined4 uStack_78;
  int iStack_74;
  undefined1 uStack_68;
  int iStack_64;
  int iStack_60;
  undefined4 uStack_54;
  undefined1 auStack_50 [16];
  int iStack_40;
  undefined4 uStack_3c;
  undefined1 uStack_30;
  undefined4 uStack_1c;
  
  if ((((param_1 != (int *)0x0) && (*param_1 != 0)) && (param_1[1] != 0)) &&
     (((param_2 != (int *)0x0 && (*param_2 != 0)) && (param_2[1] != 0)))) {
    cVar2 = func_0x0c4c9448(param_2[1],0,0x27);
    func_0x0c4c8980(auStack_b4,0,0x2c);
    func_0x0c4c8980(auStack_50,0,0x38);
    func_0x0c4c8980(auStack_88,0,0x38);
    func_0x0c985608(auStack_50);
    func_0x0c985608(auStack_88);
    uStack_1c = func_0x0c985698();
    uStack_54 = func_0x0c985698();
    uVar5 = (uint)*(ushort *)(*param_2 + 0x16);
    iVar6 = *param_1;
    uVar3 = *(undefined4 *)(iVar6 + 0x20);
    uVar4 = *(undefined4 *)(iVar6 + 0x1c);
    puVar7 = (undefined1 *)(uint)*(ushort *)(iVar6 + 0x16);
    func_0x0c130d20(6,0x2cb88c80,0x2cb88c5c,0x2cd1a028,puVar7,uVar4,uVar3,uVar5);
    iVar6 = *param_1;
    sVar1 = *(short *)(iVar6 + 0x16);
    if (sVar1 == 0x10) {
      iStack_64 = *(int *)(iVar6 + 0x1c);
      iStack_60 = *(int *)(iVar6 + 0x20);
      if ((iStack_64 == 0x7fffffff) || (iStack_60 == 0x7fffffff)) {
        iStack_64 = 0xa8;
        iStack_60 = 0xf0;
      }
      puVar7 = auStack_88;
      uVar4 = 0;
      func_0x0c3f6d6c(8,0,auStack_b4,auStack_50,puVar7,0);
    }
    else if (sVar1 == 1) {
      iStack_64 = *(int *)(iVar6 + 0x1c);
      iStack_60 = *(int *)(iVar6 + 0x20);
      if ((iStack_64 == 0x7fffffff) || (iStack_60 == 0x7fffffff)) {
        iStack_64 = 0xa8;
        iStack_60 = 0xf0;
      }
      puVar7 = auStack_88;
      uVar4 = 0;
      func_0x0c3f6d6c(3,0,auStack_b4,auStack_50,puVar7,0);
    }
    else if ((*(int *)(iVar6 + 0x1c) == 0x7fffffff) || (*(int *)(iVar6 + 0x20) == 0x7fffffff)) {
      if (*(short *)(*param_2 + 0x16) == sVar1) {
        puVar7 = auStack_88;
        uVar4 = 0;
        func_0x0c3f6d6c(1,0,auStack_b4,auStack_50,puVar7,0);
      }
      else {
        iStack_40 = func_0x0c404d00();
        if (cVar2 == '\x01') {
          pcStack_a0 = (code *)0xca464ad;
          uStack_3c = 0;
          uStack_78 = 0;
          uStack_30 = 3;
          iStack_74 = func_0x0c404d00();
          iStack_74 = -iStack_74;
        }
        else {
          uStack_3c = 0;
          pcStack_a0 = (code *)0xca464ad;
          uStack_30 = 3;
          uStack_78 = 0;
          iStack_40 = -iStack_40;
          iStack_74 = func_0x0c404d00();
        }
        pcStack_94 = (code *)0xca46559;
        uStack_68 = 3;
      }
    }
    else {
      iStack_64 = *(int *)(iVar6 + 0x1c);
      iStack_60 = *(int *)(iVar6 + 0x20);
      puVar7 = auStack_88;
      uVar4 = 0;
      func_0x0c3f6d6c(3,0,auStack_b4,auStack_50,puVar7,0);
    }
    if ((((*param_1 == 0) || (param_1[1] == 0)) || (*param_2 == 0)) || (param_2[1] == 0)) {
      func_0x0c130d20(3,0x2cb88cd0,0x2cb88c5c,0x2cd1a018,puVar7,uVar4,uVar3,uVar5);
    }
    else {
      if ((pcStack_a0 == (code *)0x0) || (pcStack_94 == (code *)0x0)) {
        pcStack_a0 = (code *)0xca464ad;
        pcStack_94 = (code *)0xca46559;
      }
      (*pcStack_a0)(param_1[1],param_1[2],auStack_50);
      (*pcStack_94)(param_2[1],param_2[2],auStack_88);
    }
    func_0x0c9856d0(uStack_1c);
    func_0x0c9856d0(uStack_54);
    return;
  }
  func_0x0c130d20(3,0x2cb88cb4,0x2cb88c5c,0x2cd1a028);
  return;
}


