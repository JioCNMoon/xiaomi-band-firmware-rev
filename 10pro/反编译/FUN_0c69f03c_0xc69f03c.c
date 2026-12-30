// FUN_0c69f03c @ 0xc69f03c  (thumb)

undefined2
FUN_0c69f03c(undefined4 param_1,undefined4 param_2,float param_3,float param_4,float param_5,
            float param_6,uint *param_7,uint param_8)

{
  undefined2 uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  float fVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined4 uVar12;
  float fStack_44;
  float fStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  
  if (param_7 == (uint *)0x0) {
    FUN_0c36f218(4,0x2ccd0b29,0x2ccd0cad,(int)cRam2cd5489c,0x2ccd0b29);
    uVar1 = 0;
  }
  else {
    piVar2 = (int *)param_7[0x24];
    *param_7 = *param_7 + 1;
    param_7[3] = param_8;
    fVar6 = (float)piVar2[4];
    if (fVar6 == 1.0 || fVar6 < 1.0 != NAN(fVar6)) {
      piVar2[4] = (int)(param_3 * 0.00999999 + fVar6 * 0.99);
      piVar2[5] = (int)(param_4 * 0.00999999 + (float)piVar2[5] * 0.99);
      piVar2[6] = (int)(param_5 * 0.00999999 + (float)piVar2[6] * 0.99);
      fVar6 = param_6 * 0.00999999 + (float)piVar2[7] * 0.99;
    }
    else {
      piVar2[4] = (int)param_3;
      piVar2[5] = (int)param_4;
      piVar2[6] = (int)param_5;
      fVar6 = param_6;
    }
    piVar2[7] = (int)fVar6;
    FUN_0c6950e8(*piVar2);
    FUN_0c6950e8(param_2,piVar2[1]);
    if (0xb < *(int *)(*piVar2 + 4)) {
      iVar3 = piVar2[2];
      FUN_0c695668();
      FUN_0c6950e8(iVar3);
      iVar3 = piVar2[3];
      FUN_0c695668(piVar2[1]);
      FUN_0c6950e8(iVar3);
    }
    if (*(char *)((int)param_7 + 0x11) != '\0') {
      FUN_0c6950e8(param_3,param_7[0x1a]);
      FUN_0c6950e8(param_6,param_7[0x1b]);
    }
    if ((199 < *(int *)(piVar2[2] + 4)) && (*param_7 % 0x19 == 0)) {
      iVar3 = 0;
      piVar4 = piVar2;
      do {
        iVar5 = FUN_0c6952cc(piVar2[2],iVar3);
        piVar4[8] = iVar5;
        iVar5 = FUN_0c6952cc(piVar2[3],iVar3);
        iVar3 = iVar3 + 2;
        piVar4[9] = iVar5;
        piVar4 = piVar4 + 2;
      } while (iVar3 != 200);
      fVar6 = 0.0;
      fStack_44 = 0.0;
      fStack_40 = 0.0;
      FUN_0c69538c(piVar2[2],&fStack_44,&fStack_40);
      iVar3 = FUN_0c695960(piVar2[2]);
      piVar2[0xd0] = iVar3;
      piVar2[0xd1] = (int)(fStack_44 - fStack_40);
      FUN_0c69538c(piVar2[3],&fStack_44,&fStack_40);
      iVar3 = FUN_0c695960(piVar2[3]);
      piVar2[0xd2] = iVar3;
      piVar2[0xd3] = (int)(fStack_44 - fStack_40);
      fStack_44 = 0.0;
      uVar12 = 1;
      FUN_0c69ff50(piVar2 + 8,piVar2 + 0xd0,&fStack_44,piVar2[0xd4],100,1);
      if (-1 < (int)((uint)(fStack_44 < -45.0) << 0x1f)) {
        if (fStack_44 == 45.0 || fStack_44 < 45.0 != NAN(fStack_44)) {
          fVar6 = (float)bes_nand_markbad(-fStack_44);
          fVar6 = 1.0 / (fVar6 + 1.0);
        }
        else {
          fVar6 = 1.0;
        }
      }
      fStack_44 = fVar6;
      FUN_0c67ddfc(piVar2[7]);
      FUN_0c67ddfc(piVar2[4]);
      uVar7 = FUN_0c67ddfc(param_6);
      uVar8 = FUN_0c67ddfc(param_5);
      uVar9 = FUN_0c67ddfc(param_4);
      uVar10 = FUN_0c67ddfc(param_3);
      uVar11 = FUN_0c67ddfc(fVar6);
      FUN_0c36f218(2,0x2ccd0b29,0x2ccd0cc3,(int)cRam2cd5489a,0x2ccd0b29,uVar12,uVar11,uVar10,uVar9,
                   uVar8,uVar7);
      if (fStack_44 == 0.5 || fStack_44 < 0.5 != NAN(fStack_44)) {
        *(undefined1 *)(param_7 + 4) = 0;
      }
      else {
        fStack_40 = (float)piVar2[4];
        iStack_3c = piVar2[5];
        iStack_38 = piVar2[6];
        iStack_34 = piVar2[7];
        FUN_0c69ec98(param_7,&fStack_40,4);
        *(undefined2 *)(param_7 + 4) = 0x101;
        *(short *)(param_7 + 2) = (short)param_7[2] + 1;
      }
    }
    uVar1 = *(undefined2 *)((int)param_7 + 6);
  }
  return uVar1;
}


