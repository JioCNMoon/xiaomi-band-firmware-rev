// FUN_0c31f58c @ 0xc31f58c  (thumb)

uint FUN_0c31f58c(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uStack_7c;
  undefined1 auStack_74 [76];
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  
  if (param_1 == (int *)0x0) {
    return 0;
  }
  iStack_18 = param_4;
  if (param_1[1] == 1) {
    if ((param_2 != 0) && (param_3 != 0)) {
      if (*param_1 == 0) {
        iVar2 = FUN_0c31f4c0();
      }
      else {
        iVar2 = FUN_0c31b3ec(param_1,0x2cbf6e30);
      }
      if (iVar2 == 0) {
        return 0;
      }
      *(int *)(*param_1 + 0xc) = param_2;
      *(int *)(*param_1 + 0x10) = param_3;
      *(int **)(*(int *)*param_1 + 0x8c) = param_1;
      *(undefined4 *)(*(int *)*param_1 + 0x88) = 0xc31c179;
      uVar4 = *(undefined4 *)(*param_1 + 8);
      iVar2 = FUN_0ca41f10(auStack_74);
      uStack_7c = (uint)(iVar2 == 0);
      if (uStack_7c != 0) {
        *(undefined1 **)(*param_1 + 8) = auStack_74;
        uStack_7c = FUN_0c31d92c(param_1);
      }
      *(undefined4 *)(*param_1 + 8) = uVar4;
      if (uStack_7c != 0) {
        return uStack_7c;
      }
      FUN_0c31b378(param_1);
      return 0;
    }
    uVar4 = 0x2cbf6ecc;
  }
  else {
    uVar4 = 0x2cbf6f00;
  }
  FUN_0c31b608(param_1 + 8,0x40,0,uVar4);
  piVar5 = (int *)*param_1;
  param_1[7] = param_1[7] | 2;
  if ((piVar5 != (int *)0x0) && (piVar5[2] == 0)) {
    iVar2 = *piVar5;
    if (iVar2 != 0) {
      if ((int)((uint)*(byte *)(piVar5 + 5) << 0x1e) < 0) {
        iVar1 = *(int *)(iVar2 + 0x8c);
        *(byte *)(piVar5 + 5) = *(byte *)(piVar5 + 5) & 0xfd;
        if (iVar1 != 0) {
          *(undefined4 *)(iVar2 + 0x8c) = 0;
          FUN_0ca47014();
        }
      }
      iStack_28 = *piVar5;
      iStack_24 = piVar5[1];
      iStack_20 = piVar5[2];
      iStack_1c = piVar5[3];
      iStack_18 = piVar5[4];
      uVar3 = piVar5[5];
      *param_1 = (int)&iStack_28;
      FUN_0c31c09c(iStack_28,piVar5);
      if ((uVar3 & 1) == 0) {
        FUN_0c31f3a8(&iStack_28,&iStack_24);
      }
      else {
        FUN_0c328b5c();
      }
    }
    *param_1 = 0;
  }
  return 0;
}


