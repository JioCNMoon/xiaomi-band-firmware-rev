//  @ 0xc2f0604  (thumb)

int FUN_0c2f0604(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  int iVar4;
  
  iVar1 = param_1;
  iVar4 = param_4;
  if (param_1 != 0) goto LAB_0c2f0616;
  uVar2 = 0x49;
  while( true ) {
    iVar1 = func_0x0c064b8a(0x2c6eddb3,uVar2,0,param_4,iVar4);
LAB_0c2f0616:
    param_4 = *(int *)(iVar1 + 4);
    if (param_4 == 0) break;
    if (*(int *)(iVar1 + 8) != 0) {
      pcVar3 = *(code **)(*(int *)(iVar1 + 8) + 0x18);
      if (pcVar3 == (code *)0x0) {
        iVar1 = -0x5f;
      }
      else {
        iVar1 = (*pcVar3)();
        if (-1 < iVar1) {
          *(byte *)(*(int *)(param_1 + 4) + 0x1d) = *(byte *)(*(int *)(param_1 + 4) + 0x1d) | 0x10;
        }
      }
      return iVar1;
    }
    uVar2 = 0x55;
  }
  return -0x16;
}


