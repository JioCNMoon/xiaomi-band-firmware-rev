// FUN_0c192554 @ 0xc192554  (thumb)

undefined4 FUN_0c192554(undefined4 param_1,undefined4 param_2,int param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  
  iVar1 = FUN_0c126828(param_2,param_3,0,param_4,param_4);
  if (iVar1 < 0) {
    piVar3 = (int *)FUN_0c1245bc();
    if (*piVar3 == 0x26) {
      *param_4 = 0;
      iVar1 = aKz(0x2cb24088,0x2cb87218);
      if (iVar1 != 0) {
        FUN_0c12bb44(iVar1,0);
        iVar4 = FUN_0c12afd0(param_2,1,param_3,iVar1);
        if (param_3 == iVar4) {
          FUN_0c12aea0(iVar1);
          *param_4 = param_3;
          goto LAB_0c192570;
        }
        FUN_0c12aea0(iVar1);
      }
    }
    uVar2 = 0xffffffc4;
  }
  else {
    *param_4 = iVar1;
LAB_0c192570:
    uVar2 = 0;
  }
  return uVar2;
}


