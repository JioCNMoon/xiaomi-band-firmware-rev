// FUN_0cbb2de2 @ 0xcbb2de2  (thumb)

/* WARNING: Removing unreachable block (ram,0x0cbb14e2) */
/* WARNING: Removing unreachable block (ram,0x0cbb14e6) */

void FUN_0cbb2de2(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  uint uVar2;
  short sVar3;
  undefined4 uStack_24;
  undefined4 uStack_20;
  ushort uStack_1c;
  undefined2 uStack_1a;
  
  if (param_4 == 5) {
    if ((int)((uint)*(ushort *)(param_1 + 3) << 0x13) < 0) {
      FUN_0cbb20b8(param_1,param_1[2] & 0x1f | 0x40,0);
    }
    sVar3 = 0;
    uVar2 = param_1[2];
  }
  else {
    if (param_4 == 0) {
      *(undefined2 *)((int)param_1 + 0xe) = 3;
      FUN_0cbb14ac(1,param_1,param_1[2]);
      if ((int)((uint)*(ushort *)(param_1 + 3) << 0x16) < 0) {
        if (param_1[6] == 0) {
          uStack_20 = 0xcbb24e1;
          uStack_1c = 0;
          uStack_1a = CONCAT11(1,(byte)param_1[2] & 0x1f | 0x40);
          FUN_0cb99a4c(&uStack_20,param_1);
        }
      }
      else if (param_1[6] == 0) {
        uVar1 = FUN_0cbb5f3c(0x74);
        param_1[6] = uVar1;
        func_0x0cbbb510(uVar1,0,0x74);
        uStack_20 = 0xcbb24e1;
        uStack_1c = 0;
        uStack_1a = CONCAT11(1,(byte)param_1[2] & 0x1f | 0x20);
        FUN_0cb99a4c(&uStack_20,param_1);
      }
      return;
    }
    sVar3 = 4;
    uVar2 = param_1[2];
    *(ushort *)(param_1 + 3) = *(ushort *)(param_1 + 3) & 0xefff;
  }
  if (*(int *)*puRam2014fb30 != 0) {
    if (param_1 == (undefined4 *)0x0) {
      uStack_24 = 0;
      uStack_20 = 0;
    }
    else {
      uStack_24 = *param_1;
      uStack_20 = param_1[1];
    }
    uStack_1c = (ushort)(byte)(uVar2 >> 8);
    if (sVar3 == 7) {
      uStack_1a = 1;
      (**(code **)*puRam2014fb30)(uVar2,5);
    }
    if ((uVar2 & 0xff) == 0xff) {
      uVar2 = 0xffffffff;
    }
    uStack_1a = sVar3;
    (**(code **)*puRam2014fb30)(uVar2,2,&uStack_24);
  }
  return;
}


