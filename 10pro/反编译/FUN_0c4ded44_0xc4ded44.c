// FUN_0c4ded44 @ 0xc4ded44  (thumb)

void FUN_0c4ded44(undefined4 param_1,int param_2)

{
  longlong lVar1;
  undefined3 uVar2;
  float *pfVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  float fVar13;
  float fVar14;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  uint uStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  
  pfVar3 = (float *)FUN_0c4d5bbc();
  if ((pfVar3 != (float *)0x0) && (piRam20114be4 != (int *)0x0)) {
    iVar7 = piRam20114be4[7];
    iVar8 = piRam20114be4[8];
    iVar9 = piRam20114be4[4];
    iVar10 = piRam20114be4[5];
    iVar6 = piRam20114be4[9];
    iVar11 = *piRam20114be4;
    if (iVar11 != 0) {
      uStack_50 = CONCAT22(CONCAT11(uStack_50._3_1_,*(undefined1 *)((int)pfVar3 + 0x1a)),
                           *(undefined2 *)(pfVar3 + 6));
      uStack_4c = CONCAT22(CONCAT11(uStack_4c._3_1_,*(undefined1 *)((int)pfVar3 + 0x1e)),
                           *(undefined2 *)(pfVar3 + 7));
      uVar2 = FUN_0c4de57c(uStack_50,uStack_4c,param_2);
      uStack_2c = CONCAT13(uStack_2c._3_1_,uVar2);
      func_0x0c4c8cb8(iVar11,uStack_2c,0);
    }
    if ((iVar8 != 0) && (iVar6 != 0)) {
      uStack_48 = CONCAT22(CONCAT11(uStack_48._3_1_,*(undefined1 *)((int)pfVar3 + 0x22)),
                           *(undefined2 *)(pfVar3 + 8));
      uStack_44 = CONCAT22(CONCAT11(uStack_44._3_1_,*(undefined1 *)((int)pfVar3 + 0x26)),
                           *(undefined2 *)(pfVar3 + 9));
      uStack_34 = FUN_0c4de57c(uStack_48,uStack_44,param_2);
      uStack_30 = uStack_34 & 0xffffff;
      uVar4 = func_0x0c4c9448(iVar8,0,0x58);
      uVar12 = (uStack_34 & 0xffff) + (uStack_34 >> 0x10 & 0xff) * 0x10000;
      if ((uVar4 & 0xffffff) != uVar12) {
        func_0x0c4c8a70(iVar8,uStack_30,0);
      }
      uStack_34 = uStack_34 & 0xffffff;
      uStack_2c = func_0x0c4c9448(iVar6,0,0x58);
      if ((uStack_2c & 0xffffff) != uVar12) {
        func_0x0c4c8a70(iVar6,uStack_34,0);
      }
    }
    if (iVar7 != 0) {
      if (param_2 < 500) {
        lVar1 = (longlong)param_2;
        fVar13 = -179.0;
        fVar14 = 255.0;
      }
      else {
        lVar1 = (longlong)(param_2 + -500);
        fVar14 = 76.0;
        fVar13 = 179.0;
      }
      func_0x0c4c7d88(iVar7,(int)(fVar14 + ((float)lVar1 / 500.0) * fVar13) & 0xff,0);
    }
    if ((iVar10 != 0) && (iVar9 != 0)) {
      uStack_40 = CONCAT22(CONCAT11(uStack_40._3_1_,*(undefined1 *)((int)pfVar3 + 10)),
                           *(undefined2 *)(pfVar3 + 2));
      uStack_3c = CONCAT22(CONCAT11(uStack_3c._3_1_,*(undefined1 *)((int)pfVar3 + 0xe)),
                           *(undefined2 *)(pfVar3 + 3));
      uVar5 = FUN_0c4de57c(uStack_40,uStack_3c,param_2);
      uStack_38 = CONCAT22(CONCAT11(uStack_38._3_1_,*(undefined1 *)((int)pfVar3 + 0x12)),
                           *(undefined2 *)(pfVar3 + 4));
      uStack_2c = CONCAT22(CONCAT11(uStack_2c._3_1_,*(undefined1 *)((int)pfVar3 + 0x16)),
                           *(undefined2 *)(pfVar3 + 5));
      uStack_58 = CONCAT22(CONCAT11(uStack_58._3_1_,(char)((uint)uVar5 >> 0x10)),(short)uVar5);
      uVar5 = FUN_0c4de57c(uStack_38,uStack_2c,param_2);
      uStack_54 = CONCAT22(CONCAT11(uStack_54._3_1_,(char)((uint)uVar5 >> 0x10)),(short)uVar5);
      func_0x0c4c85c8(iVar9,uStack_58,0);
      func_0x0c4c85c8(iVar10,uStack_54,0);
      fVar13 = *pfVar3 + (pfVar3[1] - *pfVar3) * ((float)(longlong)param_2 / 1000.0);
      if (fVar13 == 336.0 || fVar13 < 336.0 != NAN(fVar13)) {
        if ((int)((uint)(fVar13 < 160.0) << 0x1f) < 0) {
          iVar6 = 0;
        }
        else {
          iVar6 = (int)((fVar13 - 160.0) * 10.0);
        }
      }
      else {
        iVar6 = 0x6e0;
      }
      func_0x0c4c8540(iVar9,iVar6,0);
    }
    return;
  }
  FUN_0c130d20(3,0x2cbba00c,0x2cb7aa24,0x2cd2a6c4,0xa7);
  return;
}


