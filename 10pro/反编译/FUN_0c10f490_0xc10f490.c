// FUN_0c10f490 @ 0xc10f490  (thumb)

int FUN_0c10f490(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  
  if (param_1 < 1) {
    param_1 = 1;
  }
  piVar1 = (int *)screen_init(param_1 * 0x38 + 0x58);
  if (piVar1 == (int *)0x0) {
    puVar3 = (undefined4 *)FUN_0c1245bc();
    *puVar3 = 0xc;
  }
  else {
    *piVar1 = param_1;
    cache_add_internal_no_lock(piVar1 + 2);
    FUN_0c12a25c(piVar1 + 6,0);
    piVar7 = piVar1 + 0xf;
    *(undefined1 *)(piVar1 + 0x13) = 0;
    piVar1[0xd] = (int)(piVar1 + 0xd);
    piVar1[0xe] = (int)(piVar1 + 0xd);
    piVar1[0xb] = (int)(piVar1 + 0xb);
    piVar1[0xc] = (int)(piVar1 + 0xb);
    piVar1[0xf] = (int)piVar7;
    piVar1[0x10] = (int)piVar7;
    piVar1[9] = (int)(piVar1 + 9);
    piVar1[10] = (int)(piVar1 + 9);
    piVar1[0x11] = (int)(piVar1 + 0x11);
    piVar1[0x12] = (int)(piVar1 + 0x11);
    piVar4 = piVar7;
    piVar5 = piVar1 + 0x16;
    do {
      piVar5[1] = (int)piVar7;
      *piVar5 = (int)piVar4;
      *(int **)(piVar1[0xf] + 4) = piVar5;
      piVar1[0xf] = (int)piVar5;
      piVar6 = piVar5 + 0xe;
      piVar4 = piVar5;
      piVar5 = piVar6;
    } while (piVar6 != piVar1 + param_1 * 0xe + 0x16);
    piVar1[1] = piVar1[1] + 1;
    iVar2 = FUN_0c0f9300(0x200c84e8,0,0,0,piVar1,0,1);
    if (-1 < iVar2) {
      return iVar2;
    }
    lv_cache_create(piVar1 + 2);
    aod_alarm_cb(piVar1);
    piVar1 = (int *)FUN_0c1245bc();
    *piVar1 = -iVar2;
  }
  return -1;
}


