// FUN_0c9ee72c @ 0xc9ee72c  (thumb)

int * FUN_0c9ee72c(int *param_1,undefined4 param_2,uint param_3,int param_4,uint param_5,int param_6
                  )

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int *unaff_r4;
  uint uVar6;
  ulonglong uVar7;
  undefined8 uVar8;
  
  if (param_1 == (int *)0x0) {
    FUN_0ca3dfe4(0x2ccf73ac,0x306,0);
  }
  else {
    unaff_r4 = (int *)FUN_0ca58054(0xa8);
    if (unaff_r4 == (int *)0x0) {
      FUN_0ca4ef40(0xa03,0,0x2ccf7510,0x2ce256ec);
      return (int *)0x0;
    }
    iVar2 = (*(code *)param_1[4])(param_1,0x601,unaff_r4 + 0xd);
    if (iVar2 < 0) {
      FUN_0ca4ef40(0xa03,0,0x2ccf7550,0x2ce256ec,iVar2);
      FUN_0ca57f88(unaff_r4);
      return (int *)0x0;
    }
    uVar4 = (uint)unaff_r4[0xe] / (uint)unaff_r4[0xd];
    uVar6 = uVar4 & 0xffff;
    *(short *)(unaff_r4 + 0xc) = (short)uVar4;
    if (unaff_r4[0xe] == unaff_r4[0xd] * (uVar4 & 0xffff)) {
      uVar7 = FUN_0ca9dcb8(uVar6 + param_3 + -1,
                           (param_4 + (uint)CARRY4(uVar6,param_3)) - (uint)(uVar6 + param_3 == 0),
                           uVar6,0);
      iVar2 = (int)(uVar7 >> 0x20);
      uVar4 = (uint)uVar7;
      uVar8 = FUN_0ca9dcb8(param_3 + param_5,param_4 + param_6 + (uint)CARRY4(param_3,param_5),uVar6
                           ,0);
      iVar5 = (int)((ulonglong)uVar8 >> 0x20);
      uVar3 = (uint)uVar8;
      if ((int)((iVar2 - iVar5) - (uint)(uVar4 < uVar3)) < 0 !=
          (SBORROW4(iVar2,iVar5) != SBORROW4(iVar2 - iVar5,(uint)(uVar4 < uVar3)))) {
        if (-iVar5 < (int)(uint)((uint)unaff_r4[0xf] < uVar3)) {
          FUN_0ca4ef40(0xa03,0,0x2ccf7598,0x2ce256ec);
          FUN_0ca57f88(unaff_r4);
          return (int *)0x0;
        }
        iVar5 = *param_1;
        if (iVar5 != 0) {
          iVar5 = 0xc9ee375;
        }
        *unaff_r4 = iVar5;
        unaff_r4[1] = 0xc9ee635;
        unaff_r4[2] = 0xc9ee5b9;
        iVar5 = param_1[3];
        if (iVar5 != 0) {
          iVar5 = 0xc9ee2b5;
        }
        unaff_r4[3] = iVar5;
        unaff_r4[4] = 0xc9ee419;
        iVar5 = param_1[5];
        if (iVar5 != 0) {
          iVar5 = 0xc9ee56d;
        }
        unaff_r4[5] = iVar5;
        iVar5 = param_1[6];
        if (iVar5 != 0) {
          iVar5 = 0xc9ee521;
        }
        unaff_r4[0xf] = uVar3 - uVar4;
        lVar1 = (ulonglong)uVar6 * (uVar7 & 0xffffffff);
        unaff_r4[8] = (int)param_1;
        unaff_r4[10] = (int)lVar1;
        unaff_r4[0xb] = uVar6 * iVar2 + (int)((ulonglong)lVar1 >> 0x20);
        iVar2 = (int)piRam2012d71c;
        unaff_r4[6] = iVar5;
        unaff_r4[7] = 0x2ccf75b8;
        if (iVar2 != 0) {
          unaff_r4[0x29] = 0;
          do {
            iVar5 = iVar2;
            iVar2 = *(int *)(iVar5 + 0xa4);
          } while (iVar2 != 0);
          *(int **)(iVar5 + 0xa4) = unaff_r4;
          return unaff_r4;
        }
        piRam2012d71c = unaff_r4;
        return unaff_r4;
      }
      goto LAB_0c9ee85c;
    }
  }
  FUN_0ca3dfe4(0x2ccf73ac,0x322,0);
LAB_0c9ee85c:
  FUN_0ca4ef40(0xa03,0,0x2ccf7574,0x2ce256ec);
  FUN_0ca57f88(unaff_r4);
  return (int *)0x0;
}


