// FUN_0c0d9918 @ 0xc0d9918  (thumb)

undefined4
FUN_0c0d9918(undefined4 param_1,undefined4 param_2,float param_3,float param_4,float param_5,
            float param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  undefined4 *puVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined4 extraout_s6;
  undefined4 extraout_s7;
  float fVar10;
  char in_stack_0000036c;
  float *in_stack_00000370;
  float afStack_5c [2];
  
  fVar10 = 0.0;
  afStack_5c[0] = 0.0;
  fVar7 = (float)FUN_0c36f174(param_3 - param_4);
  fVar8 = (float)FUN_0c36f174(param_4 - param_5);
  fVar9 = (float)FUN_0c36f174(param_5 - param_6);
  fVar9 = fVar7 + fVar8 + fVar9;
  if (fVar9 != 0.0 && fVar9 < 0.0 == NAN(fVar9)) {
    iVar3 = (int)(char)(in_stack_0000036c + -1);
    iVar2 = 0;
    iVar4 = 0;
    cVar5 = '\0';
    puVar6 = (undefined4 *)(&stack0x00000024 + iVar3 * 4);
    fVar7 = fVar10;
    for (; -1 < iVar3; iVar3 = (int)(char)((char)iVar3 + -1)) {
      uVar1 = FUN_0c0d98be(param_3,param_4,param_5,param_6,param_7,param_12,puVar6[-1],puVar6[0x1d])
      ;
      if (((byte)uVar1 & 0xfd) == 1) {
        implemented();
        fVar7 = fVar7 + afStack_5c[0];
        iVar4 = (int)(char)((char)iVar4 + '\x01');
      }
      else {
        FUN_0c0d2900(extraout_s6,extraout_s7,param_1,param_2,param_3,param_4,param_5,param_6,param_7
                     ,param_8,param_9,param_10,param_11,param_12,uVar1,afStack_5c);
        fVar10 = fVar10 + afStack_5c[0];
        iVar2 = (int)(char)((char)iVar2 + '\x01');
      }
      if (afStack_5c[0] != 20.0 && afStack_5c[0] < 20.0 == NAN(afStack_5c[0])) {
        cVar5 = cVar5 + '\x01';
      }
      puVar6 = puVar6 + -1;
    }
    if ((iVar4 != 0) && (iVar2 != 0)) {
      fVar9 = fVar10 / (float)(longlong)iVar2;
      fVar8 = (fVar7 + fVar10) / (float)(longlong)(iVar4 + iVar2);
      fVar7 = fVar7 / (float)(longlong)iVar4;
      goto LAB_0c0d99d0;
    }
  }
  fVar9 = 100000.0;
  cVar5 = '\x1e';
  fVar8 = fVar9;
  fVar7 = fVar9;
LAB_0c0d99d0:
  *in_stack_00000370 = fVar7;
  in_stack_00000370[1] = fVar9;
  in_stack_00000370[2] = fVar8;
  *(char *)(in_stack_00000370 + 3) = cVar5;
  return 0;
}


