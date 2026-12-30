// FUN_0c2d7b48 @ 0xc2d7b48  (thumb)

int FUN_0c2d7b48(int *param_1,int param_2,uint param_3,int param_4,ushort *param_5,int *param_6)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined8 uVar7;
  ushort uStack_2e;
  int aiStack_2c [2];
  
  iVar4 = *(int *)(param_2 + 0x30);
  if (0 < *(int *)(param_2 + 0x38)) {
    iVar5 = 0;
    uVar6 = param_3 + 0x1a & 0xffff;
    iVar1 = param_2;
    do {
      uVar7 = FUN_0c2d4fc4(iVar4,iVar1,uVar6,0,&uStack_2e);
      if ((int)uVar7 == 0) {
        if (param_5 == (ushort *)0x0) {
          if (3 < uVar6) {
LAB_0c2d7c5c:
            *(uint *)(**(int **)(iVar4 + 4) + (uint)uStack_2e) =
                 (uint)(*(ushort *)(iVar4 + 10) >> 8) | (*(ushort *)(iVar4 + 10) & 0xff) << 8 |
                 (uVar6 >> 8) << 0x10 | uVar6 << 0x18;
            iVar1 = **(int **)(iVar4 + 4);
            *(char *)(iVar1 + 3) = (char)uStack_2e;
            *(char *)(iVar1 + 2) = (char)(uStack_2e >> 8);
            *(ushort *)(iVar4 + 10) = uStack_2e;
            *(short *)(iVar4 + 0x3c) = *(short *)(iVar4 + 0x3c) + (short)uVar6;
          }
        }
        else {
LAB_0c2d7ba8:
          *param_5 = uStack_2e;
        }
        goto LAB_0c2d7bac;
      }
      uVar7 = FUN_0c2d4fc4(iVar4,(int)((ulonglong)uVar7 >> 0x20),0x1a,0,&uStack_2e);
      iVar1 = (int)((ulonglong)uVar7 >> 0x20);
      iVar5 = iVar5 + 1;
      if ((int)uVar7 == 0) {
        if (param_5 == (ushort *)0x0) {
          uVar6 = 0x1a;
          goto LAB_0c2d7c5c;
        }
        goto LAB_0c2d7ba8;
      }
      iVar4 = *(int *)(iVar4 + 0x34);
    } while (iVar5 < *(int *)(param_2 + 0x38));
  }
  iVar4 = FUN_0c2d7518(param_1,aiStack_2c);
  if (iVar4 == 0) {
    iVar1 = *(int *)(param_2 + 0x30);
    iVar4 = FUN_0c2d0c34(param_1,aiStack_2c[0],param_2);
    if (iVar1 == 0) {
      iVar1 = param_2;
    }
    if (iVar4 != 0) {
      iVar5 = FUN_0c2d0ca0();
      if (iVar5 == 0) {
        if (param_5 != (ushort *)0x0) {
          uVar7 = FUN_0c2d4fc4(iVar4,&uStack_2e,param_3 + 0x1a,
                               param_4 + (uint)(0xffffffe5 < param_3),&uStack_2e);
          if ((int)uVar7 != 0) {
            FUN_0c2d4fc4(iVar4,(int)((ulonglong)uVar7 >> 0x20),0x1a,0,&uStack_2e);
          }
          *param_5 = uStack_2e;
        }
        iVar5 = (**(code **)(*param_1 + 0x14))(*(undefined4 *)(iVar1 + 4));
        if (iVar5 == 0) {
          uVar6 = *(uint *)(aiStack_2c[0] + 8);
          iVar5 = **(int **)(iVar1 + 4);
          uVar2 = *(uint *)(aiStack_2c[0] + 0xc);
          *(uint *)(iVar5 + 8) =
               uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
               uVar6 >> 0x18;
          *(uint *)(iVar5 + 4) =
               uVar2 >> 0x18 | (uVar2 >> 0x10 & 0xff) << 8 | (uVar2 >> 8 & 0xff) << 0x10 |
               uVar2 << 0x18;
          uVar3 = *(undefined4 *)(aiStack_2c[0] + 0xc);
          *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(aiStack_2c[0] + 8);
          *(undefined4 *)(iVar1 + 0x14) = uVar3;
LAB_0c2d7bac:
          *param_6 = iVar4;
          return 0;
        }
      }
      (**(code **)(*param_1 + 0x28))(*(undefined4 *)(iVar4 + 4));
      return iVar5;
    }
    iVar4 = -1;
  }
  return iVar4;
}


