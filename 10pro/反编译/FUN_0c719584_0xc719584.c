// FUN_0c719584 @ 0xc719584  (thumb)

undefined4
FUN_0c719584(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5
            ,undefined4 param_6)

{
  uint uVar1;
  int iVar2;
  int unaff_r4;
  char cVar3;
  undefined8 in_d0;
  undefined8 unaff_d13;
  
  VectorAdd(in_d0,unaff_d13,4,0);
  if ((param_4 != 0) || (*(char *)(unaff_r4 + 0x9e) != '\0')) {
    return param_1;
  }
  uVar1 = FUN_0c714708(0x2cc238b4);
  cVar3 = 2 < uVar1;
  if (3 < uVar1) {
    FUN_0c6427d0(0x2cc23c48);
  }
  iVar2 = *(int *)(unaff_r4 + 0xac);
  uVar1 = (int)cRam200defe4 >> 0x20 & 3000;
  if (cVar3 == '\0') {
    uVar1 = 7000;
  }
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0x90) = param_6;
    FUN_0c641480();
    FUN_0c21bd0c();
    if (*(char *)(iVar2 + 0x88) == '\x01') {
      iVar2 = FUN_0c223b84(iVar2,0xc701bc9,uVar1);
    }
    else {
      iVar2 = FUN_0c223b84(iVar2,0xc701bc9,uVar1);
    }
    if (iVar2 == 0) {
      return 0;
    }
    FUN_0c130d20(3,0x2cc10a14,0x2cc10980,0x2cd495b8);
    return 0x12;
  }
  FUN_0c130d20(3,0x2cc109a8,0x2cc10980,0x2cd495b8);
  return 5;
}


