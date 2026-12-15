// FUN_0c1c330c @ 0xc1c330c  (thumb)

int FUN_0c1c330c(undefined1 *param_1,int param_2,undefined4 *param_3)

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
          uVar1 = FUN_0ca48520(param_3[iVar6],0,0x10);
          if (param_1[3] == '\b') {
            if (0xff < uVar1) goto LAB_0c1c34d6;
          }
          else if (0xffff < uVar1) goto LAB_0c1c34d6;
          iVar4 = iVar6 + 1;
          if (iVar4 < param_2) {
            iStack_34 = FUN_0ca48520(param_3[iVar6 + 1],0,0x10);
            if (iStack_34 < 1) {
LAB_0c1c34d6:
              FUN_0c1c25ec(param_1,0x2cd76b3c,*param_3);
              return -1;
            }
            bVar8 = false;
            iVar4 = iVar6 + 2;
          }
          else {
            bVar8 = false;
            iStack_34 = 1;
          }
          goto LAB_0c1c339a;
        }
        break;
      }
      iVar4 = FUN_0c1c2ae4(param_1);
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
LAB_0c1c339a:
  if (iVar4 == param_2) {
    iVar4 = FUN_0c1c3588(param_1[1]);
    if (-1 < iVar4) {
      uVar7 = (ushort)(byte)param_1[2];
      if (bVar8) {
        iVar6 = 0;
        do {
          iVar2 = FUN_0c1c3260(param_1,iVar4,uVar7,uVar7);
          if ((iVar2 != 0) || (iVar2 = FUN_0c1c2f98(param_1,iVar4,uVar7,auStack_2a), iVar2 != 0))
          goto LAB_0c1c342e;
          uVar1 = (uint)(byte)param_1[2];
          FUN_0c1c25ec(param_1,0x2cbbfdb8,param_1[1],*param_1,uVar1);
          if (param_1[3] == '\b') {
            FUN_0c1c25ec(param_1,0x2cbbfdf8,uVar7,auStack_2a[0],uVar1);
          }
          else {
            FUN_0c1c25ec(param_1,0x2cbbfde8,uVar7,auStack_2a[0],uVar1);
          }
          if (auStack_2a[0] == uVar7) {
            uVar3 = 0x2cd03408;
          }
          else {
            uVar3 = 0x2cbbfe08;
          }
          FUN_0c1c25ec(param_1,uVar3);
          if (param_1[6] != '\0') {
            uVar7 = uVar7 + 1 & 0xff;
          }
          iVar6 = iVar6 + 1;
        } while (iStack_34 != iVar6);
      }
      else {
        iVar6 = 0;
        do {
          iVar2 = FUN_0c1c3260(param_1,iVar4,uVar7,uVar1 & 0xffff);
          if ((iVar2 != 0) || (iVar2 = FUN_0c1c2f98(param_1,iVar4,uVar7,auStack_2a), iVar2 != 0))
          goto LAB_0c1c342e;
          uVar5 = (uint)(byte)param_1[2];
          FUN_0c1c25ec(param_1,0x2cbbfdb8,param_1[1],*param_1,uVar5);
          if (param_1[3] == '\b') {
            uVar3 = 0x2cbbfdf8;
          }
          else {
            uVar3 = 0x2cbbfde8;
          }
          FUN_0c1c25ec(param_1,uVar3,uVar1,auStack_2a[0],uVar5);
          if (uVar1 == auStack_2a[0]) {
            uVar3 = 0x2cd03408;
          }
          else {
            uVar3 = 0x2cbbfe08;
          }
          FUN_0c1c25ec(param_1,uVar3);
          if (param_1[6] != '\0') {
            uVar7 = uVar7 + 1 & 0xff;
          }
          iVar6 = iVar6 + 1;
        } while (iStack_34 != iVar6);
      }
      iVar2 = 0;
      goto LAB_0c1c343c;
    }
    FUN_0c1c25ec(param_1,0x2cbbfc5c,param_1[1]);
  }
  else {
    FUN_0c1c25ec(param_1,0x2cd76af8,*param_3);
  }
  return -1;
LAB_0c1c342e:
  FUN_0c1c25ec(param_1,0x2cd76ab8,*param_3,-iVar2);
LAB_0c1c343c:
  FUN_0ca2661c(iVar4);
  return iVar2;
}


