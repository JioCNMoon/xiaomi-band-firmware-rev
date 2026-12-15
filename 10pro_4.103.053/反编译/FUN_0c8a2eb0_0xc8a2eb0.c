// FUN_0c8a2eb0 @ 0xc8a2eb0  (thumb)

undefined4 FUN_0c8a2eb0(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = func_0x0c597308(0x200eb140);
  while( true ) {
    if (iVar2 == 0) {
      return 0;
    }
    piVar3 = (int *)func_0x0c597308(iVar2);
    if (piVar3[1] == param_2 && *piVar3 == param_1) break;
    iVar2 = func_0x0c597628(0x200eb140,iVar2);
  }
  uVar1 = (*(code *)0x1c0618f9)(iVar2);
  return uVar1;
}


