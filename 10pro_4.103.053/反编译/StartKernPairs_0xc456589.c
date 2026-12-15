// StartKernPairs @ 0xc456589  (thumb)

/* WARNING: Possible PIC construction at 0x0c456616: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c45661a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void StartKernPairs(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int unaff_r4;
  uint unaff_r5;
  uint *puVar5;
  uint uVar6;
  uint unaff_r6;
  undefined1 *unaff_r7;
  undefined4 unaff_lr;
  undefined1 auStack_98 [128];
  
  func_0x0c4558e8();
  uVar3 = *(uint *)(param_1 + 0xb0);
  if (*(uint *)(param_1 + 0xac) == uVar3) {
    iVar4 = 1;
    uVar2 = _DAT_0c456650;
  }
  else {
    puVar5 = *(uint **)(param_2 + 4);
    uVar3 = *puVar5;
    if ((int)uVar3 < 0) {
      iVar4 = 2;
      uVar2 = _DAT_0c456640;
    }
    else {
      iVar1 = func_0x0c597140(puVar5[1],_DAT_0c45663c);
      func_0x0c456464(param_1);
      uVar3 = *puVar5;
      uVar6 = *(int *)(param_1 + 0xb0) - *(int *)(param_1 + 0xac) >> 2;
      *(uint *)(param_1 + 0xcc) = uVar3;
      if (uVar6 == 0) {
        iVar4 = 2;
        uVar2 = _DAT_0c45664c;
      }
      else {
        if (uVar3 < uVar6) {
          iVar4 = *(int *)(*(int *)(param_1 + 0xac) + uVar3 * 4);
          if ((*(byte *)(param_1 + 0xb8) & 0xfd) == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c595d70. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*_DAT_0c595d74)(*(undefined4 *)(param_1 + 8),*(undefined4 *)(iVar4 + 200),
                             (uint)(iVar1 == 0));
            return;
          }
                    /* WARNING: Could not recover jumptable at 0x0c5974a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*_DAT_0c5974a4)(*(undefined4 *)(param_1 + 8),*(undefined4 *)(iVar4 + 0xc4));
          return;
        }
        unaff_lr = 0xc45661b;
        iVar4 = 2;
        uVar2 = _DAT_0c456648;
        unaff_r4 = param_1;
        unaff_r5 = uVar6;
        unaff_r6 = (uint)(iVar1 == 0);
        unaff_r7 = auStack_98 + 0x80;
        register0x00000054 = (BADSPACEBASE *)(auStack_98 + 0x80);
      }
    }
  }
  *(uint *)((int)register0x00000054 + -4) = uVar3;
  *(undefined4 *)((int)register0x00000054 + -8) = uVar2;
  *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_lr;
  *(undefined1 **)((int)register0x00000054 + -0x10) = unaff_r7;
  *(uint *)((int)register0x00000054 + -0x14) = unaff_r6;
  *(uint *)((int)register0x00000054 + -0x18) = unaff_r5;
  *(int *)((int)register0x00000054 + -0x1c) = unaff_r4;
  if (*_DAT_0c45f5d4 <= iVar4) {
    *(undefined1 **)((int)register0x00000054 + -0x38) =
         (undefined1 *)((int)register0x00000054 + -0x28);
    iVar4 = *(int *)(_DAT_0c45f5d8 + iVar4 * 4);
    *(undefined1 **)((int)register0x00000054 + -0x2c) = (undefined1 *)((int)register0x00000054 + -4)
    ;
    *(undefined4 *)((int)register0x00000054 + -0x28) = *(undefined4 *)((int)register0x00000054 + -8)
    ;
    *(undefined1 **)((int)register0x00000054 + -0x24) =
         (undefined1 *)((int)register0x00000054 + -0x2c);
    func_0x0ca4ef40(iVar4,iVar4 >> 0x1f,_DAT_0c45f5dc,_DAT_0c456644);
  }
  return;
}


