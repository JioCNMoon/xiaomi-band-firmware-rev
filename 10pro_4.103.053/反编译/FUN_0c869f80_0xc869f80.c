// FUN_0c869f80 @ 0xc869f80  (thumb)

void FUN_0c869f80(undefined4 *param_1,uint param_2,int param_3)

{
  undefined4 *puVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  uVar4 = (uint)uRam20116898;
  if (uVar4 != 0) {
    uVar4 = FUN_0c869b94();
  }
  if (param_1[2] == 0x20116898) {
    func_0x0c5970c8(0x2011689c,param_1,0);
  }
  else {
    func_0x0c5960c8(0x2011688c,0x2011689c,param_1,0);
    param_1[2] = 0x20116898;
    sRam2011689a = sRam2011689a + *(short *)(param_1 + 1);
    sRam20116888 = sRam20116888 + -1;
    uRam20116898 = uRam20116898 + 1;
    sRam2011688a = sRam2011688a - *(short *)(param_1 + 1);
  }
  if ((param_3 == 0) || (*(int *)(param_3 + 8) == param_1[2])) {
    func_0x0c5970c8(0x2011689c,param_1,param_3);
    puVar1 = (undefined4 *)func_0x0c5961e0(0x2011689c);
  }
  else {
    puVar1 = (undefined4 *)func_0x0c5961e0(0x2011689c);
  }
  if (param_1 == puVar1) {
    for (puVar2 = (uint *)func_0x0c597308(param_1 + 3);
        (puVar2 != (uint *)0x0 && (uVar5 = *puVar2, uVar5 != param_2));
        puVar2 = (uint *)func_0x0c597628(param_1 + 3,puVar2)) {
      if (uVar5 != uVar4) {
        FUN_0c8aac0c();
        if (uVar5 != 0) {
          if ((*(char *)(uVar5 + 0x2d) == '\x02') || (*(char *)(uVar5 + 0x2d) == '\x04')) {
            FUN_0c869d10(uVar5);
          }
          FUN_0c869734(uVar5);
        }
        FUN_0c8aac24();
        if ((*puVar2 != 0) && (iVar3 = *(int *)(*puVar2 + 0x38), iVar3 != 0)) {
          func_0x0c596cf0(iVar3,1);
        }
      }
    }
                    /* WARNING: Could not recover jumptable at 0x0c86a080. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iRam200eb21c + 0x2c))(*param_1,0);
    return;
  }
  return;
}


