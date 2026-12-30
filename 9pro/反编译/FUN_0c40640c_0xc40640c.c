// FUN_0c40640c @ 0xc40640c  (thumb)

void FUN_0c40640c(int param_1)

{
  short sVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  iVar3 = *(int *)(param_1 + 0x94);
  if (iVar3 == 0) {
    fVar6 = -1.0;
    iVar4 = -1;
    fVar5 = -1.0;
  }
  else {
    sVar1 = (short)(int)*(float *)(iVar3 + 0x18);
    iVar4 = (int)sVar1;
    if ((0 < iVar4) && (*(short *)(param_1 + 0x5e) < iVar4)) {
      *(short *)(param_1 + 0x5e) = sVar1;
      if (iVar4 < 0x1e) {
        uVar2 = 0;
      }
      else if (iVar4 < 0x46) {
        uVar2 = 1;
      }
      else if (iVar4 < 0x8c) {
        uVar2 = 2;
      }
      else {
        uVar2 = 3;
      }
      *(undefined1 *)(param_1 + 0x60) = uVar2;
    }
    fVar6 = *(float *)(iVar3 + 0x28);
    if (fVar6 < 0.0 == NAN(fVar6)) {
      *(float *)(param_1 + 0x44) = fVar6;
    }
    fVar5 = *(float *)(iVar3 + 0x2c);
    if (fVar5 < 0.0 == NAN(fVar5)) {
      *(float *)(param_1 + 0x48) = fVar5;
    }
  }
  uVar7 = FUN_0c486028(fVar5);
  uVar8 = FUN_0c486028(fVar6);
  city_list_create(1,0x2c678170,0x2c75e3d2,iVar4,uVar8,uVar7);
  return;
}


