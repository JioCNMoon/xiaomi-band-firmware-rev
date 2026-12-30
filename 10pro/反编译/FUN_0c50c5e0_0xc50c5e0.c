// FUN_0c50c5e0 @ 0xc50c5e0  (thumb)

void FUN_0c50c5e0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  FUN_0c130d20(6,0x2cbc1e94,0x2cb7aa24,0x2cd2c638);
  iVar3 = *(int *)(param_1 + 0x3c);
  uVar1 = (**(code **)(iRam200eb688 + 0xc))(param_1);
  Write_Authentication_Enable(uVar1,iVar3);
  if ((iVar3 != 0) && (*(int *)(iVar3 + 0x18) != 0)) {
    iVar2 = FUN_0c4cd81c(*(undefined4 *)(*(int *)(iVar3 + 0x18) + 8));
    if (iVar2 != 0) {
      FUN_0c4c2ed4(0);
    }
    if ((*(int *)(iVar3 + 0x18) != 0) &&
       (iVar3 = FUN_0c4cd84c(*(undefined4 *)(*(int *)(iVar3 + 0x18) + 8)), iVar3 != 0)) {
      FUN_0c4c7134(0x49);
    }
  }
  FUN_0c4cab80(param_1);
  uRam20117710 = 0;
  uRam2011770c = 0;
  if (iRam20117770 != 0) {
    FUN_0c98151c();
    iRam20117770 = 0;
  }
  if (iRam2011776c != 0) {
    FUN_0c98151c();
    iRam2011776c = 0;
  }
  uRam20117714 = 0;
  if ((iRam20117724 != 0) && (cRam200d8544 != '\0')) {
    func_0x0c4c8c08();
    iRam20117724 = 0;
  }
  if (iRam2011772c != 0) {
    func_0x0c4c8de8();
    iRam2011772c = 0;
  }
  if (iRam20117728 != 0) {
    func_0x0c4c8de8();
    iRam20117728 = 0;
  }
  return;
}


