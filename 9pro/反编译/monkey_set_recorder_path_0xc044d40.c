// monkey_set_recorder_path @ 0xc044d40  (thumb)

undefined4
monkey_set_recorder_path
          (int param_1,undefined4 param_2,uint param_3,int param_4,uint param_5,int param_6)

{
  longlong lVar1;
  undefined4 uVar2;
  int extraout_r1;
  code *pcVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  
  if ((param_1 == 0) || ((param_6 == 0 && (param_5 != 0)))) {
    param_3 = 0;
    param_6 = 0xc044d9f;
    func_0x0c064b8a(0x2c5da8f8,0x103,0);
    param_1 = extraout_r1;
  }
  else {
    lVar1 = (ulonglong)*(uint *)(param_1 + 0x30) * (ulonglong)(uint)*(ushort *)(param_1 + 0x40);
    iVar4 = (uint)*(ushort *)(param_1 + 0x40) * *(int *)(param_1 + 0x34) +
            (int)((ulonglong)lVar1 >> 0x20);
    iVar5 = param_4 + (uint)CARRY4(param_5,param_3) + -1 + (uint)(param_5 + param_3 != 0);
    bVar6 = (param_5 + param_3) - 1 < (uint)lVar1;
    if ((int)((iVar5 - iVar4) - (uint)bVar6) < 0 ==
        (SBORROW4(iVar5,iVar4) != SBORROW4(iVar5 - iVar4,(uint)bVar6))) {
      func_0x0c06b0e8(3,0x2c5da9fd,0x2c5db6d0);
      return 0xfffffffa;
    }
  }
  pcVar3 = *(code **)(*(int *)(param_1 + 0x20) + 4);
  uVar2 = (*pcVar3)(*(int *)(param_1 + 0x20),pcVar3,param_3 + *(uint *)(param_1 + 0x28),
                    param_4 + *(int *)(param_1 + 0x2c) +
                              (uint)CARRY4(param_3,*(uint *)(param_1 + 0x28)),param_5,param_6);
  return uVar2;
}


