// FUN_0c8a46d8 @ 0xc8a46d8  (thumb)

undefined4 FUN_0c8a46d8(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int aiStack_2c [2];
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cca5968,0x2ccc3368,0x2cdfb320);
  }
  else if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2ccc3374,0x2ccc3368,0x2cdfb320);
  }
  else if (param_3 == 0) {
    FUN_0ca4ef40(3,0,0x2ccc3568,0x2ccc3368,0x2cdfb320);
  }
  else {
    iVar3 = param_1;
    iVar7 = param_2;
    iVar8 = param_3;
    FUN_0ca4ef40(6,0,0x2ccc3580,0x2ccc3368,0x2cdfb320,param_1,param_2,param_3);
    aiStack_2c[0] = 0;
    iVar1 = FUN_0c913564(uRam200eb214,param_1,aiStack_2c);
    if (((iVar1 == 0) && (aiStack_2c[0] != 0)) && (*(int *)(aiStack_2c[0] + 0xc) != 0)) {
      puVar2 = puRam200eb1f8;
      if (*(int *)(aiStack_2c[0] + 0x44) == 0) {
        FUN_0ca4ef40(3,0,0x2ccc33cc,0x2ccc3368,0x2cdfb320,*(undefined2 *)(aiStack_2c[0] + 0x14),
                     iVar7,iVar8);
      }
      else {
        for (; puVar2 != (undefined4 *)0x200eb1f8; puVar2 = (undefined4 *)*puVar2) {
          iVar1 = func_0x0c597140(puVar2[4],param_1);
          if (iVar1 == 0) {
            FUN_0ca4ef40(6,0,0x2ccc35ac,0x2ccc3368,0x2cdfb300,iVar3,iVar7,iVar8);
            puVar6 = puVar2 + 2;
            goto LAB_0c8a476a;
          }
        }
        puVar2 = (undefined4 *)ps_record_2(1,0x14);
        if (puVar2 == (undefined4 *)0x0) {
          FUN_0ca4ef40(3,0,0x2cc98a80,0x2ccc3368,0x2cdfb300,iVar3,iVar7,iVar8);
        }
        else {
          iVar3 = FUN_0ca4e878(param_1);
          puVar2[4] = iVar3;
          if (iVar3 != 0) {
            puVar6 = puVar2 + 2;
            puVar2[2] = puVar6;
            puVar2[3] = puVar6;
            *puVar2 = 0x200eb1f8;
            puVar2[1] = puRam200eb1fc;
            *puRam200eb1fc = puVar2;
            puRam200eb1fc = puVar2;
LAB_0c8a476a:
            puVar5 = (undefined4 *)puVar2[2];
            while( true ) {
              if (puVar5 == puVar6) {
                puVar5 = (undefined4 *)ps_record_2(1,0x2c);
                if (puVar5 == (undefined4 *)0x0) {
                  FUN_0ca4ef40(3,0,0x2cc98a80,0x2ccc3368,0x2cdfb320);
                  return 0;
                }
                FUN_0ca4ee20(puVar5 + 2,param_2,0x1f);
                puVar5[10] = param_3;
                *(undefined1 *)((int)puVar5 + 0x27) = 0;
                uVar4 = puVar2[3];
                *puVar5 = puVar6;
                puVar5[1] = uVar4;
                *(undefined4 **)puVar2[3] = puVar5;
                puVar2[3] = puVar5;
                FUN_0ca4ef40(6,0,0x2ccc3610,0x2ccc3368,0x2cdfb320);
                return 1;
              }
              iVar3 = func_0x0c597140(puVar5 + 2,param_2);
              if ((iVar3 == 0) && (puVar5[10] == param_3)) break;
              puVar5 = (undefined4 *)*puVar5;
            }
            FUN_0ca4ef40(6,0,0x2ccc35ec,0x2ccc3368,0x2cdfb320);
            return 0;
          }
          FUN_0ca4ef40(3,0,0x2ccc35d0,0x2ccc3368,0x2cdfb300);
          FUN_0ca57f88(puVar2);
        }
        FUN_0ca4ef40(3,0,0x2ccc3538,0x2ccc3368,0x2cdfb320);
      }
    }
  }
  return 0;
}


