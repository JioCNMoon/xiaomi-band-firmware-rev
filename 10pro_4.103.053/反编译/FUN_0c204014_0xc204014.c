// FUN_0c204014 @ 0xc204014  (thumb)

int FUN_0c204014(int param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  
  if (param_2 < 2) {
    if (param_2 == 1) {
      uVar3 = FUN_0ca57fd4(0x40);
      do {
        while( true ) {
          iVar2 = (**(code **)(param_1 + 0x10))(param_1,uVar3,0x40);
          if (iVar2 == 0) goto LAB_0c20409e;
          if (iVar2 < 0) break;
          (**(code **)(param_1 + 0xc))(param_1,uVar3,iVar2);
        }
        piVar4 = (int *)FUN_0ca40254();
      } while (*piVar4 == 4);
LAB_0c20409e:
      FUN_0ca57f88(uVar3);
    }
    else {
      iVar2 = 0;
    }
  }
  else {
    iVar5 = 1;
    do {
      iVar1 = FUN_0c206ce8(param_1,param_3[iVar5]);
      if (iVar1 == 0) {
        (**(code **)(param_1 + 0x18))
                  (param_1,0x2cd80644,*param_3,*(code **)(param_1 + 0x18),param_4);
        return -1;
      }
      iVar2 = FUN_0c207dec(param_1,*param_3,iVar1);
      iVar5 = iVar5 + 1;
      FUN_0c206d5c(iVar1);
    } while ((param_2 != iVar5) && (iVar2 == 0));
  }
  return iVar2;
}


