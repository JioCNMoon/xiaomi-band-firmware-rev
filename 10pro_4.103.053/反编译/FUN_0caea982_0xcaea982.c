// FUN_0caea982 @ 0xcaea982  (thumb)

float FUN_0caea982(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  char in_stack_00000030;
  char in_stack_00000034;
  int in_stack_00000038;
  
  uVar1 = (uint)in_stack_00000034;
  if (in_stack_00000038 == 0) {
    fVar3 = 0.0;
  }
  else {
    uStack00000000 = param_1;
    uStack00000004 = param_2;
    uStack00000008 = param_3;
    uStack0000000c = param_4;
    if ((uVar1 & 0xfffffffd) == 1) {
      fVar2 = (float)FUN_0cae9b78(param_1,param_2,param_3,param_4,in_stack_00000010,
                                  in_stack_00000014,in_stack_00000018,in_stack_0000001c,
                                  in_stack_00000020,in_stack_00000024,in_stack_00000028,
                                  in_stack_0000002c,uVar1,in_stack_00000038);
      fVar4 = 84.39;
    }
    else {
      fVar4 = *(float *)(iRam2013f26c + 0x20) * 1.5707964;
      fVar2 = (float)FUN_0cae9c08(param_1,param_2,param_3,param_4,in_stack_00000010,
                                  in_stack_00000014,in_stack_00000018,in_stack_0000001c,
                                  in_stack_00000020,in_stack_00000024,in_stack_00000028,
                                  in_stack_0000002c,uVar1,in_stack_00000038);
    }
    fVar3 = fVar2;
    if ((in_stack_00000030 != '\x01') && (fVar3 = fVar4, in_stack_00000030 == '\x02')) {
      fVar3 = fVar4 - fVar2;
    }
  }
  return fVar3;
}


