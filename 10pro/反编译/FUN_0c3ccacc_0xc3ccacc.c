// FUN_0c3ccacc @ 0xc3ccacc  (thumb)

void FUN_0c3ccacc(undefined4 param_1,int param_2,undefined2 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  longlong lVar4;
  undefined4 auStack_24 [2];
  undefined2 uStack_1a;
  int aiStack_18 [3];
  
  iVar1 = iRam2010b920;
  auStack_24[0] = param_1;
  uStack_1a = param_3;
  if (*(int *)(iRam2010b920 + 0xbc) == 0) {
    FUN_0c130d20(3,0x2cb7d6fc,0x2cb7ce68);
    return;
  }
  iVar2 = *(int *)(iRam2010b920 + 0x40);
  aiStack_18[0] = iRam2010b920;
  aiStack_18[1] = 3;
  if (iVar2 < 0) {
    if (param_2 == 0) {
      return;
    }
    if ((*(int *)(iRam2010b920 + 0x80) != 0) && (*(int *)(iRam2010b920 + 0x84) != 0)) {
      FUN_0c3ca750(aiStack_18);
      hr_mode_state(*(undefined4 *)(iVar1 + 0x80),*(undefined4 *)(iVar1 + 0x84));
      iVar2 = *(int *)(iVar1 + 0x40);
      *(undefined1 *)(iVar1 + 0x88) = 1;
      if (-1 < iVar2) goto LAB_0c3ccaee;
    }
    puVar3 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb7d894,0x2cb7ce68,*puVar3);
  }
  else {
LAB_0c3ccaee:
    if (iVar2 != 0) {
      lVar4 = FUN_0c110524(iVar2,2,0,0,2);
      if ((lVar4 == 0) && (iVar2 = FUN_0c112640(*(undefined4 *)(iVar1 + 0x40),auStack_24), iVar2 != 4)) {
        puVar3 = (undefined4 *)FUN_0c1245bc();
        FUN_0c130d20(3,0x2cb7d8a4,0x2cb7ce68,*puVar3);
      }
      iVar2 = FUN_0c112640(*(undefined4 *)(iVar1 + 0x40),&uStack_1a,2);
      if (iVar2 == 2) {
        FUN_0c112a7c(*(undefined4 *)(iVar1 + 0x40));
      }
      else {
        puVar3 = (undefined4 *)FUN_0c1245bc();
        FUN_0c130d20(3,0x2cb7d8b4,0x2cb7ce68,*puVar3);
        FUN_0c112a7c(*(undefined4 *)(iVar1 + 0x40));
      }
    }
  }
  return;
}


