// get_latest_data @ 0xc19a5f8  (thumb)

void get_latest_data(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  bool bVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  if (iRam200a1ab4 == 0) {
    uVar9 = success_page();
    uVar10 = func_0x0c485d68((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),
                             *(undefined4 *)(param_1 + 0x398),*(undefined4 *)(param_1 + 0x39c));
    uVar4 = (undefined4)((ulonglong)uVar10 >> 0x20);
    uVar3 = (undefined4)uVar10;
    *(undefined8 *)(param_1 + 0x398) = uVar9;
    if (*(char *)(param_1 + 0x378) == '\0') {
      uVar9 = func_0x0c485fe4(*(undefined4 *)(param_1 + 0x1b4));
      *(undefined8 *)(param_1 + 0x380) = uVar9;
    }
    else {
      uVar9 = func_0x0c485d6c(uVar3,uVar4,*(undefined4 *)(param_1 + 0x380),
                              *(undefined4 *)(param_1 + 900));
      *(undefined8 *)(param_1 + 0x380) = uVar9;
      uVar2 = func_0x0c48d3a4((int)uVar9);
      *(undefined4 *)(param_1 + 0xbc) = uVar2;
      *(undefined4 *)(param_1 + 0x1b4) = uVar2;
    }
    uVar9 = func_0x0c485d6c(uVar3,uVar4,*(undefined4 *)(param_1 + 0x388),
                            *(undefined4 *)(param_1 + 0x38c));
    *(undefined8 *)(param_1 + 0x388) = uVar9;
    uVar2 = func_0x0c48d3a4((int)uVar9);
    *(undefined4 *)(param_1 + 0x1e8) = uVar2;
    if (**(char **)(param_1 + 0x3a0) == '\x02') {
      uVar9 = func_0x0c485d6c(uVar3,uVar4,*(undefined4 *)(param_1 + 0x390),
                              *(undefined4 *)(param_1 + 0x394));
      *(undefined8 *)(param_1 + 0x390) = uVar9;
      uVar3 = func_0x0c48d3a4((int)uVar9);
      *(undefined4 *)(param_1 + 0x208) = uVar3;
      *(undefined4 *)(param_1 + 0x138) = uVar3;
    }
    *(float *)(param_1 + 0x1f0) = *(float *)(param_1 + 0x1c0) - *(float *)(param_1 + 0x4a4);
    func_0x0c06b0e8(6,0x2c675204,0x2c674d55,*(undefined4 *)(param_1 + 0xbc),
                    *(undefined4 *)(param_1 + 0x1e8));
  }
  piVar6 = *(int **)(param_1 + 0x4c);
  while (piVar6 != (int *)(param_1 + 0x50)) {
    (**(code **)(*(int *)piVar6[5] + 0x20))();
    piVar1 = (int *)piVar6[1];
    piVar7 = piVar6;
    if ((int *)piVar6[1] == (int *)0x0) {
      do {
        piVar6 = (int *)piVar7[2];
        bVar8 = piVar7 != (int *)*piVar6;
        piVar7 = piVar6;
      } while (bVar8);
    }
    else {
      do {
        piVar6 = piVar1;
        piVar1 = (int *)*piVar6;
      } while ((int *)*piVar6 != (int *)0x0);
    }
  }
  if (*(uint *)(param_1 + 0xc0) < *(uint *)(param_1 + 0x498)) {
    *(undefined1 *)(param_1 + 0x81) = 0;
  }
  else {
    iVar5 = *(uint *)(param_1 + 0x498) + 1000;
    *(undefined1 *)(param_1 + 0x81) = 1;
    *(int *)(param_1 + 0x498) = iVar5;
    func_0x0c06b0e8(6,0x2c675236,0x2c674d55,iVar5,*(uint *)(param_1 + 0xc0));
  }
  return;
}


