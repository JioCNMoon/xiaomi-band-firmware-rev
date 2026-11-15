// img_angle @ 0xc0e4a78  (FUN_0c3a2658)

undefined4
img_angle(int param_1,undefined4 param_2,uint param_3,int param_4,uint param_5,int param_6)

{
  undefined4 uVar1;
  code *pcVar2;
  
  if ((param_1 == 0) || ((param_6 == 0 && (param_5 != 0)))) {
    func_0x0c124180(0x2cb247d4,0x121,0);
  }
  else if ((int)(param_4 + (uint)CARRY4(param_5,param_3) + -1 + (uint)(param_5 + param_3 != 0)) <
           (int)(uint)((param_5 + param_3) - 1 <
                      *(int *)(param_1 + 0x3c) * (uint)*(ushort *)(param_1 + 0x30))) {
    pcVar2 = *(code **)(*(int *)(param_1 + 0x20) + 8);
    uVar1 = (*pcVar2)(*(int *)(param_1 + 0x20),pcVar2,param_3 + *(uint *)(param_1 + 0x28),
                      param_4 + *(int *)(param_1 + 0x2c) +
                                (uint)CARRY4(param_3,*(uint *)(param_1 + 0x28)),param_5,param_6);
    return uVar1;
  }
  func_0x0c130d20(3,0x2cb24904,0x2ccbe4c4);
  return 0xfffffffa;
}


