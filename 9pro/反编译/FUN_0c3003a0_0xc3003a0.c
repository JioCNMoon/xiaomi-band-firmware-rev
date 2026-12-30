// FUN_0c3003a0 @ 0xc3003a0  (thumb)

undefined4 FUN_0c3003a0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  
  iVar1 = *(int *)(param_1 + 0x14);
  if ((iVar1 != 0) && (param_2 != 0)) goto LAB_0c3003b4;
  uVar2 = 0x3a;
  while( true ) {
    iVar1 = FUN_0c064b8a(0x2c6f0c53,uVar2,0);
LAB_0c3003b4:
    if (*(int *)(iVar1 + 8) != 0) break;
    uVar2 = 0x3e;
  }
  pcVar3 = *(code **)(*(int *)(iVar1 + 8) + 0x24);
  if (pcVar3 == (code *)0x0) {
    uVar2 = 0xffffffa1;
  }
  else {
    uVar2 = (*pcVar3)();
  }
  return uVar2;
}


