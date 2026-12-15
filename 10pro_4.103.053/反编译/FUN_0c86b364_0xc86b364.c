// FUN_0c86b364 @ 0xc86b364  (thumb)

void FUN_0c86b364(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  
  if ((*(int *)(*param_1 + 0xc) == 0) ||
     (iVar1 = func_0x0c597140(*(int *)(*param_1 + 0xc),0x2cc4b9b8), iVar1 != 0)) {
    piVar2 = (int *)func_0x0c5961e0(param_1 + 3);
    if (piVar2 != (int *)0x0) {
      iVar1 = 0;
      do {
        while( true ) {
          piVar3 = (int *)func_0x0c596278(param_1 + 3,piVar2);
          iVar4 = (**(code **)(iRam200eb21c + 0x28))(*param_1);
          piVar5 = (int *)*piVar2;
          if (iVar4 == 0) break;
          piVar7 = piVar5;
          if ((*(byte *)(piVar5 + 6) & 0x30) == 0x20) goto LAB_0c86b484;
          do {
            if ((code *)piVar7[0xf] != (code *)0x0) {
              (*(code *)piVar7[0xf])(piVar5,0xf,0);
              piVar5 = (int *)*piVar2;
              break;
            }
            piVar7 = (int *)*piVar7;
          } while (piVar7 != (int *)0x0);
          FUN_0c8aac0c();
          FUN_0c86b1b4(piVar5);
          FUN_0c8aac24();
          iVar1 = *piVar2;
          if (iVar1 == 0) {
            uVar6 = 0;
          }
          else {
            uVar6 = *(uint *)(iVar1 + 0x28);
            if (uVar6 != 0) {
              uVar6 = 1;
            }
          }
          *(byte *)(iVar1 + 0x18) = *(byte *)(iVar1 + 0x18) & 0xbf | (byte)((uVar6 & 1) << 6);
          iVar1 = *piVar2;
          if (iVar1 != 0) {
            if ((int)((uint)*(byte *)(iVar1 + 0x18) << 0x19) < 0) {
              if (cRam201168b4 < 10) {
                *(int *)(cRam201168b4 * 4 + 0x201168b8) = iVar1;
                cRam201168b4 = cRam201168b4 + '\x01';
              }
            }
            else if (*(int *)(iVar1 + 0x38) != 0) {
              func_0x0c596cf0(*(int *)(iVar1 + 0x38),1);
            }
          }
LAB_0c86b412:
          piVar2 = piVar3;
          iVar1 = iVar4;
          if (piVar3 == (int *)0x0) goto LAB_0c86b416;
        }
        iVar4 = iVar1;
        if (piVar5 == (int *)0x0) goto LAB_0c86b412;
LAB_0c86b484:
        iVar4 = iVar1;
        if (*(char *)((int)piVar5 + 0x2f) == '\x04') goto LAB_0c86b412;
        FUN_0c86acc4();
        piVar2 = piVar3;
      } while (piVar3 != (int *)0x0);
LAB_0c86b416:
      if (iVar1 != 0) {
        func_0x0c5960c8(0x2011689c,0x2011688c,param_1,piVar3);
        sRam20116898 = sRam20116898 + -1;
        sRam20116888 = sRam20116888 + 1;
        sRam2011689a = sRam2011689a - (short)param_1[1];
        param_1[2] = 0x20116888;
        sRam2011688a = (short)param_1[1] + sRam2011688a;
        FUN_0c8695bc(4,param_1,piVar3);
                    /* WARNING: Could not recover jumptable at 0x0c86b476. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(iRam200eb21c + 0x2c))(*param_1,1,piVar3);
        return;
      }
    }
  }
  return;
}


