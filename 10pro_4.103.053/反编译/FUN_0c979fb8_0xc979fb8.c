// FUN_0c979fb8 @ 0xc979fb8  (thumb)

int FUN_0c979fb8(int param_1,undefined4 param_2,uint *param_3)

{
  byte bVar1;
  int iVar2;
  undefined1 extraout_r1;
  int iVar3;
  uint *unaff_r4;
  int iVar4;
  int unaff_r8;
  char cVar5;
  undefined4 in_cr2;
  float fVar6;
  undefined1 uStack_44;
  undefined1 uStack_43;
  undefined4 uStack_40;
  undefined2 uStack_3c;
  undefined2 uStack_3a;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  uint *puStack_24;
  
  if ((param_1 == 0) || (unaff_r4 = param_3, param_3 == (uint *)0x0)) {
    uStack_43 = 0;
    iVar2 = FUN_0ca3dfe4(0x2cceebbc,0xb0c);
    coprocessor_store(0xc,in_cr2,unaff_r8);
    if (unaff_r8 == -0x1fff1cc8) {
      iVar2 = 0xe;
    }
    iVar4 = 0;
    iVar3 = *(int *)(iVar2 + 0x2c);
    uStack_3c = *(undefined2 *)(*(int *)(iVar3 + 4) + 4);
    uStack_40 = *(undefined4 *)(*(int *)(iVar3 + 4) + 8);
    puStack_38 = &uStack_44;
    uStack_3a = 0;
    uStack_34 = 2;
    uStack_44 = extraout_r1;
    puStack_24 = unaff_r4;
    while( true ) {
      iVar3 = FUN_0c94b950(*(undefined4 *)(iVar3 + 4),&uStack_40,1);
      if (-1 < iVar3) {
        return iVar3;
      }
      iVar4 = iVar4 + 1;
      (**(code **)(**(int **)**(undefined4 **)(*(int *)(iVar2 + 0x2c) + 4) + 4))();
      if (iVar4 == 3) break;
      iVar3 = *(int *)(iVar2 + 0x2c);
    }
    FUN_0c983d6c(0x2ce0f1b8,0x2cce38e8);
    return iVar3;
  }
  FUN_0c983d1c(0x2ce0f1b8,0x2cceec28,*param_3);
  fVar6 = (float)*param_3;
  bVar1 = (byte)(((uint)(fVar6 == fRam200ebf10) << 0x1e) >> 0x18);
  cVar5 = -((char)((byte)(((uint)(fVar6 < fRam200ebf10) << 0x1f) >> 0x18) | bVar1) >> 7);
  if (((bool)(bVar1 >> 6) || (bool)cVar5 != (NAN(fVar6) || NAN(fRam200ebf10))) && (cVar5 == '\0')) {
    return 0;
  }
  *param_3 = (uint)(0.0 < fRam200ebf10) * (int)fRam200ebf10;
  return 0;
}


