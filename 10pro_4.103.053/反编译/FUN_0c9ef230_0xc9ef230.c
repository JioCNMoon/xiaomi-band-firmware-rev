// FUN_0c9ef230 @ 0xc9ef230  (thumb)

void FUN_0c9ef230(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 *param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 auStack_2c [2];
  
  if (0 < iRam2012d834) {
    uVar5 = (param_1 << 0x10) >> 0x1d;
    uVar1 = (param_1 << 0x13) >> 0x1b;
    if ((-1 < (int)((*(uint *)(uVar5 * 4 + 0x2012d86c) >> uVar1) << 0x1f)) &&
       (piVar4 = (int *)0x200ee200, iRam200ee200 != 0)) {
      iVar3 = iRam200ee200;
      do {
        iVar2 = *(int *)(iVar3 + 8) << 0x1f;
        if ((((-1 < iVar2) && (-1 < *(int *)(iVar3 + 0xc) << 0x1e)) &&
            ((1 << uVar1 & *(uint *)(iVar3 + (uVar5 + 4) * 4 + 4)) == 0)) &&
           ((param_1 & 0xff) <= (uint)*(byte *)(iVar3 + 0x10))) {
          auStack_2c[0] = *param_5;
          FUN_0c9eef18(*piVar4,iVar2,param_1,param_2,param_3,param_4,auStack_2c);
        }
        piVar4 = piVar4 + 1;
        iVar3 = *piVar4;
      } while (iVar3 != 0);
    }
  }
  return;
}


