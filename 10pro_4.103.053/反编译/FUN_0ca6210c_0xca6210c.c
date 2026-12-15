// FUN_0ca6210c @ 0xca6210c  (thumb)

uint FUN_0ca6210c(int param_1,int *param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int extraout_r1;
  int iVar8;
  int unaff_r4;
  uint *puVar9;
  
  iVar7 = *(int *)(param_1 + 8);
  iVar8 = iRam200b8060;
  do {
    if (iVar7 == 0) {
      FUN_0ca3dfe4(0x2ccfe7c0,0x48,0);
LAB_0ca6217a:
      iVar3 = FUN_0ca3dfe4(0x2ccfe7c0,0x4a,0);
    }
    else {
      puVar9 = (uint *)(param_1 + 0x4c);
      unaff_r4 = param_1;
      if ((*puVar9 & 3) == 1) goto LAB_0ca6217a;
      iVar3 = *(int *)(iVar8 + 8);
      if (iVar3 != 0) {
        if ((iVar3 == iVar7) || ((*puVar9 & 3) == 2)) {
          uVar4 = 0;
        }
        else {
          uVar4 = FUN_0ca0f420(iVar3 + 0x40,iVar7 + 0x40,param_2,param_3,param_4);
          if ((int)uVar4 < 0) {
            return uVar4;
          }
        }
        if ((param_2 == (int *)0x0) || ((*puVar9 & 3) == 2)) {
          return uVar4;
        }
        if (param_2 != (int *)0x0) {
          do {
            uVar4 = 0;
LAB_0ca6af8e:
            while (cVar1 = (char)param_2[1], cVar1 == '\x02') {
              uVar5 = FUN_0ca6657c(param_1);
              uVar4 = FUN_0ca0f658(uVar5,param_2[2],param_2[3]);
LAB_0ca6affe:
              param_2 = (int *)*param_2;
              if (param_2 == (int *)0x0) {
                return uVar4;
              }
              if ((int)uVar4 < 0) {
                return uVar4;
              }
            }
            if (cVar1 != '\x03') {
              if (cVar1 != '\x01') {
                return 0xffffffea;
              }
              uVar5 = FUN_0ca6657c(param_1);
              FUN_0ca0f7a0(uVar5,param_2[2]);
              param_2 = (int *)*param_2;
              if (param_2 == (int *)0x0) {
                return uVar4;
              }
              goto LAB_0ca6af8e;
            }
            uVar5 = FUN_0ca6657c(param_1);
            FUN_0ca0f7a0(uVar5,param_2[2]);
            uVar6 = FUN_0ca283d4(uVar5,param_2 + 5,param_2[3],param_2[4]);
            if ((int)uVar6 < 0) {
              return uVar6;
            }
            if (uVar6 != param_2[2]) {
              uVar4 = FUN_0ca0f658(uVar5,uVar6);
              uVar4 = uVar4 & (int)uVar4 >> 0x1f;
              FUN_0ca0f7a0(uVar5,uVar6);
              goto LAB_0ca6affe;
            }
            param_2 = (int *)*param_2;
          } while (param_2 != (int *)0x0);
        }
        return 0;
      }
    }
    uVar2 = FUN_0ca3dfe4(0x2ccfe7c0,0x4f,iVar3);
    *(undefined2 *)(unaff_r4 + 2) = uVar2;
    param_1 = 0xb;
    iVar7 = extraout_r1;
    param_3 = iVar3;
  } while( true );
}


