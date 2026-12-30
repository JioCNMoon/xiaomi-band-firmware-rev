// FUN_0c3f3fe8 @ 0xc3f3fe8  (FUN_0c3a2658)

void FUN_0c3f3fe8(char *param_1,short *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined1 auStack_242 [2];
  undefined1 auStack_240 [8];
  undefined8 uStack_238;
  short sStack_230;
  undefined1 uStack_22e;
  short sStack_22c;
  undefined1 uStack_22a;
  
  func_0x0c5ed170(3,0x2cb84b90,0x2cd189a4,(int)*param_2,(char)param_2[3]);
  uVar4 = func_0x0c5ed104();
  uStack_238 = func_0x0c67e7f8((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),1000,0);
  sStack_22c = param_2[2];
  sStack_230 = *param_2;
  uStack_22e = (undefined1)param_2[1];
  uStack_22a = (undefined1)param_2[3];
  FUN_0c3f3580(*(undefined4 *)(param_1 + 0x18),1,auStack_240);
  if (((*param_1 != '\0') && (param_1[1] == '\0')) && (param_1[5] != '\0')) {
    uVar3 = (uint)(byte)*param_2;
    iVar1 = func_0x0c3f38a0(*(undefined4 *)(param_1 + 0x1c),7,auStack_242);
    if (iVar1 == 0) {
      func_0x0c5ed170(1,0x2cb84ae8,0x2cd18a64);
      iVar1 = func_0x0c3f2c8c(*(undefined4 *)(param_1 + 0x20),2);
    }
    else {
      uVar2 = *(uint *)(iVar1 + 0x18);
      if ((uVar2 != 0) && (uVar3 < uVar2)) {
        func_0x0c5ed170(1,0x2cb84bb0,0x2cd18a64,uVar2,uVar3);
        iVar1 = func_0x0c3f2c8c(*(undefined4 *)(param_1 + 0x20),2);
        if (iVar1 == 0) {
          return;
        }
        func_0x0c5ed170(3,0x2cb84bd4,0x2cd18988);
        FUN_0c3f2f4c(*(undefined4 *)(param_1 + 0x20));
        return;
      }
      iVar1 = func_0x0c3f2c8c(*(undefined4 *)(param_1 + 0x20),2);
    }
    if (iVar1 == 0) {
      if (param_1[6] != '\0') {
        func_0x0c5ed170(3,0x2cb84bec,0x2cd18988);
        func_0x0c3f2d94(*(undefined4 *)(param_1 + 0x20),2,0);
      }
    }
    else {
      FUN_unresolved(*(undefined4 *)(param_1 + 0x20),uVar3);
    }
  }
  return;
}


