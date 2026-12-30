// FUN_0c1b1548 @ 0xc1b1548  (thumb)

int FUN_0c1b1548(int *param_1,int param_2,uint param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  param_1[5] = param_2;
  param_1[1] = param_3;
  if (*(char *)(param_2 + 0x150) == '\x02') {
    iVar2 = (**(code **)(*param_1 + 0x4c))();
    piVar1 = piRam200befb0;
    if (iVar2 == 0) {
      return 4;
    }
    if (((char)param_1[0x27] != '\0') && (piRam200befb0 != (int *)0x0)) {
      iVar2 = (**(code **)(*param_1 + 0x1c))(param_1);
      uVar3 = iVar2 - 1U & 0xff;
      if ((uVar3 < 0xfe) && (*piVar1 != 0)) {
        iVar2 = FUN_0c437e24(*piVar1,param_3 & 0xffff,iVar2,uVar3,param_4);
        if (iVar2 != 0) {
          iVar2 = 1;
        }
        return -iVar2;
      }
    }
  }
  return 0;
}


