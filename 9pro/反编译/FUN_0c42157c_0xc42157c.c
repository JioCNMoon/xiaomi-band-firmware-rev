//  @ 0xc42157c  (thumb)

void FUN_0c42157c(float param_1,float param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  byte bVar5;
  int *piVar6;
  int unaff_r4;
  int unaff_r7;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined8 uVar10;
  
  func_0x0c4349c0();
  do {
    ExclusiveAccess(0x200de360);
    bVar1 = (bool)hasExclusiveAccess(0x200de360);
  } while (!bVar1);
  iRam200de360 = iRam200de360 + 1;
  func_0x0c3ef75c();
  iVar2 = func_0x0c3f017c(param_1);
  if (iVar2 == 0) {
    fVar8 = (float)func_0x0c3ef46c(param_1,*(undefined4 *)(unaff_r4 + 0xcc));
    fVar7 = param_1;
    if (!NAN(fVar8)) {
      fVar7 = (float)func_0x0c3ef46c(param_1,*(undefined4 *)(unaff_r4 + 0xcc));
    }
  }
  else {
    fVar7 = (float)func_0x0c4686d4(*(undefined4 *)(unaff_r4 + 0x20c),param_1,
                                   *(undefined1 *)(unaff_r4 + 0x210));
    fVar8 = (float)func_0x0c3ef694(param_1);
    fVar7 = fVar7 + fVar8;
  }
  iVar2 = func_0x0c3f017c(param_2);
  if (iVar2 == 0) {
    fVar9 = (float)func_0x0c3ef46c(param_2,*(undefined4 *)(unaff_r4 + 0xd0));
    fVar8 = param_2;
    if (!NAN(fVar9)) {
      fVar8 = (float)func_0x0c3ef46c(param_2,*(undefined4 *)(unaff_r4 + 0xd0));
    }
  }
  else {
    fVar8 = (float)func_0x0c4686d4(*(undefined4 *)(unaff_r4 + 0x214),param_2,
                                   *(undefined1 *)(unaff_r4 + 0x218));
    fVar9 = (float)func_0x0c3ef694(param_1);
    fVar8 = fVar8 + fVar9;
  }
  iVar2 = FUN_0c42124c(fVar7,fVar8,param_1,param_2);
  if (iVar2 != 0) {
    func_0x0c3efe50(param_1,param_2,param_1);
    fVar9 = *(float *)(*(int *)(unaff_r4 + 0x208) + 0x10);
    if (fVar9 != 0.0) {
      func_0x0c486028(fVar9);
      func_0x0c3f4108();
    }
  }
  if (*(char *)(*(int *)(unaff_r4 + 0x208) + 0xc) != '\0') {
    if (-1 < (int)((uint)*(byte *)(unaff_r4 + 0x120) << 0x1d)) {
      piVar6 = *(int **)(unaff_r4 + 0x1fc);
      do {
        if (piVar6 == *(int **)(unaff_r4 + 0x200)) {
          return;
        }
        iVar2 = *piVar6;
        piVar6 = piVar6 + 1;
      } while (-1 < (int)((uint)*(byte *)(iVar2 + 0x120) << 0x1d));
    }
    iVar2 = func_0x0c3fa858();
    func_0x0c3ef75c();
    func_0x0c3ef868(iVar2);
    do {
      ExclusiveAccess(0x200de360);
      bVar1 = (bool)hasExclusiveAccess(0x200de360);
    } while (!bVar1);
    iRam200de360 = iRam200de360 + 1;
    func_0x0c3f0418(iVar2);
    func_0x0c4349c0(unaff_r7 + 0x38,0,0x38);
    iVar3 = FUN_0c42124c(fVar7,fVar8,param_1,param_2,iVar2);
    if (iVar3 != 0) {
      func_0x0c3efe50(param_1,param_2,param_1,iVar2,*(byte *)(iVar2 + 0x120) & 3);
      fVar7 = *(float *)(*(int *)(iVar2 + 0x208) + 0x10);
      if (fVar7 != 0.0) {
        uVar10 = func_0x0c486028(fVar7);
        uVar4 = (undefined4)((ulonglong)uVar10 >> 0x20);
        func_0x0c3f4108(iVar2,uVar4,(int)uVar10,uVar4);
      }
      iVar3 = func_0x0c3efab0(iVar2);
      if (iVar3 == 0) {
        bVar5 = *(byte *)(unaff_r4 + 0x120) | 8;
      }
      else {
        bVar5 = *(byte *)(unaff_r4 + 0x120) & 0xf7;
      }
      *(byte *)(unaff_r4 + 0x120) = bVar5;
    }
    func_0x0c3eff40(iVar2);
    FUN_0c417704(iVar2);
  }
  return;
}


