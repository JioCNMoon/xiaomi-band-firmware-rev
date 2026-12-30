// FUN_0c0e499c @ 0xc0e499c  (thumb)

undefined4 FUN_0c0e499c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  longlong lVar1;
  undefined4 uVar2;
  code *pcVar3;
  int iVar4;
  longlong lVar5;
  
  if (param_1 == 0) {
    FUN_0c124180(0x2cb247d4,0x211,0);
  }
  else {
    iVar4 = *(int *)(param_1 + 0x20);
    pcVar3 = *(code **)(iVar4 + 0x18);
    if (pcVar3 != (code *)0x0) {
      lVar5 = FUN_0c67e758(*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c),
                           *(undefined2 *)(param_1 + 0x30),0);
      lVar1 = lVar5 + CONCAT44(param_4,param_3);
      uVar2 = (*pcVar3)(iVar4,(int)((ulonglong)lVar5 >> 0x20),(int)lVar1,
                        (int)((ulonglong)lVar1 >> 0x20));
      return uVar2;
    }
  }
  return 0xffffffda;
}


