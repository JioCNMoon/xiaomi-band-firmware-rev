// FUN_0c3d2560 @ 0xc3d2560  (FUN_0c3a2658)

void FUN_0c3d2560(int param_1,uint param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uStack_28;
  undefined1 uStack_24;
  char cStack_23;
  undefined4 uStack_22;
  undefined4 uStack_1e;
  undefined2 uStack_1a;
  
  if (param_2 != 1) {
    uRam2010b930 = uRam2010b934;
    uRam2010b934 = uRam2010b934 | 1 << (param_2 & 0xff);
  }
  uVar2 = (uint)*(byte *)(param_1 + 0x55);
  uVar5 = uRam2010b934;
  func_0x0c130d20(6,0x2cb7e2b0,0x2cb7e208,param_2,uRam2010b934,uVar2);
  if ((*(char *)(param_1 + 0x51) != '\0') && (*(char *)(param_1 + 0x50) == '\0')) {
    *(undefined1 *)(param_1 + 0x55) = 1;
    func_0x0c130d20(6,0x2cb7e2dc,0x2cb7e208,1,uVar5,uVar2);
    return;
  }
  if (*(int *)(param_1 + 0xb8) != 0) {
    if (*(byte *)(param_1 + 0x55) < 2) {
      uStack_22 = 0;
      uStack_1e = 0;
      uStack_28 = 0x19;
      uStack_24 = 4;
      uStack_1a = 0;
      if (param_2 == 0) {
        cStack_23 = '\x01';
      }
      else {
        cStack_23 = (3 < param_2 - 3) << 1;
      }
      *(undefined4 *)(param_1 + 0x58) = 0;
      func_0x0c4c8980(param_1 + 0x60,0,0x48);
      *(undefined4 *)(param_1 + 0xa8) = 0;
      *(undefined4 *)(param_1 + 0xac) = 0;
      *(undefined4 *)(param_1 + 0xb0) = 0;
      if (*(int *)(param_1 + 0xcc) == 0) goto LAB_0c3d267a;
      do {
        piVar1 = *(int **)(param_1 + 200);
        piVar4 = (int *)piVar1[1];
        *(int **)(*piVar1 + 4) = piVar4;
        *piVar4 = *piVar1;
        *(int *)(param_1 + 0xcc) = *(int *)(param_1 + 0xcc) + -1;
        func_0x0c688864(piVar1,0x30);
      } while (*(int *)(param_1 + 0xcc) != 0);
      iVar3 = *(int *)(param_1 + 0xdc);
      while (iVar3 != 0) {
        piVar1 = *(int **)(param_1 + 0xd8);
        piVar4 = (int *)piVar1[1];
        *(int **)(*piVar1 + 4) = piVar4;
        *piVar4 = *piVar1;
        *(int *)(param_1 + 0xdc) = *(int *)(param_1 + 0xdc) + -1;
        func_0x0c688864(piVar1,0x20);
LAB_0c3d267a:
        iVar3 = *(int *)(param_1 + 0xdc);
      }
      func_0x0c4c8980(param_1 + 0xe8,0,0x38);
      func_0x0c4c8980(param_1 + 0x120,0,0x28);
      *(undefined4 *)(param_1 + 0xc0) = 0;
      func_0x0c6d7984(*(undefined4 *)(param_1 + 0xb8),&uStack_28);
      if (*(int *)(param_1 + 0xb8) == 0) {
        func_0x0c130d20(3,0x2cb7e2e8,0x2cb7e208);
        return;
      }
      func_0x0c360e14(param_1,0x2ccf2e2c,0x19,200000,0);
      func_0x0c360e14(param_1,0x2ccf2fc4,0x19,400000,0);
    }
    else if ((uRam2010b930 & 0x38) == 0) {
      if ((int)(uRam2010b930 << 0x1f) < 0) {
        if (2 < param_2 - 3) goto LAB_0c3d25dc;
        iVar3 = 0;
      }
      else {
        if (-1 < (int)(uRam2010b930 << 0x1d)) goto LAB_0c3d25dc;
        if (param_2 == 0) {
          iVar3 = 1;
        }
        else {
          iVar3 = (uint)(3 < param_2 - 3) << 1;
        }
      }
      func_0x0c6d7c10(*(int *)(param_1 + 0xb8),iVar3);
    }
    else {
      func_0x0c130d20(6,0x2cb7e304,0x2cb7e208,uRam2010b930,uVar5,uVar2);
    }
  }
LAB_0c3d25dc:
  *(undefined1 *)(param_1 + 0x55) = 2;
  return;
}


