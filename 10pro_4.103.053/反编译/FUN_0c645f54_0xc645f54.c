// FUN_0c645f54 @ 0xc645f54  (thumb)

void FUN_0c645f54(int param_1,int param_2)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 uStack_2c;
  
  if (param_1 == 0) {
    return;
  }
  puVar10 = puRam201068dc;
  if (puRam201068dc != (undefined4 *)0x0) {
    puVar10 = (undefined4 *)*puRam201068dc;
  }
  iVar3 = func_0x0c596478(param_1);
  if (0 < iVar3) {
    if (param_2 != 0) {
      iVar11 = 0;
      do {
        iVar4 = func_0x0c597210(param_1,iVar11);
        if (iVar4 != 0) {
          iVar5 = func_0x0c597210(iVar4,0);
          iVar6 = func_0x0c597210(iVar4,1);
          iVar7 = func_0x0c597210(iVar4,2);
          iVar8 = FUN_0c646f40(*(undefined1 *)(iVar4 + 0x18));
          uStack_2c = CONCAT13(uStack_2c._3_1_,0x220000);
          uStack_2c = CONCAT22(uStack_2c._2_2_,0x2222);
          func_0x0c5964d0(iVar5,uStack_2c,0);
          if ((iVar5 != 0) && (iVar8 != 0)) {
            func_0x0c5966b0(iVar5,0xc645c0d);
            iVar8 = *(int *)(iVar8 + 8);
            if (iVar8 != 0) {
              uVar9 = func_0x0c597210(iVar5,0);
              func_0x0c5963e8(uVar9,iVar8);
              func_0x0c597290(uVar9,9,0);
            }
          }
          if (iVar6 != 0) {
            func_0x0c5964b8(iVar6,1);
          }
          if (((iVar7 != 0) && (iVar5 = func_0x0c596490(iVar7,1), iVar5 != 0)) &&
             (iVar5 = FUN_0c645a4c(), iVar5 != 0)) {
            func_0x0c5964b8(iVar7,1);
            func_0x0c596670(iVar4,0xa4);
          }
        }
        iVar11 = iVar11 + 1;
      } while (iVar3 != iVar11);
      return;
    }
    iVar11 = 0;
    do {
      iVar4 = func_0x0c597210(param_1,iVar11);
      if (iVar4 != 0) {
        iVar5 = func_0x0c597210(iVar4,0);
        iVar6 = func_0x0c597210(iVar4,1);
        iVar7 = func_0x0c597210(iVar4,2);
        uVar1 = *(undefined1 *)(iVar4 + 0x18);
        iVar8 = FUN_0c646f40(uVar1);
        if (iVar6 != 0) {
          func_0x0c596cf0(iVar6,1);
        }
        if ((iVar7 != 0) && (iVar6 = func_0x0c596490(iVar7,1), iVar6 == 0)) {
          func_0x0c596cf0(iVar7,1);
        }
        func_0x0c596670(iVar4,0x7c);
        if (((iVar5 != 0) && (iVar8 != 0)) && (puVar10 != (undefined4 *)0x0)) {
          func_0x0c5966b0(iVar5,0xc645c0d);
          cVar2 = (*(code *)puVar10[0x24])(puVar10,uVar1);
          if (((cVar2 == '\x01') && (iVar4 = *(int *)(iVar8 + 4), iVar4 != 0)) ||
             (iVar4 = *(int *)(iVar8 + 8), iVar4 != 0)) {
            uVar9 = func_0x0c597210(iVar5,0);
            func_0x0c5963e8(uVar9,iVar4);
            func_0x0c597290(uVar9,9,0);
          }
        }
      }
      iVar11 = iVar11 + 1;
    } while (iVar3 != iVar11);
  }
  return;
}


