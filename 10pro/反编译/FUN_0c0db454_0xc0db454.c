// FUN_0c0db454 @ 0xc0db454  (thumb)

void FUN_0c0db454(float param_1,float param_2,int *param_3,float *param_4)

{
  float *pfVar1;
  int iVar2;
  undefined4 uVar3;
  float *pfVar4;
  uint uVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float *pfStack_4c;
  float afStack_44 [2];
  
  afStack_44[0] = param_1;
  if (param_3 == (int *)0x0) {
    uVar3 = 0x11e;
    iVar2 = -1;
  }
  else {
    pfVar7 = (float *)param_3[4];
    fVar15 = (float)param_3[5];
    iVar8 = *param_3;
    if (pfVar7 == (float *)0x0) {
      connected(1,0xffffffff,0x134);
      iVar2 = -1;
    }
    else {
      fVar16 = param_2 * 0.5;
      iVar2 = FUN_0c0cd9c4(0,iVar8,1,pfVar7,afStack_44,0x200ec2f0,param_3);
      if (iVar2 == 0) {
        pfVar11 = (float *)0x200ec2f0;
        pfVar1 = (float *)0x200ec2dc;
        pfVar4 = (float *)0x200ec2f0;
        pfStack_4c = (float *)0x200ec2dc;
        pfVar9 = pfVar7;
        for (iVar6 = 0; iVar8 != iVar6; iVar6 = iVar6 + 1) {
          fVar13 = *pfVar9;
          pfVar9 = pfVar9 + 1;
          fVar12 = *pfVar4;
          pfVar4 = pfVar4 + 1;
          *pfVar1 = fVar13 + fVar16 * fVar12;
          pfVar1 = pfVar1 + 1;
        }
        iVar2 = FUN_0c0cd9c4(fVar16 + 0.0,iVar6,1,0x200ec2dc,afStack_44,0x200ec2c8,param_3);
        if (iVar2 == 0) {
          pfVar10 = (float *)0x200ec2c8;
          pfVar4 = (float *)0x200ec2c8;
          pfVar1 = (float *)0x200ec2dc;
          pfVar9 = pfVar7;
          for (iVar8 = 0; iVar6 != iVar8; iVar8 = iVar8 + 1) {
            fVar13 = *pfVar9;
            pfVar9 = pfVar9 + 1;
            fVar12 = *pfVar4;
            pfVar4 = pfVar4 + 1;
            *pfVar1 = fVar13 + fVar16 * fVar12;
            pfVar1 = pfVar1 + 1;
          }
          pfVar9 = (float *)0x200ec2b4;
          iVar2 = FUN_0c0cd9c4(fVar16 + 0.0,iVar6,1,0x200ec2dc,afStack_44,0x200ec2b4,param_3);
          if (iVar2 == 0) {
            pfVar4 = (float *)0x200ec2b4;
            pfVar1 = pfVar7;
            for (iVar8 = 0; iVar6 != iVar8; iVar8 = iVar8 + 1) {
              fVar12 = *pfVar1;
              pfVar1 = pfVar1 + 1;
              fVar16 = *pfVar4;
              pfVar4 = pfVar4 + 1;
              *pfStack_4c = fVar12 + param_2 * fVar16;
              pfStack_4c = pfStack_4c + 1;
            }
            pfVar1 = (float *)0x200ec2a0;
            iVar2 = FUN_0c0cd9c4(param_2 + 0.0,iVar6,1,0x200ec2dc,afStack_44,0x200ec2a0,param_3);
            if (iVar2 == 0) {
              for (iVar8 = 0; iVar6 != iVar8; iVar8 = iVar8 + 1) {
                fVar12 = *pfVar10;
                pfVar10 = pfVar10 + 1;
                fVar16 = *pfVar9;
                pfVar9 = pfVar9 + 1;
                fVar14 = *pfVar11;
                pfVar11 = pfVar11 + 1;
                fVar13 = *pfVar1;
                pfVar1 = pfVar1 + 1;
                *pfVar7 = *pfVar7 + (fVar14 + (fVar12 + fVar16) * 2.0 + fVar13) * param_2 *
                                    0.16666667;
                pfVar7 = pfVar7 + 1;
              }
              pfVar7 = (float *)(param_3[3] + (param_3[1] + 1U) * 4);
              fVar15 = fVar15 * param_1;
              uVar5 = 0;
              pfVar9 = (float *)param_3[4];
              do {
                fVar16 = *pfVar9;
                pfVar9 = pfVar9 + 1;
                pfVar7 = pfVar7 + -1;
                uVar5 = uVar5 + 1;
                fVar15 = fVar15 + *pfVar7 * fVar16;
              } while (uVar5 <= (uint)param_3[1]);
              *param_4 = fVar15;
              return;
            }
            uVar3 = 0x156;
          }
          else {
            uVar3 = 0x14e;
          }
        }
        else {
          uVar3 = 0x146;
        }
      }
      else {
        uVar3 = 0x13e;
      }
      connected(1,iVar2,uVar3);
    }
    uVar3 = 0x127;
  }
  connected(1,iVar2,uVar3);
  return;
}


