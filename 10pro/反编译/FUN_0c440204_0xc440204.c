// FUN_0c440204 @ 0xc440204  (thumb)

void FUN_0c440204(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iStack_18;
  int iStack_14;
  
  uVar2 = param_3;
  iStack_18 = param_1;
  iStack_14 = param_2;
  FUN_0c130d20(4,0x2cb95f5c,0x2cb7416c,0x2cd1e9ec,param_1,param_3);
  if (iStack_14 < (int)(uint)(iStack_18 == 0)) {
    FUN_0c130d20(4,0x2cb95f84,0x2cb7416c,0x2cd1e9ec,param_1,uVar2);
    return;
  }
  if (cRam2010fd9d == '\0') {
    iRam2010fda0 = iStack_18;
    iRam2010fda4 = iStack_14;
    uRam2010fd9e = (undefined1)param_3;
    FUN_0c43eac8(&iStack_18,8);
    if (((int)(uint)(iStack_18 == 0) <= iStack_14) && (iVar1 = FUN_0c43e858(), iVar1 == 0)) {
      iRam2010fcb8 = iStack_18;
      iRam2010fcbc = iStack_14;
    }
    FUN_0c440668();
    return;
  }
  FUN_0c130d20(4,0x2cb95fa4,0x2cb7416c,0x2cd1e9ec,param_1,uVar2);
  return;
}


