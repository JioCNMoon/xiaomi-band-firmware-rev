// FUN_0c2217ac @ 0xc2217ac  (thumb)

int FUN_0c2217ac(int param_1,char *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined2 uStack_90;
  undefined1 auStack_8e [110];
  
  uVar1 = func_0x0c4c85b0(param_2);
  if ((((uVar1 == 0) || (*param_2 == '\0')) || (-1 < *(int *)(param_1 + 0x98))) ||
     ((*(uint *)(param_1 + 0x5c) & 3) != 0)) {
    iVar4 = -0x16;
  }
  else {
    iVar2 = vg_font_create(param_2);
    if (iVar2 == 0) {
      iVar4 = -0xc;
    }
    else {
      iVar3 = FUN_0c21bd40(1,1,0);
      iVar4 = iVar3;
      if (-1 < iVar3) {
        func_0x0c4c8980(auStack_8e,0,0x6c);
        if (0x6b < uVar1) {
          uVar1 = 0x6c;
        }
        func_0x0c4c8db0(auStack_8e,param_2,uVar1);
        uStack_90 = 1;
        iVar4 = FUN_0c13d120(iVar3,&uStack_90,0x6e);
        if (iVar4 == 0) {
          *(int *)(param_1 + 0x98) = iVar3;
          *(uint *)(param_1 + 0x5c) = *(uint *)(param_1 + 0x5c) | 0x2000;
          *(int *)(param_1 + 0xc0) = iVar2;
          return 0;
        }
        piVar5 = (int *)FUN_0c1245bc();
        if (*piVar5 == 2) {
          iVar4 = -0xd;
        }
        else {
          iVar4 = -*piVar5;
        }
        FUN_0c21bf58(iVar3);
      }
      cardBag(iVar2);
    }
  }
  return iVar4;
}


