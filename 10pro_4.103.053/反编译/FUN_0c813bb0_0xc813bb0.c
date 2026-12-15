// FUN_0c813bb0 @ 0xc813bb0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c813c54) */
/* WARNING: Removing unreachable block (ram,0x0c813ca8) */
/* WARNING: Removing unreachable block (ram,0x0c813bfc) */
/* WARNING: Removing unreachable block (ram,0x0c813c02) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c813bb0(uint param_1,uint param_2,undefined4 *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int in_lr;
  int *piVar3;
  int *piVar4;
  
  do {
    *(int *)((int)register0x00000054 + -4) = in_lr;
    piVar3 = (int *)((int)register0x00000054 + -8);
    *piVar3 = (int)unaff_r4;
    piVar4 = (int *)((int)register0x00000054 + -0xc);
    *piVar4 = (int)param_3;
    if (!SBORROW4((int)unaff_r4,0xde)) {
LAB_0c813b5e:
      *piVar3 = (int)param_3;
      *piVar4 = _FUN_0c813bb0;
      FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccac298);
      iVar2 = *unaff_r4;
      if (iVar2 != 0) {
        if (unaff_r4[0xb] != 0) {
          iVar1 = (**(code **)(iVar2 + 0x58))();
          iVar2 = _FUN_0c813ba0;
          FUN_0c89ab14(unaff_r4[0xb],iVar1);
          param_1 = 6;
          param_2 = 0;
          *piVar4 = iVar2;
          *piVar3 = iVar1;
          param_4 = (int *)0x2ccac298;
          param_3 = (undefined4 *)0x2ccad154;
LAB_0c813b0c:
          FUN_0ca4ef40(param_1,param_2,param_3,param_4);
          iVar2 = *unaff_r4;
          if (iVar2 == 0) {
            return 0;
          }
        }
        if (unaff_r4[0xc] != 0) {
          iVar1 = (**(code **)(iVar2 + 0x5c))();
          iVar2 = _FUN_0c813ba0;
          FUN_0c89ab14(unaff_r4[0xc],iVar1);
          *piVar4 = iVar2;
          *piVar3 = iVar1;
          iVar2 = FUN_0ca4ef40(6,0,0x2ccad17c,0x2ccac298);
        }
      }
      return iVar2;
    }
    if (unaff_r4 == (int *)0xca) goto LAB_0c813b0c;
    if (-1 < (int)unaff_r4 + -0xca) {
      iVar2 = func_0x0c596b38();
      unaff_r4[0x11] = 0;
      return iVar2;
    }
    if (unaff_r4 == (int *)0xc4) {
      param_3 = (undefined4 *)0x2ccad0a8;
      goto LAB_0c813b5e;
    }
    if (unaff_r4 != (int *)0xca) {
      if (unaff_r4 == (int *)0xca) {
        *(int *)((int)register0x00000054 + -0x10) = in_lr;
        *(int *)((int)register0x00000054 + -0x14) = unaff_r7;
        *(int *)((int)register0x00000054 + -0x18) = 0xca;
        *(undefined4 *)((int)register0x00000054 + -0x24) = 0x2cdeb610;
        FUN_0ca4ef40(6,0,0x2ccad81c,0x2ccac298);
        return 0;
      }
      *piVar4 = unaff_r5;
      FUN_0ca4ef40(param_1,param_2,param_3,param_4);
      if (unaff_r4[2] == 0) {
        return 0;
      }
                    /* WARNING: Could not recover jumptable at 0x0c813c1e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar2 = (**(code **)(unaff_r4[2] + 0x30))();
      return iVar2;
    }
    param_4 = (int *)((int)register0x00000054 + 0xa4);
    param_2 = param_1 >> 0x12;
    *(int *)((int)register0x00000054 + -0x10) = in_lr;
    *(int *)((int)register0x00000054 + -0x14) = unaff_r5;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x18);
    *(int **)register0x00000054 = param_4;
    *param_3 = param_4;
    param_3[1] = 0xca;
    param_3[2] = unaff_r7;
    param_3 = param_3 + 3;
  } while( true );
}


