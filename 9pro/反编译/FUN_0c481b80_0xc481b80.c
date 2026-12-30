// FUN_0c481b80 @ 0xc481b80  (thumb)

void FUN_0c481b80(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int *unaff_r4;
  undefined1 auStack_24 [12];
  
  if (param_1 == 0) {
    piVar1 = (int *)FUN_0c064b8a(0x2c5dad43,0x168,0);
  }
  else {
    piVar1 = (int *)FUN_0c071140(0x18);
    unaff_r4 = piVar1;
    if (piVar1 == (int *)0x0) {
      return;
    }
  }
  *piVar1 = param_1;
  FUN_0c064c94(piVar1 + 1);
  FUN_0c068350(auStack_24,0xc,0x2c79dd66,param_2);
  iVar2 = FUN_0c4703f0(auStack_24,0x2c79f09c,unaff_r4);
  if (iVar2 < 0) {
    FUN_0c069d9c(piVar1 + 1);
    FUN_0c0707a4(unaff_r4);
  }
  return;
}


