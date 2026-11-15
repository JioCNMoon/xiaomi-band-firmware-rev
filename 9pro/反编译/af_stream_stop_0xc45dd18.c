// af_stream_stop @ 0xc45dd18  (thumb)

int af_stream_stop(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  uint *puVar7;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  byte *unaff_r8;
  uint *unaff_r9;
  int unaff_r10;
  bool bVar8;
  undefined8 uVar9;
  
  do {
    piVar2 = (int *)func_0x0c076be0(param_1);
    if (unaff_r5 == 0) {
LAB_0c45dbe2:
      param_1 = 0;
    }
    else {
      iVar4 = func_0x0c076bfc(unaff_r5);
      piVar2 = (int *)(iVar4 + 1);
      param_1 = unaff_r5;
      if (piVar2 == (int *)0x0) goto LAB_0c45dbe2;
    }
    if (unaff_r4 == 0) {
LAB_0c45dbf0:
      unaff_r4 = 0;
    }
    else {
      iVar4 = func_0x0c076bfc(unaff_r4);
      piVar2 = (int *)(iVar4 + 1);
      if (piVar2 == (int *)0x0) goto LAB_0c45dbf0;
    }
    if ((unaff_r4 == 0) == (param_1 == 0)) break;
    if ((int)((uint)*(byte *)(unaff_r7 + 0x24) << 0x1f) < 0) {
      uVar5 = *(uint *)(unaff_r7 + 0x28);
    }
    else {
      uVar5 = (uint)(*(byte *)(unaff_r7 + 0x24) >> 1);
    }
    if (*(int *)(unaff_r7 + 0xc) == unaff_r10 + uVar5) {
      FUN_0c45d914(unaff_r7 + 0x24,uVar5 << 1);
      if ((int)((uint)*(byte *)(unaff_r7 + 0x24) << 0x1f) < 0) {
        iVar4 = (*(uint *)(unaff_r7 + 0x24) & 0xfffffffe) - 1;
      }
      else {
        iVar4 = 10;
      }
      FUN_0c45d914(unaff_r7 + 0x24,iVar4);
      if ((int)((uint)*(byte *)(unaff_r7 + 0x24) << 0x1f) < 0) {
        unaff_r10 = *(int *)(unaff_r7 + 0x2c);
      }
      else {
        unaff_r10 = unaff_r7 + 0x25;
      }
      *(uint *)(unaff_r7 + 0xc) = uVar5 + unaff_r10;
    }
    uVar1 = func_0x0c076bfc(param_1);
    piVar2 = (int *)func_0x0c06f23c(uVar1,unaff_r7 + 2,unaff_r7 + 3,unaff_r10);
    unaff_r5 = param_1;
  } while (piVar2 == (int *)0x0);
  if ((int)((uint)*unaff_r8 << 0x1f) < 0) {
    uVar5 = *(uint *)(unaff_r8 + 4);
  }
  else {
    uVar5 = (uint)(*unaff_r8 >> 1);
  }
  if ((uVar5 != 0) && (*(char *)(unaff_r7 + 2) != '\0')) {
    piVar6 = *(int **)(unaff_r7 + 0x10);
    iVar3 = (int)piVar6 - (unaff_r7 + 0xb0);
    iVar4 = iVar3;
    if (iVar3 < 0x9d) {
      iVar4 = *(int *)(unaff_r7 + 0x14);
      piVar2 = piVar6 + 1;
    }
    if (iVar3 < 0x9d) {
      *(int **)(unaff_r7 + 0x10) = piVar2;
      *piVar6 = iVar4;
    }
  }
  uVar9 = func_0x0c07894e(unaff_r10,*(undefined4 *)(unaff_r7 + 0xc));
  **(undefined8 **)(unaff_r7 + 0x178) = uVar9;
  puVar7 = unaff_r9;
  func_0x0c06f092();
  if ((param_1 == 0) || (iVar4 = func_0x0c076bfc(param_1), iVar4 == -1)) {
    param_1 = 0;
  }
  if ((unaff_r4 == 0) || (iVar4 = func_0x0c076bfc(unaff_r4), iVar4 == -1)) {
    unaff_r4 = 0;
  }
  bVar8 = (unaff_r4 == 0) == (param_1 == 0);
  if (bVar8) {
    puVar7 = (uint *)*unaff_r9;
  }
  if (bVar8) {
    *unaff_r9 = (uint)puVar7 | 2;
  }
  func_0x0c0761d8(unaff_r7 + 0x24);
  func_0x0c0761d8();
  return param_1;
}


