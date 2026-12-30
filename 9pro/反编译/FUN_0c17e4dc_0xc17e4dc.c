// FUN_0c17e4dc @ 0xc17e4dc  (thumb)

undefined8 FUN_0c17e4dc(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  longlong lVar9;
  longlong lVar10;
  undefined4 *in_stack_00000004;
  int iStack_34;
  int iStack_30;
  int aiStack_2c [2];
  
  uVar8 = sunRise(param_1,&iStack_34,&iStack_30,0,*in_stack_00000004,in_stack_00000004[1],
                  in_stack_00000004[2],in_stack_00000004[3],0);
  uVar3 = (undefined4)((ulonglong)uVar8 >> 0x20);
  piVar1 = (int *)uVar8;
  piVar5 = piVar1;
  if (piVar1 != (int *)0x0) {
    piVar5 = (int *)in_stack_00000004[4];
    uVar6 = in_stack_00000004[5];
    uVar8 = CONCAT44(uVar3,piVar5);
    if (0xfffffff4 < uVar6) {
      *piVar5 = *piVar5 + 1;
      uVar8 = CONCAT44(uVar3,piVar5);
    }
    do {
      iVar7 = (int)uVar8;
      if (0x11 < uVar6 + 0xb) {
        iVar2 = hal_codec_set_dac_hbf_bypass_cnt(iVar7,uVar6 + 0x7ff8000c,iVar7);
        if (iVar2 == 0) {
          uVar8 = FUN_0c48d4e8(iVar7);
          lVar9 = FUN_0c485d6c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,0);
          uVar6 = (uint)((ulonglong)lVar9 >> 0x20);
          iVar2 = (int)lVar9;
          iVar7 = FUN_0c486638();
          lVar10 = FUN_0c486004();
          if (lVar9 == lVar10) goto FUN_0c17e528;
          uVar4 = uVar6 & 0x7fffffff;
          if (uVar4 < 0x7ff00000 || 0x7ff00000 - uVar4 < (uint)(iVar2 == 0)) {
            iVar7 = uVar6 + 0x8007fff4;
            if (iVar7 == 6) {
              return CONCAT44(iVar7,iVar2);
            }
          }
          else {
            iVar7 = -0xc;
            iVar2 = 0;
          }
        }
        else {
          iVar7 = 0;
FUN_0c17e528:
          iVar2 = iVar7;
          iVar7 = 0;
        }
        uVar8 = FUN_0c15285e(param_1,aiStack_2c,iVar2,iVar7);
        if ((int)uVar8 == 0) {
          if (*(char *)(iStack_34 + 4) != '\0') {
            uVar8 = FUN_0c17afc4(param_1);
            return uVar8;
          }
          if (iStack_30 == 1) {
            *(short *)piVar1 = (short)aiStack_2c[0];
            return CONCAT44(iVar7,iVar2);
          }
          if (iStack_30 == 2) {
            *piVar1 = aiStack_2c[0];
            return CONCAT44(iVar7,iVar2);
          }
          if (iStack_30 == 0) {
            *(char *)piVar1 = (char)aiStack_2c[0];
            return CONCAT44(iVar7,iVar2);
          }
          piVar5 = (int *)FUN_0c064b80();
        }
        else {
          FUN_0c14c0d0(param_1,(int)((ulonglong)uVar8 >> 0x20),iVar2,iVar7);
          piVar5 = (int *)0x0;
        }
        break;
      }
      if (uVar6 < 4) goto FUN_0c17e528;
      uVar8 = FUN_0c1525ea(param_1,(int)((ulonglong)uVar8 >> 0x20),iVar7,uVar6);
      uVar6 = (uint)((ulonglong)uVar8 >> 0x20);
      piVar5 = (int *)uVar8;
    } while (uVar6 != 6);
  }
  return CONCAT44(6,piVar5);
}


