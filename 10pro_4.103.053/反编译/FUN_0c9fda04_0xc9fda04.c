// FUN_0c9fda04 @ 0xc9fda04  (thumb)

uint FUN_0c9fda04(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  undefined4 uStack_2c;
  uint uStack_28;
  undefined1 uStack_24;
  uint uStack_20;
  
  if (param_2 != 0) {
    uVar1 = *(undefined4 *)(param_2 + 0x48);
    uVar3 = *(uint *)(param_2 + 0x14);
    if (uVar3 != 0) {
      if ((int)(uVar3 << 0x1f) < 0) {
        uStack_28 = 1;
        uStack_2c = *(undefined4 *)(param_2 + 0x18);
        uStack_20 = *(undefined4 *)(param_2 + 0x1c);
        uStack_24 = 0;
        uVar3 = uVar3 & 4;
        if (uVar3 != 0) {
          uVar1 = *(undefined4 *)(param_2 + 0x20);
          uVar3 = 1;
        }
        uVar3 = FUN_0ca698bc(uVar1,&uStack_2c,uVar3);
      }
      else {
        if ((int)(uVar3 << 0x1e) < 0) {
          *(undefined4 *)(param_2 + 0x40) = *(undefined4 *)(param_2 + 0x1c);
          *(undefined4 *)(param_2 + 0x44) = *(undefined4 *)(param_2 + 0x20);
          uVar3 = FUN_0ca6c144(1,param_2 + 0x28,&UNK_0ca69a55,param_2 + 0x28,0);
          return uVar3;
        }
        uVar3 = 0xffffffda;
      }
    }
    return uVar3;
  }
  uVar5 = FUN_0ca3dfe4(0x2ccf7edc,0x67,0);
  iVar4 = (int)((ulonglong)uVar5 >> 0x20);
  uStack_20 = (uint)*(byte *)(param_4 + 0x1b);
  if (((int)uVar5 == 0) || (iVar4 == 0)) {
    FUN_0ca3dfe4(0x2ccf7edc,0x125,0);
  }
  else {
    piVar2 = (int *)FUN_0ca58054(0x50);
    if (piVar2 != (int *)0x0) {
      *piVar2 = iVar4;
      *(undefined4 *)(iVar4 + 4) = 0xc9fda05;
      *(int **)(iVar4 + 8) = piVar2;
      FUN_0ca42574(piVar2 + 1);
      uVar3 = FUN_0c9ffbfc((int)uVar5,0x2ce25eb0,0x1b6,piVar2);
      if (-1 < (int)uVar3) {
        return uVar3;
      }
      uStack_28 = uVar3;
      FUN_0ca4ef40(0x2f03,0,0x2ccf6ca8,0x2ce25e9c);
      FUN_0ca67c64(piVar2 + 1);
      FUN_0ca57f88(piVar2);
      return uVar3;
    }
  }
  FUN_0ca4ef40(0x2f03,0,0x2ccf7f5c,0x2ce25e9c);
  return 0xfffffff4;
}


