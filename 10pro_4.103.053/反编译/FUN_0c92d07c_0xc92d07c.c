// FUN_0c92d07c @ 0xc92d07c  (thumb)

undefined4 FUN_0c92d07c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  byte bVar5;
  undefined4 uVar6;
  
  if (param_1 == 0) {
    FUN_0ca3dfe4(0x2ccdfce4,0x355,0,param_4,param_4);
  }
  else {
    piVar4 = (int *)ps_record_2(0x10,1);
    if (piVar4 != (int *)0x0) {
      piVar4[2] = param_1;
      iVar2 = (int)piRam200eba78;
      bVar5 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar6 = getBasePriority();
        bVar5 = (byte)uVar6;
      }
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(0x80);
      }
      piVar3 = piVar4;
      *piVar4 = (int)piRam200eba78;
      piRam200eba78 = piVar3;
      piVar4[1] = 0x200eba78;
      *(int **)(iVar2 + 4) = piVar4;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority((uint)bVar5);
      }
      return 0;
    }
  }
  FUN_0ca4ef40(0x1403,0,0x2ccdfd24,0x2ce0ba44);
  return 0xfffffff4;
}


