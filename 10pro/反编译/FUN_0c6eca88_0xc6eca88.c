// FUN_0c6eca88 @ 0xc6eca88  (thumb)

void FUN_0c6eca88(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 auStack_4c [32];
  undefined1 auStack_2c [32];
  int iStack_c;
  
  iVar1 = FUN_0c6ebede(param_3);
  if (iVar1 == 0) {
    FUN_0c6ec858(auStack_2c,param_2);
    FUN_0c6ec830(auStack_4c,param_1,auStack_2c);
    FUN_0c6ec858(auStack_2c,auStack_2c);
    FUN_0c6ec830(param_2,param_2,param_3);
    FUN_0c6ec858(param_3,param_3);
    FUN_0c6ec54a(param_1,param_1,param_3,0x2cd87e34);
    FUN_0c6ec54a(param_3,param_3,param_3,0x2cd87e34);
    FUN_0c6ec588(param_3,param_1,param_3,0x2cd87e34);
    FUN_0c6ec830(param_1,param_1,param_3);
    FUN_0c6ec54a(param_3,param_1,param_1,0x2cd87e34);
    FUN_0c6ec54a(param_1,param_1,param_3,0x2cd87e34);
    iVar1 = FUN_0c6ebf0e(param_1,0);
    if (iVar1 == 0) {
      FUN_0c6ec098(param_1);
    }
    else {
      iStack_c = FUN_0c6ec0d8(param_1,param_1,0x2cd87e34);
      FUN_0c6ec098(param_1);
      *(uint *)(param_1 + 0x1c) = iStack_c << 0x1f | *(uint *)(param_1 + 0x1c);
    }
    FUN_0c6ec858(param_3,param_1);
    FUN_0c6ec588(param_3,param_3,auStack_4c,0x2cd87e34);
    FUN_0c6ec588(param_3,param_3,auStack_4c,0x2cd87e34);
    FUN_0c6ec588(auStack_4c,auStack_4c,param_3,0x2cd87e34);
    FUN_0c6ec830(param_1,param_1,auStack_4c);
    FUN_0c6ec588(auStack_2c,param_1,auStack_2c,0x2cd87e34);
    FUN_0c6ebfc0(param_1,param_3);
    FUN_0c6ebfc0(param_3,param_2);
    FUN_0c6ebfc0(param_2,auStack_2c);
  }
  return;
}


