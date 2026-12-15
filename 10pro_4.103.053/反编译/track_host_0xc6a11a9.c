// track_host @ 0xc6a11a9  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void track_host(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  
  piVar1 = _DAT_0c6a12dc;
  if (param_1 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c6a130c,_DAT_0c6a12e0,_DAT_0c6a1300);
  }
  else {
    puVar6 = (undefined4 *)*_DAT_0c6a12dc;
    if (puVar6 == (undefined4 *)0x0) {
      puVar6 = (undefined4 *)func_0x0c596910(0x34);
      *piVar1 = (int)puVar6;
      if (puVar6 == (undefined4 *)0x0) {
        func_0x0ca4ef40(3,0,_DAT_0c6a1304,_DAT_0c6a12e0,_DAT_0c6a1300);
        return;
      }
    }
    uVar3 = func_0x0c596910(0x20);
    piVar4 = (int *)*piVar1;
    *puVar6 = uVar3;
    if (*piVar4 == 0) {
      func_0x0ca4ef40(3,0,_DAT_0c6a1308,_DAT_0c6a12e0,_DAT_0c6a1300);
      if (*piVar1 != 0) {
        func_0x0c596b38();
      }
      *piVar1 = 0;
      return;
    }
    func_0x0c595e00(*piVar4,0,0x20);
    iVar7 = *piVar1;
    uVar3 = func_0x0c6a4098();
    puVar6 = (undefined4 *)*piVar1;
    *(undefined4 *)(iVar7 + 0x18) = uVar3;
    if (puVar6[6] != 0) {
      puVar6[10] = param_1;
      func_0x0c6a0af8(param_1,*puVar6);
      uVar3 = _DAT_0c6a1300;
      *(undefined1 *)(*piVar1 + 0x1d) = 0;
      func_0x0ca4ef40(6,0,_DAT_0c6a12e4,_DAT_0c6a12e0,uVar3,0);
      piVar4 = (int *)*piVar1;
      if (*(int *)(*piVar4 + 8) != 0) {
        if (*(char *)((int)piVar4 + 0x1d) == '\0') {
          func_0x0c6a0ebc();
          piVar4 = (int *)*piVar1;
        }
        else {
          func_0x0c6a0d78();
          piVar4 = (int *)*piVar1;
        }
      }
      uVar2 = _DAT_0c6a12e8;
      *(undefined1 *)(piVar4 + 7) = 1;
      iVar7 = func_0x0c8f7330(_DAT_0c6a12ec,uVar2,0);
      piVar5 = (int *)*piVar1;
      piVar4[8] = iVar7;
      iVar7 = *piVar5;
      if (*(int *)(iVar7 + 8) != 0) {
        (**(code **)(piVar5[6] + 0x48))(piVar5[6],_DAT_0c6a12f0,*(int *)(iVar7 + 8),0);
        iVar7 = ((int *)*piVar1)[6];
        (**(code **)(iVar7 + 0xa8))(iVar7,_DAT_0c6a12f4,*(undefined4 *)(*(int *)*piVar1 + 8),0);
        piVar5 = (int *)*piVar1;
        iVar7 = *piVar5;
      }
      if (*(int *)(iVar7 + 0xc) != 0) {
        (**(code **)(piVar5[6] + 0x44))(piVar5[6],_DAT_0c6a12f8,*(int *)(iVar7 + 0xc),0);
      }
      func_0x0ca4ef40(6,0,_DAT_0c6a12fc,_DAT_0c6a12e0,uVar3);
    }
  }
  return;
}


