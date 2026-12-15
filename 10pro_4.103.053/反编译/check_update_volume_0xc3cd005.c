// check_update_volume @ 0xc3cd005  (thumb)

/* WARNING: Possible PIC construction at 0x0c3cd048: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c3cd0ae: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c3cd04c) */
/* WARNING: Removing unreachable block (ram,0x0c3cd0b2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void check_update_volume(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined1 *unaff_r7;
  undefined4 unaff_lr;
  undefined1 auStack_98 [128];
  
  uVar1 = func_0x0c3a103c(param_2);
  iVar2 = func_0x0c3a094c(param_2);
  if (iVar2 != 0) {
    return;
  }
  iVar2 = func_0x0ca57fd4(0x1c);
  if (iVar2 == 0) {
    uVar5 = 0x83;
    uVar1 = _DAT_0c3cd0c0;
  }
  else {
    *(undefined4 *)(iVar2 + 0x10) = 0;
    pcVar3 = (char *)func_0x0c3a0a20(param_2);
    *(char **)(iVar2 + 0xc) = pcVar3;
    if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) {
      uVar5 = 0x89;
      unaff_lr = 0xc3cd04d;
      uVar1 = _DAT_0c3cd0b8;
      unaff_r7 = auStack_98 + 0x80;
      register0x00000054 = (BADSPACEBASE *)(auStack_98 + 0x80);
    }
    else {
      *(int *)(iVar2 + 4) = iVar2 + 4;
      *(int *)(iVar2 + 8) = iVar2 + 4;
      uVar1 = func_0x0c3a0e60(uVar1);
      func_0x0c284468(uVar1,iVar2);
      piVar4 = (int *)func_0x0c9c1e5c(0xc);
      if (piVar4 != (int *)0x0) {
        piVar4[1] = 0;
        piVar4[2] = 0;
        *piVar4 = (int)(piVar4 + 1);
        *(int **)(iVar2 + 0x14) = piVar4;
        *(undefined4 *)(iVar2 + 0x18) = 0;
        if (param_2 == 0) {
          func_0x0ca4ef74(3,_DAT_0c3a099c);
          return;
        }
        *(int *)(param_2 + 4) = iVar2;
        return;
      }
      *(undefined4 *)(iVar2 + 0x14) = 0;
      uVar5 = 0x90;
      unaff_lr = 0xc3cd0b3;
      uVar1 = _DAT_0c3cd0c4;
      unaff_r7 = auStack_98 + 0x80;
      register0x00000054 = (BADSPACEBASE *)(auStack_98 + 0x80);
    }
  }
  *(undefined4 *)((int)register0x00000054 + -4) = uVar5;
  *(undefined4 *)((int)register0x00000054 + -8) = _DAT_0c3cd0b4;
  *(undefined4 *)((int)register0x00000054 + -0xc) = uVar1;
  *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_lr;
  *(undefined1 **)((int)register0x00000054 + -0x14) = unaff_r7;
  *(undefined1 **)((int)register0x00000054 + -0x1c) = (undefined1 *)((int)register0x00000054 + -8);
  func_0x0ca4ef74(3,*(undefined4 *)((int)register0x00000054 + -0xc));
  return;
}


