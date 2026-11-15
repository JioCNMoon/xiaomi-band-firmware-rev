//  @ 0xc40b918  (thumb)

void FUN_0c40b918(int param_1,undefined4 param_2,uint param_3,uint param_4,char param_5)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  
  if (param_1 == 0) {
    return;
  }
  if (*(char *)(param_1 + 0x9d0) == param_5) {
    return;
  }
  uVar2 = func_0x0c486a24(param_3,param_4,1000000000,0);
  if (param_5 != '\0') {
    func_0x0c18b3e0(2,0x2c75e582,0x2c763e39,0x49,0x2c75e582,uVar2);
    uVar3 = (param_4 - *(int *)(param_1 + 0x9c4)) - (uint)(param_3 < *(uint *)(param_1 + 0x9c0));
    if (((0xc < uVar3 && (uint)(param_3 - *(uint *)(param_1 + 0x9c0) < 0xf8475801) <= 0xd - uVar3)
        || (*(char *)(param_1 + 0x9a1) != '\x02')) ||
       ((*(uint *)(param_1 + 0x9a4) < 0x3c &&
        ((((fVar8 = (float)func_0x0c3f44bc(*(int *)(param_1 + 0x70),
                                           *(int *)(*(int *)(param_1 + 0x70) + 4) + -1),
           fVar8 == 2.0 ||
           (fVar8 = (float)func_0x0c3f44bc(*(int *)(param_1 + 0x70),
                                           *(int *)(*(int *)(param_1 + 0x70) + 4) + -2),
           fVar8 != 2.0)) ||
          (fVar8 = (float)func_0x0c3f44bc(*(int *)(param_1 + 0x6c),
                                          *(int *)(*(int *)(param_1 + 0x6c) + 4) + -1), 5.0 < fVar8)
          ) || (fVar8 = (float)func_0x0c3f44bc(*(int *)(param_1 + 0x6c),
                                               *(int *)(*(int *)(param_1 + 0x6c) + 4) + -2),
               fVar8 < 40.0 != NAN(fVar8))))))) {
      *(uint *)(param_1 + 0x9b8) = param_3;
      *(uint *)(param_1 + 0x9bc) = param_4;
      func_0x0c18b3e0(2,0x2c75e582,0x2c763e4c,0x49,0x2c75e582,uVar2);
    }
    *(undefined4 *)(param_1 + 0x9c0) = 0;
    *(undefined4 *)(param_1 + 0x9c4) = 0;
    *(uint *)(param_1 + 0x9b0) = param_3;
    *(uint *)(param_1 + 0x9b4) = param_4;
    *(undefined1 *)(param_1 + 4) = 1;
    if (*(int *)(param_1 + 0xc) != 0) {
      func_0x0c4660f0();
    }
    goto LAB_0c40ba56;
  }
  func_0x0c18b3e0(2,0x2c75e582,0x2c763dd6,0x49,0x2c75e582,uVar2);
  uVar5 = *(uint *)(param_1 + 0x9c8);
  iVar7 = *(int *)(param_1 + 0x9cc);
  uVar3 = *(int *)(param_1 + 0x9b4) + 6 + (uint)(0x3dc53ff < *(uint *)(param_1 + 0x9b0));
  if ((uVar3 <= param_4 &&
       (uint)(param_3 <= *(uint *)(param_1 + 0x9b0) + 0xfc23ac00) <= uVar3 - param_4) ||
     (*(char *)(param_1 + 0x95e) == '\x01')) {
    *(uint *)(param_1 + 0x9c8) = param_3;
    *(uint *)(param_1 + 0x9cc) = param_4;
    func_0x0c18b3e0(2,0x2c75e582,0x2c763ded,0x49,0x2c75e582,uVar2);
  }
  *(uint *)(param_1 + 0x9c0) = param_3;
  *(uint *)(param_1 + 0x9c4) = param_4;
  *(undefined4 *)(param_1 + 0x9b0) = 0;
  *(undefined4 *)(param_1 + 0x9b4) = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    func_0x0c4660f0(*(int *)(param_1 + 0xc),2);
  }
  iVar4 = *(int *)(param_1 + 0xe08);
  if (iVar4 != 0) {
    iVar6 = (int)*(short *)(iVar4 + 0x159a);
    if (uVar5 == 0 && iVar7 == 0) {
LAB_0c40ba80:
      fVar8 = (float)FixedToFP((int)*(short *)(iVar4 + 0x1598),0x20,0x20,1,0,0);
      iVar4 = (int)(short)(int)fVar8;
      if (iVar4 < 10) {
        iVar4 = 10;
      }
      if (iVar4 <= iVar6) {
        uVar2 = func_0x0c486a24(uVar5,iVar7,1000000000,0);
        func_0x0c18b3e0(4,0x2c75e582,0x2c763e1d,0x45,0x2c75e582,uVar2);
        uVar5 = *(uint *)(param_1 + 0x9c8);
        iVar7 = *(int *)(param_1 + 0x9cc);
        uVar2 = extraout_r1_00;
LAB_0c40ba30:
        FUN_0c406c80(param_1,uVar2,uVar5,iVar7);
      }
    }
    else if (9 < iVar6) {
      sVar1 = func_0x0c486a24(param_3 - uVar5,(param_4 - iVar7) - (uint)(param_3 < uVar5),0xfc23ac00
                              ,6);
      if (0xc < (iVar6 - sVar1) + 6U) goto LAB_0c40ba80;
      uVar2 = func_0x0c486a24(uVar5,iVar7,1000000000,0);
      func_0x0c18b3e0(4,0x2c75e582,0x2c763dfb,0x45,0x2c75e582,uVar2);
      *(undefined2 *)(*(int *)(param_1 + 0xe08) + 0x159a) = 0;
      uVar2 = extraout_r1;
      goto LAB_0c40ba30;
    }
    *(undefined2 *)(*(int *)(param_1 + 0xe08) + 0x1598) = 0;
    *(undefined2 *)(*(int *)(param_1 + 0xe08) + 0x159a) = 0;
  }
  *(undefined2 *)(param_1 + 0xd82) = 0;
LAB_0c40ba56:
  if ((*(char *)(param_1 + 6) != '\0') && (*(char *)(param_1 + 7) == '\0')) {
    func_0x0c461c20(*(undefined4 *)(param_1 + 0xc),9,param_3,param_4,param_5,0);
  }
  *(char *)(param_1 + 0x9d0) = param_5;
  return;
}


