// FUN_0c71adac @ 0xc71adac  (thumb)

int FUN_0c71adac(int param_1,int param_2,code *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  byte bVar8;
  int iStack_1ec;
  undefined1 auStack_1e0 [56];
  int iStack_1a8;
  char acStack_174 [128];
  undefined1 auStack_f4 [56];
  int iStack_bc;
  int iStack_64;
  byte abStack_60 [60];
  
  if ((param_2 < 0) || ((param_2 != 0 && (param_1 == 0)))) {
    FUN_0ca4ef40(3,0,0x2cc7e344,0x2cc7e328,0x2cdd6f38);
    return -1;
  }
  iVar1 = FUN_0ca46f2c(0x2cc7e540,0x2cc7e55c);
  if (iVar1 == 0) {
    FUN_0ca4ef40(6,0,0x2cc7e64c,0x2cc7e328,0x2cdd6f38);
    return 0;
  }
  iVar2 = FUN_0ca46f2c(0x2cc7e5b8,0x2cc7e624);
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc7e57c,0x2cc7e328,0x2cdd6f38);
    FUN_0ca47014(iVar1);
    return -1;
  }
  iVar5 = 0;
  FUN_0ca47c30(iVar1);
  iVar6 = 0;
  iStack_1ec = 0;
  while (iVar3 = FUN_0c71a6c4(auStack_f4,iVar1), iVar3 != 0) {
    if ((param_1 != 0) && (param_2 != 0)) {
      iVar7 = 0;
      iVar3 = param_1;
      do {
        iVar4 = func_0x0c597140(auStack_f4,iVar3);
        if (iVar4 == 0) {
          iStack_64 = *(int *)(iVar3 + 0xa4);
          if (*(int *)(iVar3 + 0xa8) != 0) {
            iStack_bc = *(int *)(iVar3 + 0xa8);
          }
          if (*(char *)(iVar3 + 0x6c) != '\0') {
            FUN_0ca4ecfc(abStack_60,iVar3 + 0x6c,0x36);
          }
          if (*(char *)(iVar3 + 0x36) != '\0') {
            FUN_0ca4ecfc(auStack_f4,iVar3 + 0x36,0x36);
          }
          iVar6 = iVar6 + 1;
          goto LAB_0c71ae1a;
        }
        iVar7 = iVar7 + 1;
        iVar3 = iVar3 + 0xac;
      } while (param_2 != iVar7);
    }
    if (abStack_60[0] == 0) {
      FUN_0ca4ecfc(abStack_60,auStack_f4,0x36);
      bVar8 = abStack_60[0];
      if (abStack_60[0] != 0) {
        bVar8 = 1;
      }
      if (param_3 != (code *)0x0) goto LAB_0c71ae6c;
LAB_0c71ae90:
      if (iStack_64 == 0) {
LAB_0c71aeb4:
        func_0x0c596e18(acStack_174,0,0x80);
        FUN_0ca46938(acStack_174,0x7f,0x2cc7dff0,auStack_f4);
        iVar3 = FUN_0ca29b30(acStack_174,auStack_1e0);
        if (iVar3 == 0) {
          iStack_64 = iStack_1a8;
          goto LAB_0c71ae9c;
        }
      }
      if (bVar8 != 0) {
LAB_0c71ae9c:
        iStack_1ec = iStack_1ec + 1;
      }
    }
    else {
      if (param_3 != (code *)0x0) {
        bVar8 = 0;
LAB_0c71ae6c:
        func_0x0c596e18(acStack_174,0,0x36);
        (*param_3)(auStack_f4,acStack_174,0x36);
        if ((acStack_174[0] == '\0') ||
           (iVar3 = func_0x0c597140(acStack_174,auStack_f4), iVar3 == 0)) goto LAB_0c71ae90;
        FUN_0ca4ecfc(auStack_f4,acStack_174,0x36);
        if (iStack_64 == 0) {
          bVar8 = 1;
          goto LAB_0c71aeb4;
        }
        goto LAB_0c71ae9c;
      }
      if (iStack_64 == 0) {
        bVar8 = 0;
        goto LAB_0c71aeb4;
      }
    }
LAB_0c71ae1a:
    FUN_0c71a950(auStack_f4,iVar2);
    iVar5 = iVar5 + 1;
  }
  iVar3 = FUN_0ca47c1c(iVar1);
  iVar7 = FUN_0ca47870(iVar2);
  if (iVar7 == 0) {
    iVar7 = FUN_0ca47c1c(iVar2);
    if (iVar7 != 0) {
      iVar7 = 1;
    }
  }
  else {
    iVar7 = 1;
  }
  FUN_0ca47014(iVar1);
  iVar1 = FUN_0ca47014(iVar2);
  if (iVar1 == 0) {
    if (iVar3 != 0) goto LAB_0c71afd0;
    if (iVar7 == 0) {
      FUN_0ca4ef40(6,0,0x2cc7e6c0,0x2cc7e328,0x2cdd6f38,iVar5);
      iVar1 = FUN_0ca46c70(0x2cc7e540);
      if (iVar1 != 0) {
        FUN_0ca4ef40(3,0,0x2cc7e5a0,0x2cc7e328,0x2cdd6f38,iVar5);
        FUN_0ca46c70(0x2cc7e5b8);
        return -1;
      }
      iVar1 = FUN_0ca28f60(0x2cc7e5b8,0x2cc7e540);
      if (iVar1 != 0) {
        FUN_0ca4ef40(3,0,0x2cc7e5d8,0x2cc7e328,0x2cdd6f38,iVar5);
        return -1;
      }
      FUN_0ca4ef40(6,0,0x2cc7e6e0,0x2cc7e328,0x2cdd6f38,iVar6,iStack_1ec);
      return iVar6;
    }
  }
  iVar7 = 1;
LAB_0c71afd0:
  if (iVar3 != 0) {
    iVar3 = 1;
  }
  FUN_0ca4ef40(3,0,0x2cc7e678,0x2cc7e328,0x2cdd6f38,iVar3,iVar7);
  FUN_0ca46c70(0x2cc7e5b8);
  return -1;
}


