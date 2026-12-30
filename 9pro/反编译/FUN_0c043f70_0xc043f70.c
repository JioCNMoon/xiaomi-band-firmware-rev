// FUN_0c043f70 @ 0xc043f70  (thumb)

undefined4 FUN_0c043f70(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  longlong lVar1;
  undefined4 uVar2;
  code *pcVar3;
  int iVar4;
  longlong lVar5;
  
  if (param_1 == 0) {
    param_1 = FUN_0c064b8a(0x2c5da8f8,0x20d,0);
  }
  iVar4 = *(int *)(param_1 + 0x20);
  pcVar3 = *(code **)(iVar4 + 0x18);
  if (pcVar3 == (code *)0x0) {
    uVar2 = 0xffffffda;
  }
  else {
    lVar5 = FUN_0c486984(*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c),
                         *(undefined2 *)(param_1 + 0x40),0);
    lVar1 = lVar5 + CONCAT44(param_4,param_3);
    uVar2 = (*pcVar3)(iVar4,(int)((ulonglong)lVar5 >> 0x20),(int)lVar1,
                      (int)((ulonglong)lVar1 >> 0x20));
  }
  return uVar2;
}


