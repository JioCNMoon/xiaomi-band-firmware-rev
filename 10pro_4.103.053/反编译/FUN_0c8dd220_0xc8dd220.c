// FUN_0c8dd220 @ 0xc8dd220  (thumb)

undefined4 FUN_0c8dd220(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  uint uVar8;
  int aiStack_8c [2];
  undefined1 auStack_84 [4];
  int iStack_80;
  undefined4 uStack_7c;
  int iStack_74;
  undefined1 auStack_60 [48];
  undefined4 uStack_30;
  uint uStack_2c;
  
  FUN_0c19e154(param_1,0x2cccdd5c);
  FUN_0c19e5e0(param_1,0xfff0b9d8);
  iVar2 = FUN_0c19d6c0(param_1,0xffffffff);
  if (iVar2 < 1) {
    FUN_0c19fbac(param_1,0x2cccdd6c);
    FUN_0c19d3c4(param_1,0xfffffffe);
  }
  else {
    piVar3 = (int *)FUN_0c19df0c(param_1,0xffffffff);
    FUN_0c19d3c4(param_1,0xfffffffe);
    if ((piVar3 != (int *)0x0) && (*piVar3 != 0)) {
      uVar4 = FUN_0c19dd60(param_1,1,0);
      iVar2 = 0;
      do {
        iVar5 = func_0x0c597140(uVar4,*(undefined4 *)(iVar2 * 8 + 0x2ce00b68));
        iVar1 = iVar2 * 8;
        iVar2 = iVar2 + 1;
        if (iVar5 == 0) {
          uVar8 = *(uint *)(iVar1 + 0x2ce00b6c);
          if (uVar8 != 0xffff) {
            puVar6 = (undefined4 *)FUN_0c8e3e20(param_1,2);
            if (puVar6 == (undefined4 *)0x0) {
              iVar2 = 2;
              uVar7 = 0x2cccddb8;
            }
            else {
              iVar2 = FUN_0c8e3e48(param_1,3);
              if (iVar2 != 0) {
                FUN_0c8e35bc(param_1,2);
                iVar2 = FUN_0c19e420(param_1,0xffffffff,0x2cccddd8);
                if (iVar2 != 5) {
                  FUN_0c19d3c4(param_1,0xfffffffe);
                  FUN_0c19e704(param_1,0,0);
                  FUN_0c19d650(param_1,0xffffffff);
                  FUN_0c19ea14(param_1,0xfffffffd,0x2cccddd8);
                }
                FUN_0c19e670(param_1,0xffffffff,uVar8,0);
                iVar2 = FUN_0c19d6c0(param_1,0xffffffff);
                if (0 < iVar2) {
                  uStack_30 = 0x2ce00b20;
                  uStack_2c = uVar8;
                  FUN_0ca4ef40(4,0,0x2cccdde4,0x2cbbcc08);
                  FUN_0c8b85fc(*piVar3,uVar8 & 0xffff,*puVar6);
                }
                FUN_0c19d3c4(param_1,0xfffffffe);
                FUN_0c19d650(param_1,3);
                FUN_0c19ecbc(param_1,0xfffffffe,uVar8,0);
                uStack_30 = 0;
                uStack_2c = param_1;
                FUN_0c8b8450(*piVar3,uVar8 & 0xffff,*puVar6,&UNK_0c8dd5b9);
                func_0x0c595e50(*puVar6,&UNK_0c8dd4c1,0x27,param_1);
                return 0;
              }
              iVar2 = 3;
              uVar7 = 0x2cccddc8;
            }
            goto FUN_0c19fc20;
          }
          break;
        }
      } while (iVar2 != 0x8b);
      uStack_30 = 0x2ce00b20;
      uStack_2c = uVar4;
      FUN_0ca4ef40(3,0,0x2cccdd7c,0x2cbbcc08);
      iVar2 = 1;
      uVar7 = 0x2cccdda0;
FUN_0c19fc20:
      iVar1 = FUN_0c1a5a10(param_1,0,auStack_84);
      if (iVar1 == 0) {
        uVar7 = FUN_0c19fbac(param_1,0x2cbbcca0,iVar2,uVar7);
        return uVar7;
      }
      FUN_0c1a5c80(param_1,0x2cc0909c,auStack_84);
      iVar1 = func_0x0c597140(uStack_7c,0x2cbf74bc);
      if ((iVar1 == 0) && (iVar2 = iVar2 + -1, iVar2 == 0)) {
        uVar7 = FUN_0c19fbac(param_1,0x2cbbccb8,iStack_80,uVar7);
      }
      else {
        if (iStack_80 == 0) {
          aiStack_8c[0] = iStack_80;
          iVar1 = FUN_0c19fa08(param_1,auStack_84);
          if (iVar1 == 0) {
            iStack_80 = 0x2cd72bec;
          }
          else {
            iStack_80 = FUN_0c19dd60(param_1,0xffffffff,aiStack_8c[0]);
          }
        }
        uVar7 = FUN_0c19fbac(param_1,0x2cbbccd8,iVar2,iStack_80,uVar7);
      }
      return uVar7;
    }
  }
  iVar2 = FUN_0c1a5a10(param_1,1,aiStack_8c);
  if ((iVar2 == 0) || (FUN_0c1a5c80(param_1,0x2cbbcc94,aiStack_8c), iStack_74 < 1)) {
    FUN_0c19e1b0(param_1,0x2ccef414);
  }
  else {
    FUN_0c19e1b0(param_1,0x2cbbcc98,auStack_60);
  }
  FUN_0c19e190(param_1,0x2cccdd6c,&stack0xfffffff8);
  FUN_0c19f2f4(param_1,2);
  uVar7 = FUN_0c19f248(param_1);
  return uVar7;
}


