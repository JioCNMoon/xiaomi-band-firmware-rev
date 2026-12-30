// FUN_0c318c64 @ 0xc318c64  (thumb)

int FUN_0c318c64(undefined4 param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined1 auStack_28 [8];
  
  iVar1 = FUN_0c313088(auStack_28,*param_3);
  if (iVar1 != 0) {
    iVar2 = FUN_0c318a6c(param_2);
    FUN_0c313114(iVar1);
    if (iVar2 != 0) {
      iVar1 = FUN_0c318858(param_1,iVar2,*param_3,*(undefined4 *)(param_2 + 0xc),
                           *(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0xc));
      aod_alarm_cb(iVar2);
      if (iVar1 != 0) {
        iVar2 = FUN_0c175fbc(iVar1);
        png_set_keep_unknown_chunks(iVar1);
        if (iVar2 != 0) {
          iVar1 = FUN_0c112640(*param_4,0x2cb32300,1);
          if (iVar1 < 0) {
            FUN_0c176b20(iVar2);
            piVar4 = (int *)FUN_0c1245bc();
            return -*piVar4;
          }
          iVar1 = func_0x0c4c85b0();
          iVar3 = FUN_0c112640(*param_4,iVar2,iVar1);
          FUN_0c176b20(iVar2);
          if (iVar3 == iVar1) {
            param_4[1] = param_4[1] + 1;
            return 0;
          }
          piVar4 = (int *)FUN_0c1245bc();
          return -*piVar4;
        }
      }
    }
  }
  return -0xc;
}


