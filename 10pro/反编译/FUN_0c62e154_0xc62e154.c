// FUN_0c62e154 @ 0xc62e154  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c62e154(undefined1 *param_1,int param_2,undefined4 *param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  ushort uVar7;
  bool bVar8;
  int iStack_34;
  ushort auStack_2a [3];
  
  if (param_2 < 2) {
    bVar8 = true;
    uVar1 = 0;
    iVar4 = 1;
    iStack_34 = 1;
  }
  else {
    iVar6 = 1;
    do {
      if (*(char *)param_3[iVar6] != '-') {
        iVar4 = iVar6;
        if (iVar6 < param_2) {
          uVar1 = sgateway(param_3[iVar6],0,0x10);
          if (param_1[3] == '\b') {
            if (0xff < uVar1) goto LAB_0c62e31e;
          }
          else if (0xffff < uVar1) goto LAB_0c62e31e;
          iVar4 = iVar6 + 1;
          if (iVar4 < param_2) {
            iStack_34 = sgateway(param_3[iVar6 + 1],0,0x10);
            if (iStack_34 < 1) {
LAB_0c62e31e:
              FUN_0c62d438(param_1,0x2cd480c8,*param_3);
              return -1;
            }
            bVar8 = false;
            iVar4 = iVar6 + 2;
          }
          else {
            bVar8 = false;
            iStack_34 = 1;
          }
          goto LAB_0c62e1e2;
        }
        break;
      }
      iVar4 = FUN_0c62d92c(param_1);
      iVar6 = iVar6 + iVar4;
      if (iVar4 < 0) {
        return -1;
      }
      iVar4 = iVar6;
    } while (iVar6 < param_2);
    bVar8 = true;
    uVar1 = 0;
    iStack_34 = 1;
  }
LAB_0c62e1e2:
  if (iVar4 == param_2) {
    iVar4 = FUN_0c62e3d0(param_1[1]);
    if (-1 < iVar4) {
      uVar7 = (ushort)(byte)param_1[2];
      if (bVar8) {
        iVar6 = 0;
        do {
          iVar2 = FUN_0c62e0a8(param_1,iVar4,uVar7,uVar7);
          if ((iVar2 != 0) || (iVar2 = FUN_0c62dde0(param_1,iVar4,uVar7,auStack_2a), iVar2 != 0))
          goto LAB_0c62e276;
          uVar1 = (uint)(byte)param_1[2];
          FUN_0c62d438(param_1,0x2cc07288,param_1[1],*param_1,uVar1);
          if (param_1[3] == '\b') {
            FUN_0c62d438(param_1,0x2cc072c8,uVar7,auStack_2a[0],uVar1);
          }
          else {
            FUN_0c62d438(param_1,0x2cc072b8,uVar7,auStack_2a[0],uVar1);
          }
          uVar3 = _FUN_0c62e374;
          if (auStack_2a[0] != uVar7) {
            uVar3 = 0x2cc072d8;
          }
          FUN_0c62d438(param_1,uVar3);
          if (param_1[6] != '\0') {
            uVar7 = uVar7 + 1 & 0xff;
          }
          iVar6 = iVar6 + 1;
        } while (iStack_34 != iVar6);
      }
      else {
        iVar6 = 0;
        do {
          iVar2 = FUN_0c62e0a8(param_1,iVar4,uVar7,uVar1 & 0xffff);
          if ((iVar2 != 0) || (iVar2 = FUN_0c62dde0(param_1,iVar4,uVar7,auStack_2a), iVar2 != 0))
          goto LAB_0c62e276;
          uVar5 = (uint)(byte)param_1[2];
          FUN_0c62d438(param_1,0x2cc07288,param_1[1],*param_1,uVar5);
          if (param_1[3] == '\b') {
            uVar3 = 0x2cc072c8;
          }
          else {
            uVar3 = 0x2cc072b8;
          }
          FUN_0c62d438(param_1,uVar3,uVar1,auStack_2a[0],uVar5);
          uVar3 = _FUN_0c62e374;
          if (uVar1 != auStack_2a[0]) {
            uVar3 = 0x2cc072d8;
          }
          FUN_0c62d438(param_1,uVar3);
          if (param_1[6] != '\0') {
            uVar7 = uVar7 + 1 & 0xff;
          }
          iVar6 = iVar6 + 1;
        } while (iStack_34 != iVar6);
      }
      iVar2 = 0;
      goto LAB_0c62e284;
    }
    FUN_0c62d438(param_1,0x2cc07134,param_1[1]);
  }
  else {
    FUN_0c62d438(param_1,0x2cd48084,*param_3);
  }
  return -1;
LAB_0c62e276:
  FUN_0c62d438(param_1,0x2cd48044,*param_3,-iVar2);
LAB_0c62e284:
  FUN_0c0f9e48(iVar4);
  return iVar2;
}


