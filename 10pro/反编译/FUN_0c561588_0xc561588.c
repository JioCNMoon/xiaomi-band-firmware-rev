// FUN_0c561588 @ 0xc561588  (thumb)

void FUN_0c561588(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_0c130d20(6,0x2cbd78e8,0x2cb8629c,0x2cd36fa0,param_2);
  if (param_2 == 0x12) {
    iVar1 = (**(code **)(iRam200eb688 + 0xc))(param_1);
    if ((iVar1 != 0) && (iVar2 = func_0x0c4c86e0(iVar1,0), iVar2 != 0)) {
      uVar3 = FUN_0c125c38(0x2cbd7790);
      FUN_0c40a950(iVar2,uVar3);
      if (iRam2011ce40 != 0) {
        if (*(char *)(iVar1 + 0x18) == '\0') {
          iVar1 = func_0x0c4c86e0(iRam2011ce40,1);
          if (iVar1 != 0) {
            uVar3 = FUN_0c125c38(0x2cbd7918);
            func_0x0c4c9490(iVar1,uVar3);
          }
        }
        else if (iRam2011ce44 != 0) {
          FUN_0c56056c(iRam2011ce44,0);
          FUN_0c55fe94();
          iVar1 = *(int *)(iRam2011ce44 + 0x38);
          if (iVar1 != 0) {
            uVar3 = FUN_0c125c38(0x2cbd7350);
            FUN_0c988688(iVar1,0x2cb417c4,uVar3);
          }
        }
      }
    }
  }
  else if ((param_2 == 0x15) && (cRam2011ce39 == '\0')) {
    FUN_0c7a0608(&UNK_0c621219);
    return;
  }
  return;
}


