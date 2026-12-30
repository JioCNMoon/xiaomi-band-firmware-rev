// FUN_0c7cc8b4 @ 0xc7cc8b4  (thumb)

void FUN_0c7cc8b4(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = *(undefined4 *)(param_1 + 0x6c);
  iVar2 = param_4;
  iVar1 = FUN_0c7a291c(uVar3);
  if (iVar1 == 0) {
    if (param_2 == 0) {
      if (param_4 == 0) {
        iVar2 = FUN_0c7a20a0(uVar3,*(undefined4 *)(param_1 + 0x5c));
        if (iVar2 == 0) {
          FUN_0c7cb928(3,0x2cc8d518,0x2cc93f40,0x181);
        }
      }
      else {
        iVar2 = FUN_0c7a20a0(uVar3,*(undefined4 *)(param_1 + 0x5c),param_4);
        if (iVar2 == 0) {
          FUN_0c7cb928(3,0x2cc8d518,0x2cc93f40,0x17f);
        }
      }
    }
    else {
      iVar2 = FUN_0c7a20a0(uVar3,*(undefined4 *)(param_1 + 0x60),param_3,param_2,iVar2);
      if (iVar2 == 0) {
        FUN_0c7cb928(3,0x2cc8d594,0x2cc93f40,0x17c);
      }
    }
    iVar2 = FUN_0c7a20a0(uVar3,*(undefined4 *)(param_1 + 100));
    if (iVar2 == 0) {
      FUN_0c7cb928(3,0x2cc8d60c,0x2cc93f40,0x184);
    }
    charger_chg_proc_algostop(uVar3,*(undefined4 *)(param_1 + 0x5c));
    charger_chg_proc_algostop(uVar3,*(undefined4 *)(param_1 + 0x60));
    charger_chg_proc_algostop(uVar3,*(undefined4 *)(param_1 + 100));
  }
  if (param_4 != 0) {
    FUN_0c7a1cc4(param_4);
  }
  FUN_0c7a28f4(uVar3);
  FUN_0c7cc84c(param_1);
  return;
}


