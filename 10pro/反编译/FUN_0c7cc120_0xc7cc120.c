// FUN_0c7cc120 @ 0xc7cc120  (thumb)

void FUN_0c7cc120(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = *(undefined4 *)(param_1 + 0x138);
  iVar2 = param_4;
  iVar1 = FUN_0c7a291c(uVar3);
  if (iVar1 == 0) {
    if (param_2 == 0) {
      if (param_4 == 0) {
        iVar2 = FUN_0c7a20a0(uVar3,*(undefined4 *)(param_1 + 300));
        if (iVar2 == 0) {
          FUN_0c7cb928(3,0x2cc8d518,0x2cc93dc0,0x7e);
        }
      }
      else {
        iVar2 = FUN_0c7a20a0(uVar3,*(undefined4 *)(param_1 + 300),param_4);
        if (iVar2 == 0) {
          FUN_0c7cb928(3,0x2cc8d518,0x2cc93dc0,0x7c);
        }
      }
    }
    else {
      iVar2 = FUN_0c7a20a0(uVar3,*(undefined4 *)(param_1 + 0x130),param_3,param_2,iVar2);
      if (iVar2 == 0) {
        FUN_0c7cb928(3,0x2cc8d594,0x2cc93dc0,0x79);
      }
    }
    iVar2 = FUN_0c7a20a0(uVar3,*(undefined4 *)(param_1 + 0x134));
    if (iVar2 == 0) {
      FUN_0c7cb928(3,0x2cc8d60c,0x2cc93dc0,0x81);
    }
    charger_chg_proc_algostop(uVar3,*(undefined4 *)(param_1 + 300));
    charger_chg_proc_algostop(uVar3,*(undefined4 *)(param_1 + 0x130));
    charger_chg_proc_algostop(uVar3,*(undefined4 *)(param_1 + 0x134));
  }
  if (param_4 != 0) {
    FUN_0c7a1cc4(param_4);
  }
  FUN_0c7a28f4(uVar3);
  FUN_0c221d24(param_1);
  aod_alarm_cb(param_1);
  return;
}


