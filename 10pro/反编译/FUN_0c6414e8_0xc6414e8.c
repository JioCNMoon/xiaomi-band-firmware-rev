// FUN_0c6414e8 @ 0xc6414e8  (thumb)

void FUN_0c6414e8(undefined4 *param_1,int param_2,undefined1 param_3)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_1c0;
  undefined2 uStack_1bc;
  undefined1 auStack_1b8 [2];
  undefined1 uStack_1b6;
  undefined1 uStack_1b5;
  undefined2 uStack_1b4;
  undefined1 uStack_1b2;
  undefined1 uStack_1b1;
  undefined1 uStack_1b0;
  undefined4 uStack_1af;
  undefined2 uStack_1ab;
  undefined1 uStack_1a9;
  undefined1 auStack_1a8 [144];
  undefined1 auStack_118 [256];
  
  func_0x0c4c8980(auStack_1b8,0,0xa0);
  uStack_1b6 = 1;
  uStack_1af = *param_1;
  uStack_1c0 = uRam2cd49460;
  uStack_1ab = *(undefined2 *)(param_1 + 1);
  uStack_1bc = (undefined2)uRam2cd49464;
  uStack_1b0 = 1;
  uStack_1b2 = 1;
  uStack_1b1 = (undefined1)param_2;
  uStack_1b5 = param_3;
  FUN_0c2e9048(&uStack_1c0,param_1);
  pcVar1 = (char *)FUN_0c64a5d0(&uStack_1c0);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uStack_1a9 = 1;
    FUN_0c130bd8(auStack_1a8,pcVar1,0x3f);
  }
  if (param_2 == 0) {
    iVar2 = FUN_0c646a88();
    if (iVar2 != 0) {
      uVar3 = FUN_0c646a38();
      iVar2 = FUN_0c2e8f5c(&uStack_1c0,uVar3);
      if (iVar2 != 0) goto LAB_0c64153c;
    }
    uStack_1b4 = 0x201;
  }
LAB_0c64153c:
  iVar2 = FUN_0c9fdf38(9,0xb,auStack_1b8,0xa0,auStack_118,0x100);
  if (iVar2 == 0) {
    return;
  }
  FUN_0c648a1c(0xb,auStack_118,iVar2);
  return;
}


