// FUN_0c485cb8 @ 0xc485cb8  (thumb)

void FUN_0c485cb8(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  *(undefined1 *)(param_1 + 0xe1) = 0;
  if (*(char *)(param_1 + 0xd) == '\x01') {
    fVar9 = 0.5;
  }
  else {
    if (*(char *)(param_1 + 0xd) != '\x02') {
      return;
    }
    fVar9 = 0.3;
  }
  iVar4 = *(int *)(param_1 + 0x20);
joined_r0x0c485b2c:
  if (iVar4 == param_1 + 0x1c) {
    return;
  }
  do {
    iVar5 = *(int *)(iVar4 + 8);
    if (*(char *)(param_1 + 0xbc) == '\0') {
      iVar1 = func_0x0c597318();
      iVar2 = func_0x0c597850(*(undefined4 *)(iVar5 + 8));
      if ((iVar2 <= iVar1) && (iVar2 = func_0x0c597610(*(undefined4 *)(iVar5 + 8)), iVar1 < iVar2))
      {
        fVar8 = (float)(longlong)iVar1;
        iVar1 = func_0x0c597850(*(undefined4 *)(iVar5 + 8));
        iVar2 = func_0x0c596fa0(*(undefined4 *)(iVar5 + 8));
        fVar7 = (float)(longlong)iVar1 + (float)(longlong)iVar2 * (1.0 - fVar9);
        if (fVar8 < fVar7 == (NAN(fVar8) || NAN(fVar7))) break;
        iVar1 = func_0x0c597850(*(undefined4 *)(iVar5 + 8));
        iVar2 = func_0x0c596fa0(*(undefined4 *)(iVar5 + 8));
        if ((int)((uint)(fVar8 < (float)(longlong)iVar1 + (float)(longlong)iVar2 * fVar9) << 0x1f) <
            0) {
          uVar6 = *(undefined4 *)(param_1 + 8);
          uVar3 = func_0x0c597850(*(undefined4 *)(iVar5 + 8));
          func_0x0c595d70(uVar6,uVar3,1);
        }
      }
    }
    else {
      iVar1 = func_0x0c595f78(*(undefined4 *)(param_1 + 8));
      iVar2 = func_0x0c5967c8(*(undefined4 *)(iVar5 + 8));
      if ((iVar2 <= iVar1) && (iVar2 = func_0x0c596d68(*(undefined4 *)(iVar5 + 8)), iVar1 < iVar2))
      {
        fVar8 = (float)(longlong)iVar1;
        iVar1 = func_0x0c5967c8(*(undefined4 *)(iVar5 + 8));
        iVar2 = func_0x0c596de8(*(undefined4 *)(iVar5 + 8));
        fVar7 = (float)(longlong)iVar1 + (float)(longlong)iVar2 * (1.0 - fVar9);
        if (fVar8 < fVar7 == (NAN(fVar8) || NAN(fVar7))) {
          uVar6 = *(undefined4 *)(param_1 + 8);
          uVar3 = func_0x0c596d68();
          func_0x0c5974a0(uVar6,uVar3,1);
        }
        else {
          iVar1 = func_0x0c5967c8(*(undefined4 *)(iVar5 + 8));
          iVar2 = func_0x0c596de8(*(undefined4 *)(iVar5 + 8));
          if ((int)((uint)(fVar8 < (float)(longlong)iVar1 + (float)(longlong)iVar2 * fVar9) << 0x1f)
              < 0) {
            uVar6 = *(undefined4 *)(param_1 + 8);
            uVar3 = func_0x0c5967c8(*(undefined4 *)(iVar5 + 8));
            func_0x0c5974a0(uVar6,uVar3,1);
          }
        }
      }
    }
    iVar4 = *(int *)(iVar4 + 4);
    if (iVar4 == param_1 + 0x1c) {
      return;
    }
  } while( true );
  uVar6 = *(undefined4 *)(param_1 + 8);
  uVar3 = func_0x0c597610();
  func_0x0c595d70(uVar6,uVar3,1);
  iVar4 = *(int *)(iVar4 + 4);
  goto joined_r0x0c485b2c;
}


