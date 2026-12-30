// FUN_0c4e1e44 @ 0xc4e1e44  (thumb)

int FUN_0c4e1e44(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  byte *pbVar6;
  byte *pbVar7;
  float fVar8;
  uint uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined1 auStack_e4 [64];
  undefined1 uStack_a4;
  undefined4 uStack_a3;
  undefined1 uStack_9f;
  undefined1 uStack_9e;
  undefined2 uStack_9d;
  byte abStack_9b [127];
  
  func_0x0c4c8980(&uStack_a4,0,0x81);
  func_0x0c4c8980(auStack_e4,0,0x40);
  FUN_0c12a8bc(auStack_e4,0x40,0x2cbbabe4,(int)*(char *)(param_1 + 0x11),*(undefined4 *)(param_1 + 0xc),
     *(undefined1 *)(param_1 + 0x10));
  puVar5 = auStack_e4;
  FUN_0c130d20(6,0x2cbbac10,0x2cb7aa24,0x2cd2aafc,auStack_e4);
  iVar2 = FUN_0c110a98(auStack_e4,0x401,0x1ff);
  if (iVar2 < 0) {
    puVar4 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(6,0x2cbbac38,0x2cb7aa24,0x2cd2aafc,*puVar4);
  }
  else if (iVar2 != 0) {
    FUN_0c130d20(6,0x2cbbac60,0x2cb7aa24,0x2cd2aafc,puVar5);
    goto LAB_0c4e1ee6;
  }
  puVar5 = *(undefined1 **)(param_1 + 0xc);
  FUN_0c12a8bc(auStack_e4,0x40,0x2cbbac80,(int)*(char *)(param_1 + 0x11),puVar5,
     *(undefined1 *)(param_1 + 0x10));
  iVar2 = FUN_0c110a98(auStack_e4,0x401);
  if (iVar2 < 0) {
    puVar4 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(6,0x2cbbacb8,0x2cb7aa24,0x2cd2aafc,*puVar4);
    return 0;
  }
LAB_0c4e1ee6:
  FUN_0c130d20(6,0x2cbbace0,0x2cb7aa24,0x2cd2aafc,puVar5);
  iVar3 = FUN_0c11129c(iVar2,&uStack_a4,0x81);
  if ((iVar3 == 0x81) && (uVar9 = (uint)uStack_9d, uVar9 != 0)) {
    iVar3 = screen_init(0x89);
    *(undefined1 *)(iVar3 + 5) = uStack_9f;
    pbVar6 = (byte *)((int)&uStack_9d + 1);
    *(undefined1 *)(iVar3 + 6) = uStack_9e;
    pbVar7 = (byte *)(iVar3 + 8);
    *(undefined4 *)(iVar3 + 1) = uStack_a3;
    *(ushort *)(iVar3 + 7) = uStack_9d;
    fVar10 = (float)abStack_9b[0];
    fVar11 = fVar10;
    do {
      pbVar6 = pbVar6 + 1;
      fVar8 = (float)(uint)*pbVar6;
      fVar12 = (float)(longlong)(int)fVar8;
      iVar1 = (uint)(fVar12 < fVar10) << 0x1f;
      if (fVar12 != fVar11 && fVar12 < fVar11 == (NAN(fVar12) || NAN(fVar11))) {
        fVar11 = (float)(uint)fVar8;
      }
      if (iVar1 < 0) {
        fVar12 = fVar8;
      }
      pbVar7 = pbVar7 + 1;
      *pbVar7 = *pbVar6;
      if (iVar1 < 0) {
        fVar10 = (float)(uint)fVar12;
      }
    } while (pbVar7 != (byte *)(uVar9 + 8 + iVar3));
    *(float *)(iVar3 + 0x81) = fVar11;
    *(float *)(iVar3 + 0x85) = fVar10;
    FUN_0c130d20(6,0x2cbbad14,0x2cb7aa24,0x2cd2aafc,uStack_a3,uStack_9f,uStack_9e,uStack_9d,
                 abStack_9b[0]);
  }
  else {
    FUN_0c130d20(6,0x2cbbacf4,0x2cb7aa24,0x2cd2aafc);
    iVar3 = 0;
  }
  FUN_0c0f9e48(iVar2);
  return iVar3;
}


