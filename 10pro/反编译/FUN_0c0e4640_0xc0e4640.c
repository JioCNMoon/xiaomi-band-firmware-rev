// FUN_0c0e4640 @ 0xc0e4640  (thumb)

undefined4
FUN_0c0e4640(int param_1,undefined4 param_2,uint param_3,int param_4,uint param_5,int param_6)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  code *pcVar6;
  int iVar7;
  undefined8 uVar8;
  
  if ((param_1 == 0) || ((param_6 == 0 && (param_5 != 0)))) {
    FUN_0c124180(0x2cb247d4,0x141,0);
  }
  else {
    iVar7 = *(int *)(param_1 + 0x20);
    pcVar6 = *(code **)(iVar7 + 0xc);
    if (pcVar6 == (code *)0x0) {
      return 0xffffffda;
    }
    uVar5 = *(uint *)(param_1 + 0x38);
    uVar2 = (param_5 + param_3) - 1;
    iVar3 = uVar2 + uVar5;
    uVar8 = FUN_0c67e758(iVar3 + -1,
                         (param_4 + (uint)CARRY4(param_5,param_3) + -1 +
                          (uint)(param_5 + param_3 != 0) + (uint)CARRY4(uVar2,uVar5)) -
                         (uint)(iVar3 == 0),uVar5,0);
    if ((int)(uint)(*(uint *)(param_1 + 0x3c) < (uint)uVar8) <= -(int)((ulonglong)uVar8 >> 0x20)) {
      uVar2 = *(uint *)(param_1 + 0x34);
      lVar1 = (ulonglong)*(uint *)(param_1 + 0x28) * (ulonglong)uVar2;
      uVar5 = (uint)lVar1;
      uVar4 = (*pcVar6)(iVar7,uVar2,uVar5 + param_3,
                        uVar2 * *(int *)(param_1 + 0x2c) + (int)((ulonglong)lVar1 >> 0x20) +
                        param_4 + (uint)CARRY4(uVar5,param_3),param_5,param_6);
      return uVar4;
    }
  }
  FUN_0c130d20(3,0x2cb247fc,0x2ccbe4d0);
  return 0xfffffffa;
}


