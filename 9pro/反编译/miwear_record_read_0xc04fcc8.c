// miwear_record_read @ 0xc04fcc8  (thumb)

undefined4 miwear_record_read(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  float *pfVar10;
  int *piVar11;
  float fVar12;
  float afStack_50 [9];
  float fStack_2c;
  
  *(undefined4 *)**(undefined4 **)(param_1 + 0x54) = 1000;
  iVar8 = *(int *)(param_1 + 0x54);
  iVar1 = FUN_0c04b9b8();
  if (iVar1 < 0) {
    uVar3 = 0x2c5dbc4d;
LAB_0c04fcec:
    func_0x0c06b0e8(3,uVar3);
    uVar3 = 3;
    param_3 = 0x2c5dd057;
    uVar4 = 0x2c5dbe0c;
LAB_0c04fcf8:
    func_0x0c06b0e8(uVar3,uVar4,param_3);
    return 0;
  }
  iVar1 = 0;
  puVar5 = (undefined1 *)0x2c5dd0c0;
  do {
    iVar2 = (**(code **)(*(int *)(*(int *)(param_1 + 0x54) + 4) + 0x18))
                      (param_1,*puVar5,puVar5[1],puVar5[2]);
    if (iVar2 < 0) {
      func_0x0c06b0e8(3,0x2c5dbc6c);
      uVar3 = 0x2c5dbc84;
      goto LAB_0c04fcec;
    }
    iVar1 = iVar1 + 1;
    puVar5 = puVar5 + 3;
  } while (iVar1 != 0xc);
  *(undefined1 *)(iVar8 + 0x74) = 1;
  puVar6 = *(undefined4 **)(param_1 + 0x54);
  if (*(char *)(puVar6 + 0x1d) != '\0') {
    puVar9 = (uint *)*puVar6;
    func_0x0c4349c0(puVar6 + 0xf,0,0x34);
    *(undefined1 *)(puVar6 + 0xf) = 1;
    puVar6[0x10] = (float)*puVar9;
    *puVar6 = puVar9;
    *(undefined1 *)((int)puVar6 + 0x45) = 0;
    func_0x0c45bc52(afStack_50);
    func_0x0c06b0e8(6,0x2c5dbca1,puVar6[2],puVar6[3]);
    piVar11 = puVar6 + 4;
    iVar1 = 0;
    pfVar10 = afStack_50;
    do {
      fVar12 = *pfVar10;
      pfVar10 = pfVar10 + 1;
      piVar11 = piVar11 + 1;
      *piVar11 = (uint)(0.0 < fVar12) * (int)fVar12;
      iVar8 = iVar1 + 1;
      func_0x0c06b0e8(6,0x2c5dbcd0,iVar1);
      iVar1 = iVar8;
    } while (iVar8 != 9);
    iVar1 = (uint)(0.0 < fStack_2c * 1000.0) * (int)(fStack_2c * 1000.0);
    puVar6[0xe] = iVar1;
    func_0x0c06b0e8(6,0x2c5dbcd0,9,iVar1);
  }
  if (*(byte *)((int)puVar6 + 0x3e) == param_3) {
    uVar3 = 6;
    uVar4 = 0x2c5dbcee;
    goto LAB_0c04fcf8;
  }
  afStack_50[0]._0_1_ = 0;
  iVar1 = (**(code **)(*(int *)(*(int *)(param_1 + 0x54) + 4) + 8))(param_1,0xf1,afStack_50);
  uVar7 = (param_3 & 1) << 7;
  if (iVar1 < 0) {
    uVar3 = 0x323;
    uVar4 = 0x2c5dbd10;
LAB_0c04fe08:
    func_0x0c06b0e8(3,uVar4,0x2c5dd08e,uVar3);
    if (param_3 != 0) {
LAB_0c04fe10:
      func_0x0c4790dc(param_1);
    }
  }
  else {
    if (-1 < (int)((uint)afStack_50[0]._0_1_ << 0x1d)) {
      uVar7 = uVar7 | 0x40;
    }
    func_0x0c06b0e8(6,0x2c5dbd2e,0x2c5dd08e,uVar7);
    iVar1 = (**(code **)(*(int *)(*(int *)(param_1 + 0x54) + 4) + 0x18))(param_1,0x6a,uVar7,0xc0);
    if (iVar1 < 0) {
      uVar3 = 0x334;
      uVar4 = 0x2c5dbd4a;
      goto LAB_0c04fe08;
    }
    if (param_3 != 0) {
      func_0x0c06b0e8(6,0x2c5dbd69);
      goto LAB_0c04fe10;
    }
    func_0x0c06b0e8(6,0x2c5dbd80);
  }
  *(undefined2 *)(*(int *)(param_1 + 0x54) + 0x46) = 300;
  iVar1 = *(int *)(param_1 + 0x54);
  afStack_50[0]._0_1_ = 0;
  if (*(byte *)(iVar1 + 0x3e) == param_3) {
    func_0x0c06b0e8(3,0x2c5dbd98);
  }
  else {
    iVar8 = (**(code **)(*(int *)(iVar1 + 4) + 8))(param_1,0xf1,afStack_50);
    if (iVar8 < 0) {
      func_0x0c06b0e8(3,0x2c5dbdb0,0x2c5dd008);
    }
    else {
      iVar8 = (**(code **)(*(int *)(*(int *)(param_1 + 0x54) + 4) + 0x18))
                        (param_1,0x6c,afStack_50[0]._0_1_,4);
      if (iVar8 < 0) {
        uVar3 = 0xab5;
      }
      else {
        iVar8 = (**(code **)(*(int *)(*(int *)(param_1 + 0x54) + 4) + 8))(param_1,0,afStack_50);
        if (-1 < iVar8) {
          afStack_50[0]._0_1_ = afStack_50[0]._0_1_ & 0xfd;
          if (param_3 == 0) {
            func_0x0c4c5fec();
          }
          else {
            afStack_50[0]._0_1_ = afStack_50[0]._0_1_ | 2;
            FUN_0c04b9e8(iVar1);
          }
          func_0x0c06b0e8(6,0x2c5dbdeb,0x2c5dd008,0xad4,afStack_50[0]._0_1_);
          iVar8 = (**(code **)(*(int *)(*(int *)(param_1 + 0x54) + 4) + 0x18))
                            (param_1,0,afStack_50[0]._0_1_,0xff);
          if (-1 < iVar8) {
            *(char *)(iVar1 + 0x3e) = (char)param_3;
          }
          goto LAB_0c04fe88;
        }
        uVar3 = 0xabc;
      }
      func_0x0c06b0e8(3,0x2c5dbdcc,0x2c5dd008,uVar3);
    }
  }
LAB_0c04fe88:
  if (*(char *)(*(int *)(param_1 + 0x54) + 0x3e) != '\0') {
    dots_sample(1,param_1 + 0x30,&UNK_0c0d001d,param_1,(uint)*(ushort *)((int)puVar6 + 0x46) * 10,0)
    ;
    return 0;
  }
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined1 *)(param_1 + 0x5c) = 0;
  func_0x0c481db8(1,param_1 + 0x30);
  return 0;
}


