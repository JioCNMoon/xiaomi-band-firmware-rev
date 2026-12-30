// FUN_0c9f6cfc @ 0xc9f6cfc  (thumb)

void FUN_0c9f6cfc(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  undefined1 auStack_238 [64];
  undefined1 auStack_1f8 [194];
  undefined1 uStack_136;
  
  iVar2 = FUN_0c9f5264(0x200eb978,param_1);
  if (iVar2 == 0) {
    func_0x0ca00c08(auStack_238,0,0x220);
    uStack_136 = param_3;
    FUN_0c130ab8(auStack_238,param_1,0x40);
    FUN_0c130ab8(auStack_1f8,param_2);
    FUN_0c130d20(6,0x2ccbcce0,0x2cbf5f50,0x2cdc25b4,param_1);
    FUN_0c9f528c(0x200eb978,auStack_238);
    FUN_0c9f528c(0x200eb970,auStack_238);
    iVar2 = iRam200eb95c;
    if (iRam200eb95c != 0x200eb958) {
      do {
        pcVar3 = *(code **)(iVar2 + 0x48);
        while (pcVar3 != (code *)0x0) {
          (*pcVar3)(uRam20141111,0x200eb970);
          iVar2 = *(int *)(iVar2 + 4);
          if (iVar2 == 0x200eb958) {
            return;
          }
          pcVar3 = *(code **)(iVar2 + 0x48);
        }
        piVar1 = (int *)(iVar2 + 4);
        iVar2 = *piVar1;
      } while (*piVar1 != 0x200eb958);
      return;
    }
  }
  else {
    FUN_0c130d20(3,0x2ccbccbc,0x2cbf5f50,0x2cdc25b4,param_1);
  }
  return;
}


