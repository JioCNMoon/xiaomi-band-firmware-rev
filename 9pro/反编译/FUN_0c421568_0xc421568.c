//  @ 0xc421568  (thumb)

void FUN_0c421568(float param_1,float param_2,int param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  byte bVar5;
  int *piVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined8 uVar12;
  undefined1 auStack_a8 [56];
  undefined1 auStack_70 [60];
  
  func_0x0c4349c0(auStack_a8,0,0x38);
  do {
    ExclusiveAccess(0x200de360);
    bVar1 = (bool)hasExclusiveAccess(0x200de360);
  } while (!bVar1);
  iRam200de360 = iRam200de360 + 1;
  func_0x0c3ef75c(param_3);
  iVar2 = func_0x0c3f017c(param_1,param_3,2);
  if (iVar2 == 0) {
    fVar9 = (float)func_0x0c3ef46c(param_1,*(undefined4 *)(param_3 + 0xcc));
    if (NAN(fVar9)) {
      uVar7 = !NAN(param_1);
      fVar9 = param_1;
    }
    else {
      fVar9 = (float)func_0x0c3ef46c(param_1,*(undefined4 *)(param_3 + 0xcc));
      uVar7 = 2;
    }
  }
  else {
    fVar9 = (float)func_0x0c4686d4(*(undefined4 *)(param_3 + 0x20c),param_1,
                                   *(undefined1 *)(param_3 + 0x210));
    fVar10 = (float)func_0x0c3ef694(param_1,param_3,2);
    uVar7 = 1;
    fVar9 = fVar9 + fVar10;
  }
  iVar2 = func_0x0c3f017c(param_2,param_3,0);
  if (iVar2 == 0) {
    fVar10 = (float)func_0x0c3ef46c(param_2,*(undefined4 *)(param_3 + 0xd0));
    if (NAN(fVar10)) {
      uVar8 = !NAN(param_2);
      fVar10 = param_2;
    }
    else {
      fVar10 = (float)func_0x0c3ef46c(param_2,*(undefined4 *)(param_3 + 0xd0));
      uVar8 = 2;
    }
  }
  else {
    fVar10 = (float)func_0x0c4686d4(*(undefined4 *)(param_3 + 0x214),param_2,
                                    *(undefined1 *)(param_3 + 0x218));
    fVar11 = (float)func_0x0c3ef694(param_1,param_3,0);
    uVar8 = 1;
    fVar10 = fVar10 + fVar11;
  }
  iVar2 = FUN_0c42124c(fVar9,fVar10,param_1,param_2,param_3,param_4,uVar7,uVar8,1,0,
                       *(undefined4 *)(param_3 + 0x208),auStack_a8,0,iRam200de360);
  if (iVar2 != 0) {
    func_0x0c3efe50(param_1,param_2,param_1,param_3,*(byte *)(param_3 + 0x120) & 3);
    fVar11 = *(float *)(*(int *)(param_3 + 0x208) + 0x10);
    if (fVar11 != 0.0) {
      uVar12 = func_0x0c486028(fVar11);
      uVar4 = (undefined4)((ulonglong)uVar12 >> 0x20);
      func_0x0c3f4108(param_3,uVar4,(int)uVar12,uVar4,0,0,0,0);
    }
  }
  if (*(char *)(*(int *)(param_3 + 0x208) + 0xc) != '\0') {
    if (-1 < (int)((uint)*(byte *)(param_3 + 0x120) << 0x1d)) {
      piVar6 = *(int **)(param_3 + 0x1fc);
      do {
        if (piVar6 == *(int **)(param_3 + 0x200)) {
          return;
        }
        iVar2 = *piVar6;
        piVar6 = piVar6 + 1;
      } while (-1 < (int)((uint)*(byte *)(iVar2 + 0x120) << 0x1d));
    }
    iVar2 = func_0x0c3fa858(param_3);
    func_0x0c3ef75c();
    func_0x0c3ef868(iVar2);
    do {
      ExclusiveAccess(0x200de360);
      bVar1 = (bool)hasExclusiveAccess(0x200de360);
    } while (!bVar1);
    iRam200de360 = iRam200de360 + 1;
    func_0x0c3f0418(iVar2);
    func_0x0c4349c0(auStack_70,0,0x38);
    iVar3 = FUN_0c42124c(fVar9,fVar10,param_1,param_2,iVar2,param_4,uVar7,uVar8,1,0,
                         *(undefined4 *)(iVar2 + 0x208),auStack_70,0,iRam200de360);
    if (iVar3 != 0) {
      func_0x0c3efe50(param_1,param_2,param_1,iVar2,*(byte *)(iVar2 + 0x120) & 3);
      fVar9 = *(float *)(*(int *)(iVar2 + 0x208) + 0x10);
      if (fVar9 != 0.0) {
        uVar12 = func_0x0c486028(fVar9);
        uVar4 = (undefined4)((ulonglong)uVar12 >> 0x20);
        func_0x0c3f4108(iVar2,uVar4,(int)uVar12,uVar4,0,0,0,0);
      }
      iVar3 = func_0x0c3efab0(iVar2,param_3);
      if (iVar3 == 0) {
        bVar5 = *(byte *)(param_3 + 0x120) | 8;
      }
      else {
        bVar5 = *(byte *)(param_3 + 0x120) & 0xf7;
      }
      *(byte *)(param_3 + 0x120) = bVar5;
    }
    func_0x0c3eff40(iVar2);
    FUN_0c417704(iVar2);
  }
  return;
}


