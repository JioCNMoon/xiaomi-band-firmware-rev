// FUN_0c6641a4 @ 0xc6641a4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c664310) */
/* WARNING: Removing unreachable block (ram,0x0c66431c) */
/* WARNING: Removing unreachable block (ram,0x0c66431e) */
/* WARNING: Removing unreachable block (ram,0x0c664320) */
/* WARNING: Removing unreachable block (ram,0x0c66432a) */

int * FUN_0c6641a4(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  piVar1 = (int *)func_0x0c596910(0x18);
  piRam20106e94 = piVar1;
  if (piVar1 != (int *)0x0) {
    *(int **)(param_1 + 0x44) = piVar1;
    iVar2 = FUN_0c661228();
    piVar3 = piRam20106e94;
    *piVar1 = iVar2;
    piVar4 = (int *)*piVar3;
    if (piVar4 != (int *)0x0) {
      if (3 < param_3) {
        param_3 = 0;
      }
      piVar3[3] = param_3;
      piVar3[1] = param_2;
      piVar1 = (int *)(*(code *)piVar4[0x14])(piVar4,0,param_2,0,param_4);
      if ((piVar1 == (int *)0x0) ||
         (piVar1 = (int *)func_0x0c595db0(*piVar1), piVar3 = piRam20106e94, piVar1 == (int *)0x0)) {
        piVar3 = piRam20106e94;
        piRam20106e94[4] = 1;
      }
      else {
        piRam20106e94[4] = (uint)*(byte *)((int)piVar1 + piRam20106e94[3] + 4);
        piVar1 = (int *)*piVar1;
      }
      piVar3[5] = (int)piVar1;
      func_0x0c595d88(param_2,0x16,0);
      func_0x0c596cf0(param_2,0x10);
      func_0x0c595b40(param_2,2);
      piVar1 = piRam20106e94;
      iVar2 = (**(code **)(*piRam20106e94 + 0x54))(*piRam20106e94,0,param_2);
      piVar3 = piRam20106e94;
      piVar1[2] = iVar2;
      FUN_0c663e9c(piVar3);
      iVar2 = *piRam20106e94;
      if ((iVar2 != 0) && ((*(byte *)(piRam20106e94 + 3) | 2) < 4)) {
                    /* WARNING: Could not recover jumptable at 0x0c66430e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        piVar1 = (int *)(**(code **)(iVar2 + 0x30))(iVar2,0x2cbc4d90);
        return piVar1;
      }
      FUN_0ca4ef40(6,0,0x2cc59950,0x2cc59350,0x2cdcbc70);
      return (int *)0xffffffff;
    }
    piVar1 = (int *)func_0x0c596b38(piVar3);
    piRam20106e94 = piVar4;
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  return piVar1;
}


