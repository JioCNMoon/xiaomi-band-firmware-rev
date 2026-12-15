// FUN_0c89002c @ 0xc89002c  (thumb)

void FUN_0c89002c(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int aiStack_88 [3];
  undefined4 uStack_7c;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  int iStack_50;
  
  iVar1 = func_0x0c597408();
  iVar2 = func_0x0c596998(param_1);
  if (iVar2 == 0xe) {
    if (((*(int *)(iVar1 + 0x7c) != 0) && (*(code **)(iVar1 + 0xc0) != (code *)0x0)) &&
       (*(int *)(iVar1 + 0xbc) != 0)) {
      uVar3 = (**(code **)(iVar1 + 0xc0))();
      iVar1 = *(int *)(iVar1 + 0x7c);
      *(undefined1 *)(iVar1 + 0x90) = 3;
      *(undefined4 *)(iVar1 + 0x94) = uVar3;
      func_0x0c5966b0(iVar1,0xc880c45);
      if (((*(byte *)(iVar1 + 0x90) & 0xfd) == 1) && (*(char *)(iVar1 + 0x78) != '\0')) {
        func_0x0c595d30(aiStack_88);
        uStack_5c = 0xcf000000;
        uStack_60 = 0;
        uStack_54 = *(undefined4 *)(iVar1 + 0x7c);
        uStack_7c = 0xc880abd;
        iStack_50 = -*(int *)(iVar1 + 0x84);
        uStack_58 = 0x47000000;
        aiStack_88[1] = 0xc880c45;
        aiStack_88[0] = iVar1;
        func_0x0c597680(aiStack_88);
      }
      (*(code *)0x1c02b969)(iVar1);
      return;
    }
  }
  else if (iVar2 == 0x27) {
    *(undefined4 *)(iVar1 + 0xbc) = 0;
    return;
  }
  return;
}


