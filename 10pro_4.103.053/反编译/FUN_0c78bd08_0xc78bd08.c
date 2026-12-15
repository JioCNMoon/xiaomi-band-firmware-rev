// FUN_0c78bd08 @ 0xc78bd08  (thumb)

int FUN_0c78bd08(int param_1)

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
  undefined1 auStack_dc [64];
  undefined1 uStack_9c;
  undefined4 uStack_9b;
  undefined1 uStack_97;
  undefined1 uStack_96;
  undefined2 uStack_95;
  byte abStack_93 [123];
  
  func_0x0c596e18(&uStack_9c,0,0x81);
  func_0x0c596e18(auStack_dc,0,0x40);
  FUN_0ca46938(auStack_dc,0x40,0x2cc947b0,(int)*(char *)(param_1 + 0x11),
               *(undefined4 *)(param_1 + 0xc),*(undefined1 *)(param_1 + 0x10));
  puVar5 = auStack_dc;
  FUN_0ca4ef40(6,0,0x2cc947dc,0x2cc946f0,0x2cde0550,auStack_dc);
  iVar2 = FUN_0ca284b8(auStack_dc,0x401);
  if (iVar2 < 0) {
    puVar4 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(6,0,0x2cc947f8,0x2cc946f0,0x2cde0550,*puVar4);
LAB_0c78bd8c:
    puVar5 = (undefined1 *)(uint)*(byte *)(param_1 + 0x10);
    FUN_0ca46938(auStack_dc,0x40,0x2cc94840,(int)*(char *)(param_1 + 0x11),
                 *(undefined4 *)(param_1 + 0xc),puVar5);
    iVar2 = FUN_0ca284b8(auStack_dc,0x401);
    if (iVar2 < 0) {
      puVar4 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(6,0,0x2cc94878,0x2cc946f0,0x2cde0550,*puVar4);
      return 0;
    }
  }
  else {
    if (iVar2 == 0) goto LAB_0c78bd8c;
    FUN_0ca4ef40(6,0,0x2cc94820,0x2cc946f0,0x2cde0550,puVar5);
  }
  FUN_0ca4ef40(6,0,0x2cc948a0,0x2cc946f0,0x2cde0550,puVar5);
  iVar3 = FUN_0ca28e80(iVar2,&uStack_9c,0x81);
  if ((iVar3 == 0x81) && (uVar9 = (uint)uStack_95, uVar9 != 0)) {
    iVar3 = func_0x0c596910(0x89);
    if (iVar3 != 0) {
      *(undefined1 *)(iVar3 + 5) = uStack_97;
      pbVar6 = (byte *)((int)&uStack_95 + 1);
      *(undefined1 *)(iVar3 + 6) = uStack_96;
      *(undefined4 *)(iVar3 + 1) = uStack_9b;
      pbVar7 = (byte *)(iVar3 + 8);
      *(ushort *)(iVar3 + 7) = uStack_95;
      fVar10 = (float)abStack_93[0];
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
      FUN_0ca4ef40(6,0,0x2cc948f0,0x2cc946f0,0x2cde0550,uStack_9b,uStack_97,uStack_96,uStack_95,
                   abStack_93[0]);
      goto LAB_0c78bdea;
    }
    FUN_0ca4ef40(3,0,0x2cc948d4,0x2cc946f0,0x2cde0550);
  }
  else {
    FUN_0ca4ef40(6,0,0x2cc948b4,0x2cc946f0,0x2cde0550);
  }
  iVar3 = 0;
LAB_0c78bdea:
  FUN_0ca2661c(iVar2);
  return iVar3;
}


