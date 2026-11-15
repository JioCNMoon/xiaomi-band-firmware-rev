//  @ 0xc3c97cc  (thumb)

void FUN_0c3c97cc(int *param_1,int param_2,int param_3)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  
  if (((param_1 != (int *)0x0) && (param_1[2] != 0)) &&
     (iVar2 = FUN_0c3c67b4((short)param_1[4]), iVar2 == 0)) {
    piVar3 = (int *)func_0x0c071170(0x3c);
    if (piVar3 == (int *)0x0) {
      uRam00000004 = *(undefined4 *)(iRam200a1dd0 + 4);
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc3c9974);
      (*pcVar1)();
    }
    func_0x0c4349c0(piVar3,0,0x3c);
    iVar2 = param_1[1];
    iVar5 = param_1[2];
    iVar6 = param_1[3];
    *piVar3 = *param_1;
    piVar3[1] = iVar2;
    piVar3[2] = iVar5;
    piVar3[3] = iVar6;
    iVar2 = param_1[5];
    iVar5 = param_1[6];
    iVar6 = param_1[7];
    piVar3[4] = param_1[4];
    piVar3[5] = iVar2;
    piVar3[6] = iVar5;
    piVar3[7] = iVar6;
    iVar2 = param_1[9];
    iVar5 = param_1[10];
    iVar6 = param_1[0xb];
    piVar3[8] = param_1[8];
    piVar3[9] = iVar2;
    piVar3[10] = iVar5;
    piVar3[0xb] = iVar6;
    iVar2 = param_1[0xd];
    iVar5 = param_1[0xe];
    piVar3[0xc] = param_1[0xc];
    piVar3[0xd] = iVar2;
    piVar3[0xe] = iVar5;
    iVar2 = func_0x0c06756c(param_1[2]);
    piVar3[2] = iVar2;
    if (param_1[3] != 0) {
      iVar2 = func_0x0c06756c();
      piVar3[3] = iVar2;
    }
    if (param_1[5] != 0) {
      iVar2 = func_0x0c06756c();
      piVar3[5] = iVar2;
    }
    if (param_1[6] != 0) {
      iVar2 = func_0x0c06756c();
      piVar3[6] = iVar2;
    }
    iVar2 = iRam200a1dd0;
    iVar5 = *(int *)(iRam200a1dd0 + 4);
    *piVar3 = iRam200a1dd0;
    piVar3[1] = iVar5;
    **(undefined4 **)(iVar2 + 4) = piVar3;
    iVar5 = (param_3 + 2) * 4;
    *(int **)(iVar2 + 4) = piVar3;
    iVar2 = func_0x0c071170(iVar5);
    piVar3[0xb] = iVar2;
    if (iVar2 != 0) {
      func_0x0c4349c0(iVar2,0,iVar5);
      iVar2 = piVar3[0xb];
      uVar4 = weatherCurrentSunRise(10);
      *(undefined4 *)(iVar2 + 4) = uVar4;
      if (*(int *)((short *)piVar3[0xb] + 2) != 0) {
        *(short *)piVar3[0xb] = (short)param_3;
        piVar7 = (int *)(param_2 + -4);
        for (iVar2 = 0; iVar2 < param_3; iVar2 = iVar2 + 1) {
          piVar7 = piVar7 + 1;
          (*pcRam200a1d48)(*piVar7);
          iVar5 = *piVar7;
          *(int *)(piVar3[0xb] + (iVar2 + 2) * 4) = iVar5;
          healthSleepQuality(*(undefined4 *)(piVar3[0xb] + 4),*(undefined4 *)(iVar5 + 0x10));
        }
        *(byte *)(piVar3 + 0xe) = *(byte *)(piVar3 + 0xe) & 0xfe;
        sRam200a1ddc = (short)param_3 + sRam200a1ddc;
        sRam200a1dd8 = sRam200a1dd8 + 1;
        healthSleepQuality(uRam200a1de0,piVar3[2],piVar3);
        bg_img_opa(0x19,piVar3[2],0);
        return;
      }
    }
    if (piVar3[0xb] != 0) {
      if (*(int *)(piVar3[0xb] + 4) != 0) {
        func_0x0c46fedc();
        *(undefined4 *)(piVar3[0xb] + 4) = 0;
      }
      func_0x0c070790(piVar3[0xb]);
      piVar3[0xb] = 0;
    }
    iVar2 = *piVar3;
    if ((iVar2 != 0) || ((int *)piVar3[1] != (int *)0x0)) {
      *(int *)piVar3[1] = iVar2;
      *(int *)(iVar2 + 4) = piVar3[1];
      *piVar3 = 0;
      piVar3[1] = 0;
      uVar4 = (*(code *)piVar3[7])(piVar3);
      func_0x0c06b0e8(4,0x2c74e9da,0x2c74e9ce,0x2c750856,uVar4);
      if (piVar3[2] != 0) {
        func_0x0c070790();
      }
      if (piVar3[3] != 0) {
        func_0x0c070790();
      }
      if (piVar3[5] != 0) {
        func_0x0c070790();
      }
      if (piVar3[6] != 0) {
        func_0x0c070790();
      }
      func_0x0c070790(piVar3);
    }
  }
  return;
}


