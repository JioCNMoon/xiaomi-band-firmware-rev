// FUN_0c56d4fe @ 0xc56d4fe  (thumb)

void FUN_0c56d4fe(int *param_1,int param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined1 auStack_38 [32];
  
  if (((uint)param_1[0xc] < (uint)param_1[10]) &&
     (((uint)(0.0 < *(float *)(param_2 + 0x10)) * (int)*(float *)(param_2 + 0x10) & 0xffff) <
      (uint)uRam201041b0)) {
    if (param_1[0xb] == 0) {
      FUN_0ca4846c(param_4);
      iVar1 = FUN_0ca48458();
      iVar1 = param_4 + iVar1 % 0x2a30;
      param_1[0xb] = iVar1;
      FUN_0ca4ef40(6,0,0x2cc31bec,0x2cc31b7c,iVar1);
    }
    else if ((uint)param_1[0xb] <= param_4) {
      func_0x0c596e18(auStack_38,0,0x20);
      auStack_38[0] = 0xb;
      if (0 < *param_1) {
        FUN_0c287554(*param_1,auStack_38,uRam2ce0a7c4);
      }
      param_1[0xc] = param_4;
      FUN_0c54c84c(0x2cc31b68,param_4);
      uVar2 = (uint)uRam201041b0;
      uVar3 = FUN_0ca9d35c(*(undefined4 *)(param_2 + 0x10));
      FUN_0ca4ef40(6,0,0x2cc31c0c,0x2cc31b7c,uVar3,uVar2);
    }
  }
  return;
}


