// FUN_0c8b43f0 @ 0xc8b43f0  (thumb)

void FUN_0c8b43f0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  undefined1 auStack_328 [256];
  undefined1 auStack_228 [516];
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2ccc602c,0x2cc66bd0,0x2cdfbe88);
    return;
  }
  piVar4 = *(int **)(iRam20116fbc + 0x70);
  iVar6 = iRam20116fbc + 0x70;
  do {
    if ((int *)iVar6 == piVar4) {
      uVar5 = 3;
LAB_0c8b44fe:
      FUN_0ca4ef40(3,0,0x2ccc6274,0x2cc66bd0,0x2cdfbe88,uVar5);
      return;
    }
    iVar1 = func_0x0c597140(piVar4 + 2,param_1);
    if (iVar1 == 0) {
      uVar5 = (uint)*(byte *)(piVar4 + 0x22);
      if (uVar5 < 3) {
        iVar6 = FUN_0c8aebfc(param_1);
        if (iVar6 == 0) {
          FUN_0ca4ef40(3,0,0x2ccb02fc,0x2cc66bd0,0x2cdfbe88);
        }
        else {
          puVar7 = (uint *)(uint)*(byte *)(iVar6 + 0x7c);
          if ((puVar7 != (uint *)0x0) && (puVar7 = *(uint **)(iVar6 + 0x80), puVar7 != (uint *)0x0))
          {
            puVar7 = (uint *)*puVar7;
          }
          func_0x0c596e18(auStack_328,0,0x100);
          FUN_0ca46938(auStack_328,0x100,0x2ccc5be8,*(undefined4 *)(uVar5 * 4 + 0x20116f94),param_1,
                       0x2ccc5ffc);
          iVar1 = FUN_0ca3e3b0(auStack_328);
          if (iVar1 == 0) {
            FUN_0ca4ef40(3,0,0x2ccc66e0,0x2cc66bd0,0x2cdfbe88,auStack_328);
          }
          else {
            while (iVar2 = norflash_calib_magic_word_valid_2(iVar1), iVar2 != 0) {
              while( true ) {
                iVar2 = iVar2 + 1;
                iVar3 = func_0x0c597140(iVar2,0x2cc774f8);
                if (((iVar3 == 0) || (iVar3 = func_0x0c597140(iVar2,0x2cbc9d20), iVar3 == 0)) ||
                   ((puVar7 != (uint *)0x0 && (iVar3 = func_0x0c597140(iVar2,puVar7), iVar3 == 0))))
                break;
                func_0x0c596e18(auStack_228,0,0x200);
                FUN_0ca46938(auStack_228,0x200,0x2cc2c19c,auStack_328,iVar2);
                FUN_0ca2a488(auStack_228);
                iVar2 = norflash_calib_magic_word_valid_2(iVar1);
                if (iVar2 == 0) goto LAB_0c8b44e6;
              }
            }
LAB_0c8b44e6:
            FUN_0ca3e3ec(iVar1);
            FUN_0c8adf90(iVar6);
          }
        }
        return;
      }
      goto LAB_0c8b44fe;
    }
    piVar4 = (int *)*piVar4;
  } while( true );
}


