//  @ 0xc08bf0c  (thumb)

int FUN_0c08bf0c(undefined4 *param_1,undefined4 param_2,uint param_3,int param_4,undefined2 *param_5
                ,int *param_6)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined2 uStack_2e;
  int aiStack_2c [2];
  
  iVar6 = 0;
  iVar4 = param_1[0xb];
  piVar5 = (int *)*param_1;
  iVar3 = *(int *)(iVar4 + 0x30);
  uVar7 = param_3 + 0x1a & 0xffff;
  while( true ) {
    if (*(int *)(iVar4 + 0x38) <= iVar6) {
      iVar3 = FUN_0c08b7ea(piVar5,aiStack_2c);
      if (iVar3 == 0) {
        iVar6 = *(int *)(iVar4 + 0x30);
        iVar1 = FUN_0c08bec8(piVar5,aiStack_2c[0],iVar4);
        if (iVar6 == 0) {
          iVar6 = iVar4;
        }
        if (iVar1 == 0) {
          iVar3 = -1;
        }
        else {
          uVar8 = func_0x0c089664();
          iVar3 = (int)uVar8;
          if (iVar3 == 0) {
            if (param_5 != (undefined2 *)0x0) {
              uVar8 = func_0x0c08b3b2(iVar1,(int)((ulonglong)uVar8 >> 0x20),param_3 + 0x1a,
                                      param_4 + (uint)(0xffffffe5 < param_3),&uStack_2e);
              if ((int)uVar8 != 0) {
                func_0x0c08b3b2(iVar1,(int)((ulonglong)uVar8 >> 0x20),0x1a,0,&uStack_2e);
              }
              *param_5 = uStack_2e;
            }
            uVar8 = (**(code **)(*piVar5 + 0x14))(*(undefined4 *)(iVar6 + 4));
            iVar3 = (int)uVar8;
            if (iVar3 == 0) {
              func_0x0c08b390(**(int **)(iVar6 + 4) + 4,(int)((ulonglong)uVar8 >> 0x20),
                              *(undefined4 *)(aiStack_2c[0] + 8),
                              *(undefined4 *)(aiStack_2c[0] + 0xc));
              uVar2 = *(undefined4 *)(aiStack_2c[0] + 0xc);
              *(undefined4 *)(iVar6 + 0x10) = *(undefined4 *)(aiStack_2c[0] + 8);
              *(undefined4 *)(iVar6 + 0x14) = uVar2;
              *param_6 = iVar1;
              return 0;
            }
          }
          (**(code **)(*piVar5 + 0x28))(*(undefined4 *)(iVar1 + 4));
        }
      }
      return iVar3;
    }
    uVar8 = func_0x0c08b3b2(iVar3,param_2,uVar7,0,&uStack_2e);
    if ((int)uVar8 == 0) break;
    uVar8 = func_0x0c08b3b2(iVar3,(int)((ulonglong)uVar8 >> 0x20),0x1a,0,&uStack_2e);
    param_2 = (undefined4)((ulonglong)uVar8 >> 0x20);
    if ((int)uVar8 == 0) {
      uVar7 = 0x1a;
      break;
    }
    iVar3 = *(int *)(iVar3 + 0x34);
    iVar6 = iVar6 + 1;
  }
  if (param_5 == (undefined2 *)0x0) {
    iVar4 = func_0x0c089632(iVar3,uStack_2e,uVar7);
  }
  else {
    iVar4 = 0;
    *param_5 = uStack_2e;
  }
  *param_6 = iVar3;
  return iVar4;
}


