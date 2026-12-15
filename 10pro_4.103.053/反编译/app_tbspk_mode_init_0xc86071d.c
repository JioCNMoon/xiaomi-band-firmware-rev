// app_tbspk_mode_init @ 0xc86071d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void app_tbspk_mode_init(int param_1)

{
  char cVar1;
  bool bVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  
  piVar3 = _DAT_0c860808;
  if (*(int *)(param_1 + 0x114) == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c860818,_DAT_0c86080c,_DAT_0c860804);
  }
  else if (*(int *)(param_1 + 4) == _DAT_0c860800) {
    cVar1 = *(char *)(*(int *)(param_1 + 0x114) + 8);
    bVar2 = cVar1 == '\x02';
    func_0x0ca4ef40(6,0,_DAT_0c860810,_DAT_0c86080c,_DAT_0c860804,bVar2);
    iVar6 = *piVar3;
    if (((bool)*(char *)(iVar6 + 0x45) != bVar2) && (*(char *)(iVar6 + 0x44) != '\0')) {
      if (cVar1 == '\x02') {
        if ((int *)*_DAT_0c860814 != _DAT_0c860814) {
          func_0x0c85f5ec();
        }
        if ((int *)*_DAT_0c86081c != _DAT_0c86081c) {
          func_0x0c85f75c(2,0);
        }
        if ((int *)*_DAT_0c860820 != _DAT_0c860820) {
          func_0x0c85f75c(5,0);
        }
        uVar5 = _DAT_0c860828;
        puVar4 = _DAT_0c860824;
        for (puVar7 = (undefined4 *)*_DAT_0c860824; puVar7 != puVar4;
            puVar7 = (undefined4 *)puVar7[1]) {
          while( true ) {
            puVar7 = puVar7 + -1;
            iVar6 = func_0x0c597140(puVar7 + 0x13,uVar5);
            if (iVar6 != 0) break;
            puVar7 = (undefined4 *)puVar7[1];
            if (puVar7 == puVar4) goto LAB_0c860778;
          }
          func_0x0c85f75c(1,puVar7 + 0x13);
        }
      }
      else {
        if ((int *)*_DAT_0c860814 == _DAT_0c860814) goto LAB_0c86077a;
        func_0x0c85f658();
      }
LAB_0c860778:
      iVar6 = *piVar3;
    }
LAB_0c86077a:
    *(bool *)(iVar6 + 0x45) = bVar2;
    return;
  }
  return;
}


