/* month @ 0xc358150 */

void month(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  char cVar2;
  byte *pbVar3;
  int iVar4;
  char *pcVar5;
  undefined4 *puVar6;
  char *pcVar7;
  uint *puVar8;
  char *pcVar9;
  byte *pbVar10;
  byte bVar11;
  int unaff_r5;
  int unaff_r7;
  undefined2 unaff_r8;
  float fVar12;
  undefined8 uVar13;
  
  *(undefined4 *)(param_4 + 0x38) = param_3;
  *(undefined4 *)(param_4 + 0x3c) = param_3;
  *(undefined4 *)(param_4 + 0x40) = param_3;
  *(undefined4 *)(param_4 + 0x44) = param_3;
  *(undefined4 *)(param_4 + 0x48) = param_3;
  *(undefined4 *)(param_4 + 0x4c) = param_3;
  *(undefined2 *)(param_4 + 0x52) = unaff_r8;
  iVar4 = iRam0c3580f4;
  func_0x0c35b214();
  func_0x0c35c938();
  func_0x0c35a378(*(undefined4 *)(iVar4 + 0xc),*(undefined2 *)(iVar4 + 0x16),
                  *(undefined2 *)(iVar4 + 0x18),1);
  pcVar5 = pcRam0c3580f8;
  *(float *)(unaff_r7 + 8) = (float)(longlong)*(int *)(iVar4 + 0x1c);
  if (*pcVar5 != '\0') {
    func_0x0c130d74(3,0x2cb6f83c,*(undefined1 *)(iVar4 + 0x50));
  }
  pcVar7 = pcRam0c35813c;
  if (*(char *)(iVar4 + 0x50) == '\0') {
    func_0x0c130d74(6,uRam0c35811c);
    if (*(char *)(unaff_r5 + 0x24) == '\0') {
      return;
    }
    func_0x0c14a5f0(0,unaff_r5 + 0x30,uRam0c358120);
    return;
  }
  *(undefined1 *)(iVar4 + 0x50) = 0;
  cVar2 = *pcVar7;
  *(undefined4 *)(unaff_r7 + 0xc) = 0;
  pcVar9 = pcRam0c358118;
  puVar6 = puRam0c358100;
  if (cVar2 == '\0') {
    *piRam0c3580fc = 0x5a;
    pbVar3 = pbRam0c358104;
    bVar1 = *pbRam0c358104;
    *puVar6 = *(undefined4 *)(unaff_r7 + 8);
    bVar11 = *pbRam0c358108;
    pbVar10 = pbRam0c358108;
joined_r0x0c357fda:
    pbRam0c358108 = pbVar10;
    if (bVar1 < 4) {
      bVar11 = bVar11 + 1;
      *pbVar3 = bVar1 + 1;
      *pbVar10 = bVar11;
      pcVar9 = pcRam0c358118;
      if (bVar11 < 4) goto code_r0x0c358042;
    }
    else {
      *pcRam0c358118 = '\0';
      if (bVar11 < 4) goto code_r0x0c357fe6;
    }
code_r0x0c357f7e:
    fVar12 = *(float *)(unaff_r7 + 8);
    puVar8 = puRam0c35810c;
  }
  else {
    if (*piRam0c3580fc == 0x5a) {
      if ((*pcRam0c358118 != '\0') ||
         (*(undefined4 *)(unaff_r7 + 8) = *puRam0c358100, cVar2 != '\x02')) {
code_r0x0c357fd0:
        bVar1 = *pbRam0c358104;
        bVar11 = *pbRam0c358108;
        pbVar3 = pbRam0c358104;
        pbVar10 = pbRam0c358108;
        goto joined_r0x0c357fda;
      }
    }
    else if ((cVar2 != '\x02') || (*pcRam0c358118 != '\0')) goto code_r0x0c357fd0;
    pbVar10 = pbRam0c358108;
    pbVar3 = pbRam0c358104;
    bVar11 = 0;
    bVar1 = *pbRam0c358104;
    *pcVar7 = '\0';
    *pbVar10 = 0;
    if (bVar1 < 4) {
      bVar11 = 1;
      *pbVar3 = bVar1 + 1;
      *pbVar10 = 1;
code_r0x0c358042:
      if (*pcVar9 != '\0') goto code_r0x0c357f7e;
    }
    else {
      *pcVar9 = '\0';
    }
code_r0x0c357fe6:
    puVar8 = puRam0c35810c;
    fVar12 = (float)*puRam0c35810c;
    *pbVar10 = bVar11 + 1;
    *(float *)(unaff_r7 + 8) = fVar12;
  }
  pcVar7 = pcRam0c358110;
  *puVar8 = (uint)(0.0 < fVar12) * (int)fVar12;
  if (*pcVar7 != '\0') {
    fVar12 = (float)(longlong)*piRam0c358114;
    *(float *)(unaff_r7 + 8) = fVar12;
  }
  if (*pcVar5 != '\0') {
    uVar13 = func_0x0c67de50(fVar12);
    func_0x0c130d74(3,0x2cb6f85c,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
  }
  (**(code **)(unaff_r5 + 0x10))(*(undefined4 *)(unaff_r5 + 0x1c));
  if (*(char *)(unaff_r5 + 0x24) == '\0') {
    return;
  }
  func_0x0c14a5f0(0,unaff_r5 + 0x30,uRam0c358120);
  return;
}

