// FUN_0c60323c @ 0xc60323c  (thumb)

void FUN_0c60323c(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int aiStack_a0 [8];
  undefined4 uStack_80;
  float fStack_78;
  undefined4 uStack_74;
  float fStack_70;
  undefined4 uStack_6c;
  
  func_0x0c595ea0();
  if (iRam201052f4 != 0) {
    if ((*(int *)(iRam201052f4 + 4) != 0) && (*(char *)(iRam201052f4 + 0x36) != '\0')) {
      *(undefined1 *)(iRam201052f4 + 0x36) = 0;
      FUN_0c600810(0);
      FUN_0c6008c0(0);
      if (iRam201052f4 == 0) {
        return;
      }
    }
    if (((*(char *)(iRam201052f4 + 100) != '\0') &&
        (iVar3 = FUN_0c895d3c(*(undefined4 *)(iRam201052f4 + 4)), iVar2 = iRam201052f4, iVar3 != 0))
       && (iVar3 != *(int *)(iRam201052f4 + 0x50))) {
      piVar1 = (int *)(iRam201052f4 + 0x10);
      *(int *)(iRam201052f4 + 0x50) = iVar3;
      if (iVar3 == *piVar1) {
        iVar3 = 0;
      }
      else if (iVar3 == *(int *)(iVar2 + 0x14)) {
        iVar3 = 1;
      }
      else if (iVar3 == *(int *)(iVar2 + 0x18)) {
        iVar3 = 2;
      }
      else {
        if (iVar3 != *(int *)(iVar2 + 0x1c)) {
          return;
        }
        iVar3 = 3;
      }
      iVar5 = *(int *)(*(int *)(iVar2 + 0xc) + iVar3 * 4);
      if ((iVar5 != 0) && (*(int *)(iVar5 + 4) != 0)) {
        iVar4 = func_0x0c595db0(**(undefined4 **)(iVar2 + 0x58));
        iVar2 = iRam201052f4;
        iVar3 = *(int *)(iVar3 * 0x68 + iVar4 + 4);
        if (iVar3 != 0) {
          iVar4 = func_0x0c5966b0(iRam201052f4 + 0x3c,0xc5ffe79);
          if (((iVar4 != 0) && (*(int *)(iVar2 + 0x3c) != 0)) &&
             (*(code **)(iVar2 + 0x4c) != (code *)0x0)) {
            (**(code **)(iVar2 + 0x4c))
                      (*(int *)(iVar2 + 0x3c),*(undefined4 *)(iVar2 + 0x48),
                       *(undefined4 *)(iVar2 + 0x44));
          }
          *(undefined4 *)(iVar2 + 0x3c) = 0;
          iVar2 = iRam201052f4;
          *(undefined4 *)(iRam201052f4 + 0x3c) = *(undefined4 *)(iVar5 + 4);
          *(int *)(iVar2 + 0x40) = iVar3 / 2;
          *(int *)(iVar2 + 0x44) = iVar3;
          *(undefined4 *)(iVar2 + 0x4c) = 0xc6001dd;
          *(undefined4 *)(iVar2 + 0x48) = 0x2cc355d4;
          iVar5 = func_0x0c597210();
          if (iVar5 != 0) {
            func_0x0c5973b8(iVar5,0x2cc355d4,iVar3 / 2);
          }
          func_0x0c595d30(aiStack_a0);
          fStack_70 = (float)(longlong)*(int *)(iVar2 + 0x44);
          fStack_78 = (float)(longlong)*(int *)(iVar2 + 0x40);
          aiStack_a0[1] = 0xc5ffe79;
          uStack_74 = 0xcf000000;
          uStack_6c = 0x19a;
          uStack_80 = 0x1c05dc21;
          aiStack_a0[0] = iVar2 + 0x3c;
          func_0x0c597680(aiStack_a0);
        }
      }
    }
  }
  return;
}


