// FUN_0c6cd350 @ 0xc6cd350  (thumb)

void FUN_0c6cd350(float param_1,float param_2,float param_3,uint param_4,int param_5)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  float fVar8;
  undefined4 extraout_s11;
  undefined4 extraout_s12;
  float extraout_s12_00;
  undefined4 extraout_s13;
  float extraout_s13_00;
  undefined8 uVar9;
  undefined4 uVar10;
  
  if (param_1 == 0.0 || param_1 < 0.0 != NAN(param_1)) {
    if (-1 < (int)((uint)(param_1 < -160.0) << 0x1f)) goto LAB_0c6cd3ac;
  }
  else if (param_1 == 160.0 || param_1 < 160.0 != NAN(param_1)) {
LAB_0c6cd3ac:
    if (param_2 == 0.0 || param_2 < 0.0 != NAN(param_2)) {
      if (-1 < (int)((uint)(param_2 < -160.0) << 0x1f)) goto LAB_0c6cd3c4;
    }
    else if (param_2 == 160.0 || param_2 < 160.0 != NAN(param_2)) {
LAB_0c6cd3c4:
      if (param_3 == 0.0 || param_3 < 0.0 != NAN(param_3)) {
        if ((int)((uint)(param_3 < -160.0) << 0x1f) < 0) goto LAB_0c6cd382;
      }
      else if (param_3 != 160.0 && param_3 < 160.0 == NAN(param_3)) goto LAB_0c6cd382;
      if (piRam2012cb60 != (int *)0x0) {
        FUN_0c6cd2c0(piRam2012cb60,param_5,param_4,param_5);
        FUN_0c6ccf98(param_1,piRam2012cb60 + 4);
        FUN_0c6ccf98(param_2,piRam2012cb60 + 0xc);
        FUN_0c6ccf98(param_3,piRam2012cb60 + 0x14);
        FUN_0c6cd18c(extraout_s12);
        FUN_0c6cd18c(extraout_s13);
        fVar8 = (float)FUN_0c6cd18c(extraout_s11);
        piVar1 = piRam2012cb60;
        piRam2012cb60[0x1c] = (int)((float)piRam2012cb60[0x1c] + extraout_s12_00);
        piVar1[0x1d] = (int)((float)piVar1[0x1d] + extraout_s13_00);
        piVar1[0x1e] = (int)((float)piVar1[0x1e] + fVar8);
        *piVar1 = *piVar1 + 1;
        uVar4 = piRam2012cb60[2];
        uVar6 = (param_5 - piRam2012cb60[3]) - (uint)(param_4 < uVar4);
        if (uVar6 < 0xd || 0xd - uVar6 < (uint)(param_4 - uVar4 < 0xf8475800)) {
          return;
        }
        if (uVar4 == 0 && piRam2012cb60[3] == 0) {
          return;
        }
        FUN_0c6cd1e4(piRam2012cb60,puRam2012cb5c);
        piVar1 = piRam2012cb60;
        iVar7 = (int)cRam2cd5489a;
        iVar5 = *piRam2012cb60;
        uVar9 = FUN_0c67ddfc(piRam2012cb60[0x1f]);
        uVar2 = FUN_0c67e7f8(piVar1[2],piVar1[3],1000000000,0);
        uVar10 = 0x2ccd292b;
        FUN_0c36f218(2,0x2ccd292b,0x2ccd2ae8,iVar7,0x2ccd292b,uVar2,uVar9,iVar5);
        uVar3 = *puRam2012cb5c;
        uVar9 = FUN_0c67ddfc(puRam2012cb5c[4]);
        uVar2 = FUN_0c67e7f8(piRam2012cb60[2],piRam2012cb60[3],1000000000,0,uVar10,uVar2,uVar9,uVar3
                            );
        FUN_0c36f218(2,0x2ccd292b,0x2ccd2b1a,iVar7,0x2ccd292b,uVar2);
        (*pcRam2012cb58)(piRam2012cb60[2],piRam2012cb60[3],1,
                         (uint)(0.0 < (float)piRam2012cb60[0x1f]) * (int)(float)piRam2012cb60[0x1f]
                         & 0xffff,(uint)(0.0 < (float)puRam2012cb5c[4]) *
                                  (int)(float)puRam2012cb5c[4] & 0xffff);
        piVar1 = piRam2012cb60;
        *piRam2012cb60 = 0;
        piVar1[2] = param_4;
        piVar1[3] = param_5;
        piVar1[0x1f] = 0;
        piVar1 = piRam2012cb60;
        piRam2012cb60[0x1c] = 0;
        piVar1[0x1d] = 0;
        piVar1[0x1e] = 0;
        *puRam2012cb5c = 0;
        puRam2012cb5c[4] = 0;
        return;
      }
      uVar2 = 0x2ccd2ac2;
      goto LAB_0c6cd38e;
    }
  }
LAB_0c6cd382:
  uVar2 = 0x2ccd2aa3;
LAB_0c6cd38e:
  FUN_0c36f218(4,0x2ccd292b,uVar2,(int)cRam2cd5489c,0x2ccd292b);
  return;
}


