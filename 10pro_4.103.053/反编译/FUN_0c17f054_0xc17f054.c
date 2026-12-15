// FUN_0c17f054 @ 0xc17f054  (thumb)

void FUN_0c17f054(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  float in_s13;
  float fVar5;
  float fVar6;
  undefined4 uVar7;
  float fVar8;
  
  if (*(int *)(param_1 + 0x48) != param_2) {
    iVar2 = *(int *)(param_1 + 0x4c);
    iVar3 = *(int *)(param_1 + 0x50);
    if (iVar3 <= param_2) {
      param_2 = iVar3;
    }
    if (param_2 < iVar2) {
      param_2 = iVar2;
    }
    if ((*(int *)(param_1 + 0x48) != param_2) &&
       (*(int *)(param_1 + 0x48) = param_2, param_2 != -0x8000)) {
      fVar6 = *(float *)(param_1 + 0x44);
      fVar5 = *(float *)(param_1 + 0x40);
      iVar1 = (uint)(fVar6 < fVar5) << 0x1f;
      if (iVar1 < 0) {
        in_s13 = 360.0;
      }
      if (iVar1 < 0) {
        fVar6 = fVar6 + in_s13;
      }
      uVar4 = ((uint)*(byte *)(param_1 + 0x54) << 0x1d) >> 0x1e;
      if (uVar4 == 1) {
        fVar8 = (fVar5 + fVar6) * 0.5;
        iVar1 = (iVar3 + iVar2) / 2;
        if (param_2 < iVar1) {
          iVar2 = FUN_0c17635c(param_2,iVar2,iVar1,(int)fVar5,(int)fVar8);
          fVar5 = (float)(longlong)iVar2;
          FUN_0c17de74(fVar5,param_1);
          FUN_0c17dfbc(fVar8,param_1);
        }
        else {
          iVar2 = FUN_0c17635c(param_2,iVar1,iVar3,(int)fVar8,(int)fVar6);
          FUN_0c17de74(fVar8,param_1);
          fVar5 = (float)(longlong)iVar2;
          FUN_0c17dfbc(fVar5,param_1);
        }
      }
      else if (uVar4 == 2) {
        iVar2 = FUN_0c17635c();
        fVar5 = (float)(longlong)iVar2;
        FUN_0c17dfbc(*(undefined4 *)(param_1 + 0x44),param_1);
        FUN_0c17de74(fVar5,param_1);
      }
      else {
        if (uVar4 != 0) {
          FUN_0c175ce8(2,0x2cbe0b88,0x381,0x2cd86e98,0x2cbe0bc0,3);
          return;
        }
        iVar2 = FUN_0c17635c();
        fVar5 = (float)(longlong)iVar2;
        uVar7 = *(undefined4 *)(param_1 + 0x40);
        FUN_0c17dfbc(fVar5,param_1);
        FUN_0c17de74(uVar7,param_1);
      }
      *(float *)(param_1 + 0x60) = fVar5;
    }
  }
  return;
}


