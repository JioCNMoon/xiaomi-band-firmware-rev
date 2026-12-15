// FUN_0cb05d60 @ 0xcb05d60  (thumb)

void FUN_0cb05d60(float param_1,float param_2,float param_3,uint param_4,int param_5)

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
    if (-1 < (int)((uint)(param_1 < -160.0) << 0x1f)) goto LAB_0cb05dbc;
  }
  else if (param_1 == 160.0 || param_1 < 160.0 != NAN(param_1)) {
LAB_0cb05dbc:
    if (param_2 == 0.0 || param_2 < 0.0 != NAN(param_2)) {
      if (-1 < (int)((uint)(param_2 < -160.0) << 0x1f)) goto LAB_0cb05dd4;
    }
    else if (param_2 == 160.0 || param_2 < 160.0 != NAN(param_2)) {
LAB_0cb05dd4:
      if (param_3 == 0.0 || param_3 < 0.0 != NAN(param_3)) {
        if ((int)((uint)(param_3 < -160.0) << 0x1f) < 0) goto LAB_0cb05d92;
      }
      else if (param_3 != 160.0 && param_3 < 160.0 == NAN(param_3)) goto LAB_0cb05d92;
      if (piRam20140708 != (int *)0x0) {
        FUN_0cb05cd0(piRam20140708,param_5,param_4,param_5);
        FUN_0cb059a8(param_1,piRam20140708 + 4);
        FUN_0cb059a8(param_2,piRam20140708 + 0xc);
        FUN_0cb059a8(param_3,piRam20140708 + 0x14);
        FUN_0cb05b9c(extraout_s12);
        FUN_0cb05b9c(extraout_s13);
        fVar8 = (float)FUN_0cb05b9c(extraout_s11);
        piVar1 = piRam20140708;
        piRam20140708[0x1c] = (int)((float)piRam20140708[0x1c] + extraout_s12_00);
        piVar1[0x1d] = (int)((float)piVar1[0x1d] + extraout_s13_00);
        piVar1[0x1e] = (int)((float)piVar1[0x1e] + fVar8);
        *piVar1 = *piVar1 + 1;
        uVar4 = piRam20140708[2];
        uVar6 = (param_5 - piRam20140708[3]) - (uint)(param_4 < uVar4);
        if (uVar6 < 0xd || 0xd - uVar6 < (uint)(param_4 - uVar4 < 0xf8475800)) {
          return;
        }
        if (uVar4 == 0 && piRam20140708[3] == 0) {
          return;
        }
        FUN_0cb05bf4(piRam20140708,puRam20140704);
        piVar1 = piRam20140708;
        iVar7 = (int)cRam2ce47c6a;
        iVar5 = *piRam20140708;
        uVar9 = FUN_0ca9d35c(piRam20140708[0x1f]);
        uVar2 = FUN_0ca9dd58(piVar1[2],piVar1[3],1000000000,0);
        uVar10 = 0x2ce1b051;
        FUN_0c561638(2,0x2ce1b051,0x2ce1b20e,iVar7,0x2ce1b051,uVar2,uVar9,iVar5);
        uVar3 = *puRam20140704;
        uVar9 = FUN_0ca9d35c(puRam20140704[4]);
        uVar2 = FUN_0ca9dd58(piRam20140708[2],piRam20140708[3],1000000000,0,uVar10,uVar2,uVar9,uVar3
                            );
        FUN_0c561638(2,0x2ce1b051,0x2ce1b240,iVar7,0x2ce1b051,uVar2);
        (*pcRam20140700)(piRam20140708[2],piRam20140708[3],1,
                         (uint)(0.0 < (float)piRam20140708[0x1f]) * (int)(float)piRam20140708[0x1f]
                         & 0xffff,(uint)(0.0 < (float)puRam20140704[4]) *
                                  (int)(float)puRam20140704[4] & 0xffff);
        piVar1 = piRam20140708;
        *piRam20140708 = 0;
        piVar1[2] = param_4;
        piVar1[3] = param_5;
        piVar1[0x1f] = 0;
        piVar1 = piRam20140708;
        piRam20140708[0x1c] = 0;
        piVar1[0x1d] = 0;
        piVar1[0x1e] = 0;
        *puRam20140704 = 0;
        puRam20140704[4] = 0;
        return;
      }
      uVar2 = 0x2ce1b1e8;
      goto LAB_0cb05d9e;
    }
  }
LAB_0cb05d92:
  uVar2 = 0x2ce1b1c9;
LAB_0cb05d9e:
  FUN_0c561638(4,0x2ce1b051,uVar2,(int)cRam2ce47c6c,0x2ce1b051);
  return;
}


