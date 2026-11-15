// reminder_data_list_add @ 0xc1951d6  (thumb)

void reminder_data_list_add(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  bool bVar6;
  bool bVar7;
  undefined2 auStack_c [2];
  int aiStack_8 [2];
  
  func_0x0c06b0e8(6,0x2c673869,0x2c670e35,0x2c6730f8,uRam200be44e,*(undefined1 *)(param_1 + 0x2c),
                  param_2);
  bVar1 = *(byte *)(param_1 + 0x2c);
  *(char *)(param_1 + 0x2c) = (char)param_2;
  if ((int)((uint)bVar1 << 0x1d) < 0) {
    if (-1 < param_2 << 0x1d) {
      iVar2 = *(int *)(*(int *)(param_1 + 4) + 0x3b8);
      if (iVar2 != 0) {
        auStack_c[0] = 0x4208;
        piVar4 = (int *)(iVar2 + 0x140);
        piVar5 = (int *)*(int *)(iVar2 + 0x140);
        while (piVar5 != (int *)0x0) {
          bVar1 = *(byte *)(piVar5 + 4);
          if (bVar1 == 8) {
            bVar7 = 0x40 < *(byte *)((int)piVar5 + 0x11);
            bVar6 = *(byte *)((int)piVar5 + 0x11) == 0x41;
          }
          else {
            bVar7 = 6 < bVar1;
            bVar6 = bVar1 == 7;
          }
          if (bVar7 && !bVar6) {
            piVar4 = piVar5;
            piVar5 = (int *)*piVar5;
          }
          else {
            piVar5 = (int *)piVar5[1];
          }
        }
        aiStack_8[0] = param_1;
        if ((int *)(iVar2 + 0x140) != piVar4) {
          if (*(byte *)((int)piVar4 + 0x10) == 8) {
            if (*(byte *)((int)piVar4 + 0x11) < 0x43) {
              bVar6 = false;
            }
            else {
              bVar6 = true;
            }
          }
          else {
            bVar6 = 8 < *(byte *)((int)piVar4 + 0x10);
          }
          if (!bVar6) {
            uVar3 = func_0x0c19c658(iVar2 + 0x13c,auStack_c);
            FUN_0c18779a(uVar3,aiStack_8);
          }
        }
      }
      if (-1 < *(int *)(param_1 + 0x28)) {
        FUN_0c1879f6(param_1,0x2c674c88,0);
        *(undefined4 *)(param_1 + 0x28) = 0xffffffff;
      }
    }
  }
  else if (bVar1 == 0) {
    return;
  }
  if (*(char *)(param_1 + 0x2c) == '\0') {
    FUN_0c1879ac(param_1,0x2c674c90,0);
  }
  return;
}


