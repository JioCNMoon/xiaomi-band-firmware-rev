// FUN_0c980d9c @ 0xc980d9c  (thumb)

void FUN_0c980d9c(int param_1,undefined8 *param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  if (*(char *)(param_1 + 0x18) == '\0') {
    return;
  }
  if (param_3 != 0) {
    iVar3 = 0;
    uVar1 = *(undefined4 *)((int)param_2 + param_3 * 0x28 + -0x24);
    *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_2 + param_3 * 5 + -5);
    *(undefined4 *)(param_1 + 0x54) = uVar1;
    do {
      uVar9 = param_2[1];
      fVar5 = *(float *)(param_2 + 2);
      uVar8 = *param_2;
      fVar6 = (float)uVar9;
      fVar7 = (float)((ulonglong)uVar9 >> 0x20);
      if (((NAN(*(float *)(param_2 + 1))) || (NAN(fVar7))) || (NAN(fVar5))) {
        uVar1 = 1;
LAB_0c980eb0:
        *(float *)(param_1 + 0x78) = fVar5;
        *(undefined1 *)(param_1 + 0x80) = 1;
        *(undefined1 *)(param_1 + 0x58) = 1;
        *(float *)(param_1 + 0x70) = fVar6;
        *(float *)(param_1 + 0x74) = fVar7;
        *(undefined8 *)(param_1 + 0x60) = uVar8;
        *(int *)(param_1 + 0x68) = iVar3;
        *(undefined4 *)(param_1 + 0x6c) = uVar1;
        uVar9 = FUN_0ca9d35c(fVar5);
        uVar10 = FUN_0ca9d35c(fVar7);
        uVar11 = FUN_0ca9d35c(fVar6);
        FUN_0c983d1c(0x2ce0f3d8,0x2cced4c4,iVar3,uVar1,uVar8,uVar11,uVar10,uVar9);
      }
      else {
        fVar4 = ABS(fVar6);
        if (((fVar4 != 3.4028235e+38 && fVar4 < 3.4028235e+38 == NAN(fVar4)) ||
            (fVar4 = ABS(fVar7), fVar4 != 3.4028235e+38 && fVar4 < 3.4028235e+38 == NAN(fVar4))) ||
           (fVar4 = ABS(fVar5), fVar4 != 3.4028235e+38 && fVar4 < 3.4028235e+38 == NAN(fVar4))) {
          uVar1 = 2;
          goto LAB_0c980eb0;
        }
        if (((*(char *)(param_1 + 0x80) == '\0') || (fVar6 != *(float *)(param_1 + 0x70))) ||
           ((fVar7 != *(float *)(param_1 + 0x74) || (fVar5 != *(float *)(param_1 + 0x78))))) {
          *(undefined4 *)(param_1 + 0x7c) = 0;
          *(float *)(param_1 + 0x70) = fVar6;
          *(float *)(param_1 + 0x74) = fVar7;
          *(float *)(param_1 + 0x78) = fVar5;
          *(undefined1 *)(param_1 + 0x80) = 1;
        }
        else {
          uVar2 = *(int *)(param_1 + 0x7c) + 1;
          *(uint *)(param_1 + 0x7c) = uVar2;
          if (0x13 < uVar2) {
            uVar1 = 0;
            *(undefined4 *)(param_1 + 0x7c) = 0;
            goto LAB_0c980eb0;
          }
          *(float *)(param_1 + 0x70) = fVar6;
          *(float *)(param_1 + 0x74) = fVar7;
          *(float *)(param_1 + 0x78) = fVar5;
          *(undefined1 *)(param_1 + 0x80) = 1;
        }
      }
      iVar3 = iVar3 + 1;
      param_2 = param_2 + 5;
    } while (param_3 != iVar3);
  }
  return;
}


