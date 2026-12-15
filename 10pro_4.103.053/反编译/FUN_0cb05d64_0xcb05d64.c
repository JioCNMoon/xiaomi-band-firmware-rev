// FUN_0cb05d64 @ 0xcb05d64  (thumb)

void FUN_0cb05d64(float param_1,float param_2,float param_3,uint param_4,int param_5)

{
  byte bVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined4 in_fpscr;
  float fVar9;
  undefined4 extraout_s11;
  undefined4 extraout_s12;
  float extraout_s12_00;
  undefined4 extraout_s13;
  float extraout_s13_00;
  undefined8 uVar10;
  undefined4 uVar11;
  
  bVar1 = (byte)((uint)in_fpscr >> 0x18);
  if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != (bVar1 >> 4 & 1)) {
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
        fVar9 = (float)FUN_0cb05b9c(extraout_s11);
        piVar2 = piRam20140708;
        piRam20140708[0x1c] = (int)((float)piRam20140708[0x1c] + extraout_s12_00);
        piVar2[0x1d] = (int)((float)piVar2[0x1d] + extraout_s13_00);
        piVar2[0x1e] = (int)((float)piVar2[0x1e] + fVar9);
        *piVar2 = *piVar2 + 1;
        uVar5 = piRam20140708[2];
        uVar7 = (param_5 - piRam20140708[3]) - (uint)(param_4 < uVar5);
        if (uVar7 < 0xd || 0xd - uVar7 < (uint)(param_4 - uVar5 < 0xf8475800)) {
          return;
        }
        if (uVar5 == 0 && piRam20140708[3] == 0) {
          return;
        }
        FUN_0cb05bf4(piRam20140708,puRam20140704);
        piVar2 = piRam20140708;
        iVar8 = (int)cRam2ce47c6a;
        iVar6 = *piRam20140708;
        uVar10 = FUN_0ca9d35c(piRam20140708[0x1f]);
        uVar3 = FUN_0ca9dd58(piVar2[2],piVar2[3],1000000000,0);
        uVar11 = 0x2ce1b051;
        FUN_0c561638(2,0x2ce1b051,0x2ce1b20e,iVar8,0x2ce1b051,uVar3,uVar10,iVar6);
        uVar4 = *puRam20140704;
        uVar10 = FUN_0ca9d35c(puRam20140704[4]);
        uVar3 = FUN_0ca9dd58(piRam20140708[2],piRam20140708[3],1000000000,0,uVar11,uVar3,uVar10,
                             uVar4);
        FUN_0c561638(2,0x2ce1b051,0x2ce1b240,iVar8,0x2ce1b051,uVar3);
        (*pcRam20140700)(piRam20140708[2],piRam20140708[3],1,
                         (uint)(0.0 < (float)piRam20140708[0x1f]) * (int)(float)piRam20140708[0x1f]
                         & 0xffff,(uint)(0.0 < (float)puRam20140704[4]) *
                                  (int)(float)puRam20140704[4] & 0xffff);
        piVar2 = piRam20140708;
        *piRam20140708 = 0;
        piVar2[2] = param_4;
        piVar2[3] = param_5;
        piVar2[0x1f] = 0;
        piVar2 = piRam20140708;
        piRam20140708[0x1c] = 0;
        piVar2[0x1d] = 0;
        piVar2[0x1e] = 0;
        *puRam20140704 = 0;
        puRam20140704[4] = 0;
        return;
      }
      uVar3 = 0x2ce1b1e8;
      goto LAB_0cb05d9e;
    }
  }
LAB_0cb05d92:
  uVar3 = 0x2ce1b1c9;
LAB_0cb05d9e:
  FUN_0c561638(4,0x2ce1b051,uVar3,(int)cRam2ce47c6c,0x2ce1b051);
  return;
}


