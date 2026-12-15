// FUN_0c4d5bb8 @ 0xc4d5bb8  (thumb)

undefined4 FUN_0c4d5bb8(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined8 uVar10;
  int *apiStack_2c [2];
  
  if (param_1[0xc] == 0) {
    uVar4 = (**(code **)(*param_1 + 8))();
    FUN_0ca4ef40(4,0,0x2cc212b4,0x2cc1f1f4,0x43,uVar4,param_1[1]);
    return 0;
  }
  puVar8 = (undefined4 *)param_1[6];
  if (puVar8 != (undefined4 *)param_1[7]) {
    do {
      while( true ) {
        puVar9 = puVar8 + 1;
        piVar7 = (int *)*puVar8;
        iVar1 = (**(code **)(*piVar7 + 8))(piVar7);
        puVar8 = puVar9;
        if ((((iVar1 != 0xd) && (iVar1 = (**(code **)(*piVar7 + 8))(piVar7), iVar1 != 0xe)) &&
            (iVar1 = (**(code **)(*piVar7 + 8))(piVar7), iVar1 != 0x10)) &&
           (iVar1 = (**(code **)(*piVar7 + 8))(piVar7), iVar1 != 0x11)) break;
        piVar7[0xc] = param_1[0xc];
        (**(code **)(*piVar7 + 0xc))(piVar7,param_2,param_3);
        if ((undefined4 *)param_1[7] == puVar9) goto LAB_0c4d5c8a;
      }
      iVar1 = (**(code **)(*piVar7 + 8))(piVar7);
      uVar5 = piVar7[0xd];
      if (iVar1 == 0xf) {
        if ((uVar5 & 0xf00) == 0x100) {
          piVar7[0xd] = uVar5 & 0xfffff0ff;
          if (param_3 != (undefined4 *)0x0) {
            *param_3 = piVar7;
          }
        }
        else {
          iVar1 = FUN_0c4d4bb4(piVar7);
          piVar7[0xc] = *(int *)(iVar1 + 0x30);
          piVar3 = piVar7;
          do {
            piVar3 = (int *)FUN_0c4d4df8(piVar3);
            apiStack_2c[0] = piVar3;
            if (piVar3 == (int *)0x0) break;
          } while (piVar3[0xc] == 0);
          (**(code **)(*piVar7 + 0xc))(piVar7,param_2,apiStack_2c);
        }
      }
      else {
        piVar7[0xd] = uVar5 & 0xfffff0ff;
        if ((uVar5 & 0xf00) != 0x100) {
          if (piVar7[0xc] != 0) {
            FUN_0ca4ef40(6,0,0x2cc212f0,0x2cc1f1f4,0x76,0x2cc1f1f4,param_1[1]);
            return 1;
          }
          (**(code **)(*piVar7 + 0xc))(piVar7,1,0);
          iVar1 = piVar7[0xc];
          if (iVar1 == 0) {
            if ((int)((uint)*(byte *)(piVar7 + 0x12) << 0x1f) < 0) {
              iVar1 = piVar7[0x14];
            }
            else {
              iVar1 = (int)piVar7 + 0x49;
            }
            FUN_0ca4ef40(3,0,0x2cc21328,0x2cc1f1f4,0x7c,piVar7[1],iVar1);
            goto LAB_0c4d5c5e;
          }
          iVar2 = FUN_0c4d4df8(piVar7);
          uVar10 = CONCAT44(iVar1,iVar2);
          while (iVar6 = 0, iVar2 != 0) {
            iVar6 = *(int *)((int)uVar10 + 0x30);
            if (iVar6 != 0) break;
            uVar10 = FUN_0c4d4df8((int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
            iVar2 = (int)uVar10;
          }
          (**(code **)(*(int *)param_1[0xc] + 0x14))((int *)param_1[0xc],iVar1,iVar6);
        }
        if (param_3 != (undefined4 *)0x0) {
          *param_3 = piVar7;
        }
      }
LAB_0c4d5c5e:
    } while ((undefined4 *)param_1[7] != puVar9);
  }
LAB_0c4d5c8a:
  FUN_0c4c0198();
  return 1;
}


