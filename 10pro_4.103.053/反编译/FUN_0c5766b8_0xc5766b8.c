// FUN_0c5766b8 @ 0xc5766b8  (thumb)

int FUN_0c5766b8(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  code *pcVar8;
  int iVar9;
  undefined8 uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  uint uVar13;
  undefined4 uStack_24;
  undefined4 uStack_4;
  
  piVar5 = param_1 + 6;
  uStack_24 = (undefined4 *)(uint)(uint3)uStack_24;
  iVar3 = FUN_0c5765e0(param_1,piVar5,param_2,param_3,(int)&uStack_24 + 3);
  if (iVar3 < 0) {
    if (iVar3 != -1) {
      iVar3 = FUN_0ca4ef40(3,0,0x2cc33060,0x2cc32d6c,iVar3);
      return iVar3;
    }
  }
  else {
    iVar7 = param_1[0xb];
    uVar1 = (uint)uStack_24 >> 0x18;
    uVar13 = uVar1;
    iVar3 = FUN_0ca4ef40(6,0,0x2cc33078,0x2cc32d6c,param_1[6]);
    if ((param_1[0xb] != 0) && (uVar1 == 0)) {
      if (param_4 == 0) {
        *(undefined1 *)((int)param_1 + 0xf) = 1;
        return iVar3;
      }
      if (piVar5 == (int *)0x0) {
        uStack_4 = 0x2cc32248;
        iVar3 = FUN_0ca4efc4();
        if (iVar3 != 0) {
          uStack_24 = &uStack_4;
          iVar3 = FUN_0c9fbb04(3,0,0x2cc32330,&uStack_24);
        }
        return iVar3;
      }
      iVar3 = *piVar5;
      FUN_0ca4ef40(6,0,0x2cc32344,0x2cc32248,iVar3,param_2,param_3,uVar13);
      if (param_1[0xf] < (int)(uint)((uint)param_1[0xe] < 0x18)) {
        iVar3 = FUN_0ca4ef40(4,0,0x2cc32354,0x2cc32248,param_1[0xe],param_1[0xf],iVar3,uVar13);
        return iVar3;
      }
      if ((*(code **)(*param_1 + 0x54) != (code *)0xc56fae9) &&
         (iVar7 = (**(code **)(*param_1 + 0x54))(param_1,iVar3,param_1[0x10]), iVar7 != 0)) {
        if (*(code **)(*param_1 + 0x4c) == (code *)0xc56fac1) {
          iVar7 = 0x2ccef414;
        }
        else {
          iVar7 = (**(code **)(*param_1 + 0x4c))(param_1,iVar3);
          if (iVar7 == 0) {
            iVar3 = FUN_0ca4ef40(3,0,0x2cc32394,0x2cc32248,iVar3,param_2,param_3,uVar13);
            return iVar3;
          }
        }
        uVar10 = FUN_0ca284b8(iVar7,0x407,0x1b6);
        iVar2 = (int)uVar10;
        if (iVar2 < 0) {
          iVar3 = FUN_0ca4ef40(3,0,0x2cc323a8,0x2cc32248,iVar7,iVar2);
          return iVar3;
        }
        iVar7 = param_1[0xe];
        uVar11 = FUN_0ca27eb8(iVar2,(int)((ulonglong)uVar10 >> 0x20),0,0,2);
        if (*(code **)(*param_1 + 0x44) == (code *)0xc56fa9d) {
          uVar12 = uVar11 & 0xffffffff00000000;
          iVar6 = iVar7;
        }
        else {
          uVar12 = (**(code **)(*param_1 + 0x44))(param_1,iVar3);
          iVar6 = iVar7 + (int)uVar12;
        }
        iVar9 = (int)uVar12;
        if ((int)uVar11 < iVar6) {
          FUN_0ca4ef40(3,0,0x2cc323cc,0x2cc32248,iVar7,(int)uVar11,iVar9,iVar3);
        }
        else {
          FUN_0ca27eb8(iVar2,(int)(uVar12 >> 0x20),iVar7,iVar7 >> 0x1f,0);
          iVar3 = FUN_0ca2a76c(iVar2,param_1[0x10],iVar9);
          if (iVar9 == iVar3) {
            if (iVar2 == 0) {
              FUN_0ca4ef40(3,0,0x2cc32300,0x2cc32248,0);
            }
            else {
              FUN_0c56fc70(param_1,iVar2,piVar5);
            }
          }
          else {
            FUN_0ca4ef40(3,0,0x2cc323bc,0x2cc32248,iVar3);
          }
          FUN_0ca2ac70(iVar2);
        }
        uVar4 = FUN_0ca6657c(uRam200b8060);
        iVar3 = FUN_0ca0f7a0(uVar4,iVar2);
        if (iVar3 < 0) {
          piVar5 = (int *)FUN_0ca40254();
          *piVar5 = -iVar3;
          iVar3 = -1;
        }
        return iVar3;
      }
      iVar3 = FUN_0ca4ef40(4,0,0x2cc32374,0x2cc32248,iVar3,param_2,param_3,uVar13);
      return iVar3;
    }
    FUN_0c5702a0(param_1,piVar5);
    pcVar8 = *(code **)(*param_1 + 0x60);
    uVar4 = FUN_0c570804(param_1);
    uVar4 = (*pcVar8)(param_1,0x1f,piVar5,uVar4);
    iVar3 = FUN_0ca4ef40(6,0,0x2cc330c4,0x2cc32d6c,uVar4,param_1[0xb],param_1[0xe],param_1[0xf],
                         iVar7);
  }
  return iVar3;
}


