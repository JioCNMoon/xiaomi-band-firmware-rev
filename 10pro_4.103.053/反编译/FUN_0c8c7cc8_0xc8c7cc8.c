// FUN_0c8c7cc8 @ 0xc8c7cc8  (thumb)

void FUN_0c8c7cc8(int param_1,uint param_2,undefined4 param_3,uint param_4)

{
  uint *puVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined1 uStack_42c;
  undefined1 uStack_42b;
  undefined1 uStack_42a;
  undefined1 auStack_428 [1028];
  
  uVar9 = (uint)*(byte *)(param_1 + 0x60);
  uStack_42c = (undefined1)param_4;
  uStack_42b = (undefined1)(param_4 >> 8);
  uStack_42a = (undefined1)(param_4 >> 0x10);
  iVar10 = *(int *)(param_1 + 0x6c);
  if (uVar9 != 0) {
    if ((param_4 & 0xff) == 0) {
      iVar6 = *(int *)(param_1 + 100);
      iVar4 = 0;
      iVar8 = 0;
      do {
        while( true ) {
          puVar1 = (uint *)(iVar6 + iVar8);
          iVar3 = iVar8 * 3;
          iVar4 = iVar4 + 1;
          iVar8 = iVar8 + 4;
          if (*puVar1 != (param_2 & 0xffff)) break;
          iVar6 = *(int *)(param_1 + 0x68);
          *(undefined1 *)(iVar6 + iVar3) = uStack_42c;
          iVar6 = iVar6 + iVar3;
          *(undefined4 *)(iVar6 + 4) = param_3;
          *(undefined1 *)(iVar6 + 8) = uStack_42a;
          *(undefined1 *)(iVar6 + 9) = uStack_42b;
          uVar9 = (uint)*(byte *)(param_1 + 0x60);
          if ((int)uVar9 <= iVar4) goto LAB_0c8c7d3c;
          iVar6 = *(int *)(param_1 + 100);
        }
      } while (iVar4 < (int)uVar9);
      cVar2 = *(char *)(iVar10 + 0x20);
      goto joined_r0x0c8c7e14;
    }
    if ((param_4 & 0xff) == 1) {
      iVar4 = 0;
      do {
        if (*(uint *)(*(int *)(param_1 + 100) + iVar4 * 4) == (param_2 & 0xffff)) {
          iVar8 = *(int *)(param_1 + 0x68);
          *(undefined1 *)(iVar8 + iVar4 * 0xc) = uStack_42c;
          iVar8 = iVar8 + iVar4 * 0xc;
          *(undefined1 *)(iVar8 + 8) = uStack_42a;
          *(undefined1 *)(iVar8 + 9) = uStack_42b;
          if (*(int *)(iVar8 + 4) != 0) {
            FUN_0ca57f88();
            *(undefined4 *)(iVar8 + 4) = 0;
          }
          iVar6 = func_0x0c5975d8(param_3);
          iVar6 = ps_record_2(iVar6 + 1);
          *(int *)(iVar8 + 4) = iVar6;
          if (iVar6 == 0) {
            FUN_0ca4ef40(3,0,0x2ccca5d0,0x2cc66bd0,0x2cdfea8c);
            uVar9 = (uint)*(byte *)(param_1 + 0x60);
          }
          else {
            uVar5 = func_0x0c5975d8(param_3);
            func_0x0c595e30(iVar6,param_3,uVar5);
            uVar9 = (uint)*(byte *)(param_1 + 0x60);
          }
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < (int)uVar9);
    }
  }
LAB_0c8c7d3c:
  cVar2 = *(char *)(iVar10 + 0x20);
joined_r0x0c8c7e14:
  if (cVar2 == '\0') {
    iVar10 = *(int *)(iVar10 + 0x48);
  }
  else {
    uVar5 = FUN_0c8fd8bc();
    iVar10 = FUN_0c8d269c(*(undefined4 *)(iVar10 + 0x48),uVar5);
  }
  if (iVar10 == 0) {
    iVar10 = FUN_0ca4efc4();
    if (iVar10 != 0) {
      FUN_0c9fbb04(3,0,0x2ccca5f4,&stack0xffffffdc);
    }
    return;
  }
  func_0x0c596e18(auStack_428,0,0x400);
  if (*(char *)(param_1 + 0x60) == '\0') {
    FUN_0ca46938(auStack_428,0x400,0x2cbe8de4,iVar10);
    iVar10 = *(int *)(param_1 + 0x6c);
    cVar2 = *(char *)(iVar10 + 0x1c);
  }
  else {
    FUN_0c8ca324(auStack_428,0x400,iVar10,*(char *)(param_1 + 0x60),*(undefined4 *)(param_1 + 0x68))
    ;
    iVar10 = *(int *)(param_1 + 0x6c);
    cVar2 = *(char *)(iVar10 + 0x1c);
  }
  if (cVar2 == '\0') {
    func_0x0c595c20(*(undefined4 *)(param_1 + 0x38),auStack_428);
    iVar10 = *(int *)(param_1 + 0x6c);
  }
  else if (cVar2 == '\x01') {
    FUN_0c87caac(*(undefined4 *)(param_1 + 0x38),auStack_428);
    iVar10 = *(int *)(param_1 + 0x6c);
  }
  if ((int)((uint)*(ushort *)(iVar10 + 0xc) << 0x1e) < 0) {
    if (*(byte *)(param_1 + 0x60) == 0) {
      uVar9 = 0;
    }
    else {
      uVar7 = 0;
      iVar10 = *(int *)(param_1 + 0x68);
      do {
        uVar9 = (uint)*(byte *)(iVar10 + 9);
        uVar7 = uVar7 + 1;
        iVar10 = iVar10 + 0xc;
        if (uVar9 != 0) break;
      } while (*(byte *)(param_1 + 0x60) != uVar7);
    }
    iVar10 = func_0x0c597298(param_1);
    if ((iVar10 != 0) && (uVar7 = func_0x0c596490(iVar10,1), uVar7 != uVar9)) {
      if (uVar9 == 0) {
        func_0x0c5964b8();
      }
      else {
        func_0x0c596cf0(iVar10,1);
      }
      iVar4 = func_0x0c597298(iVar10);
      if (iVar4 == 0) {
        iVar4 = iVar10;
      }
      func_0x0c596820(iVar4);
    }
  }
  return;
}


