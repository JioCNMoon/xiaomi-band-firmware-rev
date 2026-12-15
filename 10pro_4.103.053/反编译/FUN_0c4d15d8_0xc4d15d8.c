// FUN_0c4d15d8 @ 0xc4d15d8  (thumb)

undefined8 FUN_0c4d15d8(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 extraout_r1;
  undefined4 uVar7;
  int iVar8;
  undefined8 uVar9;
  int in_stack_00000000;
  undefined4 *in_stack_00000004;
  int *piStack_24;
  
  piVar1 = (int *)FUN_0c4c1a10();
  if ((*piVar1 == 0) || (iVar8 = *(int *)(*piVar1 + 4), iVar8 == 0)) {
    FUN_0ca4ef40(4,0,0x2cc208a4,0x2cc20898,0xd2);
  }
  else {
    iVar2 = FUN_0c9c1e5c(0xc);
    if ((in_stack_00000000 < 1) ||
       (uVar9 = FUN_0c4c0fec(*in_stack_00000004,in_stack_00000004[1]), (int)uVar9 == 0)) {
      FUN_0ca4ef40(3,0,0x2cc209d4,0x2cc209c8,0x37f,0x2cc209c8);
    }
    else {
      uVar9 = FUN_0c4c2068(param_1,(int)((ulonglong)uVar9 >> 0x20),*in_stack_00000004,
                           in_stack_00000004[1],0x2cc18a50,iVar2);
      if ((int)uVar9 == 0) {
        FUN_0ca4ef40(3,0,0x2cc20a00,0x2cc209c8,900,0x2cc209c8);
      }
      else {
        uVar9 = FUN_0c4c16a4(param_1,(int)((ulonglong)uVar9 >> 0x20),*in_stack_00000004,
                             in_stack_00000004[1],0x2cbef4a4);
        uVar6 = (undefined4)((ulonglong)uVar9 >> 0x20);
        uVar3 = (undefined4)uVar9;
        uVar9 = FUN_0c4c1014(param_1,uVar6,uVar3,uVar6);
        if ((int)uVar9 == 0) {
          FUN_0c4c1044(param_1,(int)((ulonglong)uVar9 >> 0x20),uVar3,uVar6);
          FUN_0ca4ef40(3,0,0x2cc20a2c,0x2cc209c8,0x38a,0x2cc209c8);
        }
        else {
          uVar9 = FUN_0c4c225c(param_1);
          uVar4 = (uint)uVar9;
          *(uint *)(iVar2 + 8) = uVar4;
          if (uVar4 != 0) {
            if (uVar4 < 0x1fffffff) {
              iVar5 = uVar4 << 2;
            }
            else {
              iVar5 = -1;
            }
            uVar9 = FUN_0c9c1e90(iVar5);
            uVar7 = (undefined4)((ulonglong)uVar9 >> 0x20);
            *(int *)(iVar2 + 4) = (int)uVar9;
            if (0 < *(int *)(iVar2 + 8)) {
              iVar5 = 0;
              while( true ) {
                FUN_0c4c2370(param_1,(int)((ulonglong)uVar9 >> 0x20),uVar3,uVar6,iVar5,
                             (int)uVar9 + iVar5 * 4);
                iVar5 = iVar5 + 1;
                uVar7 = extraout_r1;
                if (*(int *)(iVar2 + 8) <= iVar5) break;
                uVar9 = CONCAT44(extraout_r1,*(undefined4 *)(iVar2 + 4));
              }
            }
            FUN_0c4c1044(param_1,uVar7,uVar3,uVar6);
            uVar3 = FUN_0c5294a4(param_1);
            piStack_24 = (int *)FUN_0c9c1e5c(0xc);
            if (piStack_24 != (int *)0x0) {
              piStack_24[2] = iVar2;
              *piStack_24 = 0x2cdb4240;
              piStack_24[1] = iVar8;
            }
            FUN_0c4ede98(uVar3,&piStack_24);
            piVar1 = piStack_24;
            piStack_24 = (int *)0x0;
            if (piVar1 != (int *)0x0) {
              (**(code **)(*piVar1 + 4))();
            }
            uVar3 = 1;
            goto LAB_0c4d1630;
          }
          FUN_0c4c1044(param_1,(int)((ulonglong)uVar9 >> 0x20),uVar3,uVar6);
          FUN_0ca4ef40(3,0,0x2cc20a54,0x2cc209c8,0x390,0x2cc209c8);
        }
      }
    }
  }
  uVar3 = 0;
LAB_0c4d1630:
  return CONCAT44(1,uVar3);
}


