// FUN_0c147350 @ 0xc147350  (thumb)

void FUN_0c147350(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int unaff_r6;
  undefined8 uVar4;
  undefined4 uStack_18;
  
  uStack_18 = param_4;
  lv_cache_entry_dec_ref();
  iVar3 = *(int *)(param_1 + 0x1c);
  iVar1 = FUN_0c1496e0();
  if (iVar3 == iVar1) {
    iVar1 = *(int *)(param_1 + 0x24) + -1;
    *(int *)(param_1 + 0x24) = iVar1;
    if (iVar1 < 1) {
      *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
    }
  }
  else {
    if (*(int *)(param_1 + 0x28) < 1) {
      piVar2 = (int *)0x0;
      uVar4 = FUN_0c124180(0x2cb2c2d0,0xb2);
      iVar1 = (int)uVar4;
      *piVar2 = param_1;
      piVar2[1] = unaff_r6;
      piVar2[2] = (int)&uStack_18;
      iVar3 = FUN_0c1496e0(iVar1,(int)((ulonglong)uVar4 >> 0x20),piVar2 + 3);
      lv_cache_entry_dec_ref(iVar1);
      while ((0 < *(int *)(iVar1 + 0x28) ||
             ((0 < *(int *)(iVar1 + 0x24) && (*(int *)(iVar1 + 0x1c) != iVar3))))) {
        *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
        FUN_0c12697c(iVar1);
        FUN_0c146944(iVar1 + 0x10);
        lv_cache_entry_dec_ref(iVar1);
        *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + -1;
      }
      *(int *)(iVar1 + 0x24) = *(int *)(iVar1 + 0x24) + 1;
      *(int *)(iVar1 + 0x1c) = iVar3;
      FUN_0c12697c(iVar1);
      return;
    }
    *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + -1;
    if (0 < *(int *)(param_1 + 0x20)) {
      iVar1 = 0;
      do {
        FUN_0c1470d0(param_1 + 0x10);
        iVar1 = iVar1 + 1;
      } while (iVar1 < *(int *)(param_1 + 0x20));
    }
  }
  FUN_0c12697c(param_1);
  return;
}


