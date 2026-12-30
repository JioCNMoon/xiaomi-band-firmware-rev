// FUN_0c62ce44 @ 0xc62ce44  (thumb)

int FUN_0c62ce44(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  
  iVar1 = aKz(param_3,0x2cb87218,param_3,param_4,param_4);
  if (iVar1 != 0) {
    iVar2 = FUN_0c12b198(iVar1,0,2);
    if ((-1 < iVar2) && (iVar2 = location(iVar1), -1 < iVar2)) {
      if (iVar2 == 0x7fffffff) {
        puVar5 = (undefined4 *)FUN_0c1245bc();
        *puVar5 = 0x15;
      }
      else {
        iVar3 = FUN_0c12b198(iVar1,0);
        if (-1 < iVar3) {
          if (param_1 == 0) {
            iVar3 = report_screen_on_count_power_event(iVar2 + 1);
          }
          else {
            iVar3 = FUN_0c1d3ac4(param_1);
          }
          if (iVar3 != 0) {
            iVar4 = FUN_0c12afd0(iVar3,1,iVar2,iVar1);
            if (iVar4 == iVar2) {
              *(undefined1 *)(iVar3 + iVar2) = 0;
              FUN_0c12aea0(iVar1);
              *param_2 = iVar2;
              return iVar3;
            }
            puVar5 = (undefined4 *)FUN_0c1245bc();
            *puVar5 = 5;
            if (param_1 == 0) {
              aod_alarm_cb(iVar3);
            }
            else {
              FUN_0c1b8000(param_1,iVar3);
            }
          }
        }
      }
    }
    FUN_0c12aea0(iVar1);
  }
  return 0;
}


