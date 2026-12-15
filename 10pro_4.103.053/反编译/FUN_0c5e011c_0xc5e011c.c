// FUN_0c5e011c @ 0xc5e011c  (thumb)

void FUN_0c5e011c(int *param_1,undefined4 *param_2,int param_3,char *param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  bool bVar12;
  bool bVar13;
  undefined8 uVar14;
  undefined8 in_stack_ffffffc8;
  uint uStack_28;
  int iStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  
  uVar7 = (undefined4)((ulonglong)in_stack_ffffffc8 >> 0x20);
  if (param_2 == (undefined4 *)0x2cd93e0c) {
    uVar5 = FUN_0c5dfbfc(param_1,param_4);
  }
  else {
    if (puRam2cdbc564 != param_2) {
      if (param_2 == (undefined4 *)0x2ce0a7e0) {
        if (param_4[8] == '\x02') {
          uRam20104d48 = 0;
          uRam20104d44 = 0;
        }
        else if (param_4[8] == '\x03') {
          FUN_0ca4ef40(6,0,0x2cc3daf0,0x2cc3d9e4);
          uRam20104d40 = 0;
          uRam20104d3c = 0;
        }
      }
      else if (param_2 == (undefined4 *)0x2cd80ea8) {
        FUN_0ca4ef40(6,0,0x2cc3dafc,0x2cc3d9e4,*(undefined4 *)(param_4 + 8),
                     *(undefined4 *)(param_4 + 0xc));
        if (*(int *)(param_4 + 0xc) == 0) {
          iVar8 = *(int *)(param_4 + 8);
          if (iVar8 != 0) {
            iVar8 = 1;
          }
        }
        else {
          iVar8 = 1;
        }
        iVar10 = param_1[0xb];
        uStack_28 = 0;
        iStack_24 = 0;
        iStack_20 = 0;
        uStack_1c = 0;
        FUN_0ca61a5c(2,&uStack_28);
        uVar5 = iStack_20 / 1000000;
        func_0x0c597328(iVar10,(int)((ulonglong)((longlong)iStack_20 * 0x431bde83) >> 0x20),
                        uStack_28 * 1000 + uVar5,
                        ((iStack_24 +
                         ((((iStack_24 << 5 | uStack_28 >> 0x1b) - iStack_24) -
                          (uint)(uStack_28 * 0x20 < uStack_28)) * 4 | uStack_28 * 0x1f >> 0x1e) +
                         (uint)CARRY4(uStack_28 * 0x7c,uStack_28)) * 8 | uStack_28 * 0x7d >> 0x1d) +
                        ((int)uVar5 >> 0x1f) + (uint)CARRY4(uStack_28 * 1000,uVar5),iVar8);
      }
      else {
        if (param_2 != (undefined4 *)0x2ce0688c) {
          return;
        }
        if (*param_4 == '\x02') {
          (**(code **)(*param_1 + 0xc))();
          FUN_0ca4ef40(6,0,0x2cc3db90,0x2cc3d9e4);
        }
        else if (*param_4 == '\x03') {
          (**(code **)(*param_1 + 8))();
          FUN_0ca4ef40(6,0,0x2cc3dba0,0x2cc3d9e4,param_1[0xc]);
        }
      }
      goto LAB_0c5e0180;
    }
    if (param_3 == 0) {
      uVar5 = FUN_0c5dfce8(param_1,param_4);
    }
    else {
      if (param_3 != 5) {
        FUN_0ca4ef40(4,0,0x2cc3dae0,0x2cc3d9e4,param_3);
        goto LAB_0c5e0180;
      }
      uVar5 = FUN_0c5df98c(param_1,param_4);
    }
  }
  if (1 < uVar5) {
    FUN_0ca4ef40(4,0,0x2cc3dbb4,0x2cc3d9e4,*param_2,uVar5);
    return;
  }
LAB_0c5e0180:
  uVar4 = func_0x0c595de8(param_1[0xb]);
  uVar5 = (uint)*(byte *)((int)param_1 + 0x37);
  if ((*(byte *)((int)param_1 + 0x37) == 0) && (uVar5 = uVar4, uVar4 != 0)) {
    uVar5 = 1;
  }
  if (*(byte *)((int)param_1 + 0x36) == uVar5) {
    return;
  }
  uVar9 = 0x2ccef974;
  if (uVar5 != 0) {
    uVar9 = 0x2ccccea4;
  }
  uVar14 = CONCAT44(uVar7,uVar9);
  FUN_0ca4ef40(6,0,0x2cc3db10,0x2cc3d9e4,uVar9);
  uStack_28 = 0;
  iStack_24 = 0;
  iStack_20 = 0;
  uStack_1c = 0;
  FUN_0ca61a5c(1,&uStack_28);
  uVar11 = (uint)uRam2cd80e54;
  uVar3 = iStack_20 / 1000000;
  bVar12 = uStack_28 * 0x20 < uStack_28;
  uVar1 = uStack_28 * 0x1f;
  uVar4 = uStack_28 >> 0x1b;
  bVar13 = CARRY4(uStack_28 * 0x7c,uStack_28);
  uVar2 = uStack_28 * 0x7d;
  uVar6 = uStack_28 * 1000;
  uStack_28 = uVar6 + uVar3;
  iStack_24 = ((iStack_24 +
               ((((iStack_24 << 5 | uVar4) - iStack_24) - (uint)bVar12) * 4 | uVar1 >> 0x1e) +
               (uint)bVar13) * 8 | uVar2 >> 0x1d) + ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar6,uVar3)
  ;
  iStack_20 = CONCAT31(iStack_20._1_3_,(char)uVar5);
  uVar4 = FUN_0c287554(param_1[0xc],&uStack_28,uVar11);
  if (uVar4 != uVar11) {
    FUN_0ca4ef40(4,0,0x2cc3d85c,0x2cc3d9e4,uVar14);
  }
  uVar7 = 0x2ccef974;
  if ((char)iStack_20 != '\0') {
    uVar7 = 0x2ccccea4;
  }
  *(char *)((int)param_1 + 0x36) = (char)uVar5;
  FUN_0c5a24ac(param_1,0,0x2cc3db20,uVar7,CONCAT44(iStack_24,uStack_28),uVar7);
  FUN_0c5a205c(uVar5 ^ 1);
  return;
}


