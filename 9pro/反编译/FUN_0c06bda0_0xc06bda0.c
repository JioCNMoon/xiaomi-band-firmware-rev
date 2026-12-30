// FUN_0c06bda0 @ 0xc06bda0  (thumb)

void FUN_0c06bda0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  undefined8 uVar4;
  
  uVar4 = redirect_url(param_1,param_1,param_3,param_4,param_4);
  if ((((int)uVar4 == 0) &&
      (uVar4 = redirect_url((int)((ulonglong)uVar4 >> 0x20)),
      iVar1 = (int)((ulonglong)uVar4 >> 0x20), (int)uVar4 == 0)) &&
     (*(short *)(iVar1 + 0x5c) != *(short *)(iVar1 + 0x5e))) {
    iVar2 = *(int *)(iVar1 + 100);
    if (*(short *)(iVar1 + 0x5e) < *(short *)(iVar1 + 0x5c)) {
      *(int *)(iVar1 + 0x84) = *(short *)(iVar1 + 0x5e) + iVar2;
      *(undefined4 *)(iVar1 + 0x88) = 0;
      *(int *)(iVar1 + 0x8c) = (int)*(short *)(iVar1 + 0x5c) - (int)*(short *)(iVar1 + 0x5e);
      iVar2 = 0;
    }
    else {
      *(int *)(iVar1 + 0x84) = *(short *)(iVar1 + 0x5e) + iVar2;
      *(int *)(iVar1 + 0x88) = iVar2;
      *(int *)(iVar1 + 0x8c) = (int)*(short *)(iVar1 + 0x60) - (int)*(short *)(iVar1 + 0x5e);
      iVar2 = (int)*(short *)(iVar1 + 0x5c);
    }
    *(int *)(iVar1 + 0x90) = iVar2;
    pcVar3 = *(code **)(*(int *)(iVar1 + 0xac) + 0x20);
    if (pcVar3 != (code *)0x0) {
      (*pcVar3)(iVar1);
    }
  }
  return;
}


