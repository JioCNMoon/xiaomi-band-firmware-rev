// FUN_0c2f0844 @ 0xc2f0844  (thumb)

undefined4 FUN_0c2f0844(int param_1)

{
  undefined4 uVar1;
  code *pcVar2;
  int *unaff_r4;
  
  if ((unaff_r4 == (int *)0x0) || (*unaff_r4 == 0)) {
    uVar1 = 0xffffffea;
  }
  else if ((param_1 == 0) || (*(int *)(param_1 + 4) == 0)) {
    uVar1 = 0xfffffff7;
  }
  else {
    pcVar2 = *(code **)(param_1 + 8);
    if ((pcVar2 == (code *)0x0) || (pcVar2 = *(code **)(pcVar2 + 0x28), pcVar2 == (code *)0x0)) {
      FUN_0c064b8a(0x2c6edde6,0x5a,0);
    }
    uVar1 = (*pcVar2)();
  }
  return uVar1;
}


