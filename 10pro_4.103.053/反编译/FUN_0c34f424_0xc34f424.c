// FUN_0c34f424 @ 0xc34f424  (thumb)

char FUN_0c34f424(int param_1,undefined4 *param_2,int param_3)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_2f4 [12];
  char cStack_2e8;
  int iStack_2e0;
  int iStack_2dc;
  int *piStack_2b8;
  undefined4 uStack_2b4;
  
  if ((param_1 == 0) || (param_2 == (undefined4 *)0x0)) {
    return '\a';
  }
  if (*(int *)(param_1 + 0xb8) == 0) {
    iVar3 = FUN_0c347e34(0xc34f409);
    *(int *)(param_1 + 0xb8) = iVar3;
    if (iVar3 == 0) {
      return '\x03';
    }
  }
  piVar2 = (int *)FUN_0ca57fd4(0x18);
  if (piVar2 != (int *)0x0) {
    iVar3 = FUN_0c347e34(0);
    piVar2[5] = iVar3;
    if (iVar3 != 0) {
      *piVar2 = param_1;
      piVar2[1] = param_3;
      uStack_2b4 = 0;
      piVar2[2] = 0;
      piVar2[3] = 0;
      piStack_2b8 = piVar2;
      cVar1 = FUN_0c34ba98(param_1,auStack_2f4,0x8f);
      if ((cVar1 == '\0') && (cVar1 = cStack_2e8, cStack_2e8 == '\0')) {
        uVar4 = *(undefined4 *)(param_1 + 0xb8);
        piVar2[3] = iStack_2dc;
        piVar2[4] = (int)param_2;
        piVar2[2] = iStack_2e0;
        FUN_0c347f98(uVar4,piVar2);
        *param_2 = piVar2;
        return '\0';
      }
      FUN_0c347e50(piVar2[5]);
      FUN_0ca57f88(piVar2);
      goto LAB_0c34f48c;
    }
    FUN_0ca57f88(piVar2);
  }
  cVar1 = '\x03';
LAB_0c34f48c:
  iVar3 = FUN_0c347f24(*(undefined4 *)(param_1 + 0xb8));
  if (iVar3 != 0) {
    return cVar1;
  }
  FUN_0c347e50(*(undefined4 *)(param_1 + 0xb8));
  *(undefined4 *)(param_1 + 0xb8) = 0;
  return cVar1;
}


