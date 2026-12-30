// FUN_0c3734a8 @ 0xc3734a8  (thumb)

void FUN_0c3734a8(int param_1,int param_2,undefined4 param_3,char *param_4)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  code *pcVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  bool bVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined1 uStack_28;
  
  if (param_2 == 0x2cdc3088) {
    cVar1 = *param_4;
    if (cVar1 == '\x01') {
      if ((param_4[4] & 6U) != 0) {
        FUN_0c373078(param_1,param_4);
      }
    }
    else if (cVar1 == '\x03') {
      FUN_0c370960(0x2010a74c,param_4);
    }
    else if (cVar1 == '\0') {
      bRam2010a704 = (byte)(((uint)(byte)param_4[4] << 0x1e) >> 0x1f);
      FUN_0c130d20(6,0x2cb72550,0x2cb723c4);
    }
  }
  else if (param_2 == 0x2cdc30c0) {
    if (*param_4 == '\0') {
      FUN_0c36fde4();
      FUN_0c130d20(6,0x2cb72568,0x2cb723c4);
    }
    else if (*param_4 == '\x01') {
      iVar8 = *(int *)(param_1 + 0x14);
      piVar7 = piRam2010a784;
      if (0 < iVar8) {
        func_0x0c4c8980(&uStack_e8,0,200);
        uStack_e8 = CONCAT31(uStack_e8._1_3_,9);
        uStack_e0 = CONCAT31(uStack_e0._1_3_,1);
        uStack_28 = 0x37;
        FUN_0c2297a0(iVar8,&uStack_e8,uRam2cd11308);
        piVar7 = piRam2010a784;
      }
joined_r0x0c3734e6:
      if (piVar7 != (int *)0x2010a788) {
        if (((undefined4 *)piVar7[4] != (undefined4 *)0x0) &&
           (pcVar5 = (code *)**(undefined4 **)piVar7[4], pcVar5 != (code *)&UNK_0c426bc5)) {
          (*pcVar5)();
        }
        piVar6 = (int *)piVar7[1];
        if ((int *)piVar7[1] == (int *)0x0) {
          do {
            piVar6 = (int *)piVar7[2];
            bVar9 = piVar7 == (int *)*piVar6;
            piVar7 = piVar6;
            if (bVar9) break;
            piVar7 = (int *)piVar6[2];
          } while (piVar6 != (int *)*piVar7);
        }
        else {
          do {
            piVar7 = piVar6;
            piVar6 = (int *)*piVar7;
          } while (piVar6 != (int *)0x0);
        }
        goto joined_r0x0c3734e6;
      }
      uStack_e8 = 0;
      uStack_e4 = 0;
      uStack_e0 = 0;
      uStack_dc = 0;
      FUN_0c141fe0(0,&uStack_e8);
      uVar3 = uStack_e4;
      uVar2 = uStack_e8;
      uVar4 = FUN_0c3707b0();
      uVar10 = uVar2;
      uVar11 = uVar3;
      uVar12 = uVar4;
      FUN_0c130d20(6,0x2cb72578,0x2cb723c4);
      FUN_0c31b064(0x2cb724a8,extraout_r1,uVar2,uVar3,uVar10,uVar11,uVar12);
      FUN_0c31af80(0x2cb724c0,uVar4);
      FUN_0c372a5c(param_1 + 0x18,0);
      FUN_0c372a5c(param_1 + 0x18,1);
      FUN_0c130d20(6,0x2cb72594,0x2cb723c4);
    }
  }
  return;
}


