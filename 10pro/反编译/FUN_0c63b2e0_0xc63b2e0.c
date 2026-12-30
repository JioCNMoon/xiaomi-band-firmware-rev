// FUN_0c63b2e0 @ 0xc63b2e0  (thumb)

void FUN_0c63b2e0(int *param_1)

{
  char cVar1;
  int iVar2;
  short sVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  float fVar8;
  undefined8 uVar9;
  char cStack_34;
  int iStack_2c;
  
  param_1 = (int *)*param_1;
  iStack_2c = 0;
  iVar5 = *param_1;
  FUN_0c2239dc();
  FUN_0c130d20(6,0x2cc0e2f8,(int)*(short *)((int)param_1 + 0x192));
  iVar6 = (int)*(short *)((int)param_1 + 0x192);
  cVar1 = *(char *)(iVar5 + 0x10);
  fVar8 = (float)param_1[iVar6 * 3 + 0x67];
  if (cVar1 == '\x01') {
    uVar9 = FUN_0c67ddfc(fVar8);
    _fusion_async_cb((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0x66666666,0x3fe66666);
    fVar8 = (float)FUN_0c67e49c();
LAB_0c63b33c:
    iVar6 = param_1[iVar6 * 3 + 0x66];
    FUN_0c130d20(6,0x2cc0e30c,(int)uVar9,(int)((ulonglong)uVar9 >> 0x20),iVar6);
    if (fVar8 == 0.0) goto LAB_0c63b35e;
    uVar7 = FPToFixed(fVar8,0x20,0x20,0xe,0,3);
    cStack_34 = (0.0 < fVar8 * 255.0) * (char)(int)(fVar8 * 255.0);
    sVar3 = (short)uVar7 + 0x3fff;
  }
  else {
    if (cVar1 == '\x02') {
      uVar9 = FUN_0c67ddfc(fVar8);
      goto LAB_0c63b33c;
    }
    if (cVar1 == '\0') {
      uVar9 = FUN_0c67ddfc(fVar8);
      fVar8 = fVar8 * 0.5;
      goto LAB_0c63b33c;
    }
    uVar9 = FUN_0c67ddfc(fVar8);
    iVar6 = param_1[iVar6 * 3 + 0x66];
    FUN_0c130d20(6,0x2cc0e30c,(int)uVar9,(int)((ulonglong)uVar9 >> 0x20),iVar6);
    cStack_34 = -1;
    sVar3 = 0x7fff;
  }
  iVar2 = param_1[*(short *)((int)param_1 + 0x192) * 3 + 0x66];
  *(short *)(iVar5 + 6) = sVar3;
  *(char *)(iVar5 + 8) = cStack_34;
  FUN_0c63b168(iVar5,iVar2,0xffffffff,&iStack_2c);
LAB_0c63b35e:
  sVar3 = *(short *)((int)param_1 + 0x192) + 1;
  uVar4 = (uint)sVar3;
  *(short *)((int)param_1 + 0x192) = sVar3;
  if (uVar4 == *(byte *)((int)param_1 + 0x191)) {
    iVar5 = (int)(char)param_1[100];
    if (iVar5 < 0) {
      FUN_0c130d20(6,0x2cc0e324,iVar5,uVar4,iVar6);
      return;
    }
    FUN_0c130d20(6,0x2cc0e344,iVar5,uVar4,iVar6);
    uVar4 = (uint)(char)param_1[100];
    *(short *)((int)param_1 + 0x192) = (short)(char)param_1[100];
  }
  iVar5 = iStack_2c;
  FUN_0c223b84(param_1 + 2,&UNK_0c6fb2e1,param_1[uVar4 * 3 + 0x65] + iStack_2c,
               param_1[uVar4 * 3 + 0x65] + iStack_2c >> 0x1f,0,0);
  FUN_0c130d20(6,0x2cc0e35c,iVar5,param_1[*(short *)((int)param_1 + 0x192) * 3 + 0x65]);
  return;
}


