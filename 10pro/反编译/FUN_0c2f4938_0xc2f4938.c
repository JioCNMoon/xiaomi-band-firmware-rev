// FUN_0c2f4938 @ 0xc2f4938  (thumb)

void FUN_0c2f4938(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_64 [68];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined1 uStack_18;
  int iStack_14;
  
  switch(param_1) {
  case 0:
    uVar3 = 5;
    break;
  case 1:
    SEch(auStack_64);
    FUN_0c130ab8(0x20103af0,auStack_64,0x41);
    if (iStack_14 != 0) {
      iStack_14 = 1;
    }
    uRam20103b38 = uStack_20;
    uRam20103b3c = uStack_1c;
    uRam20103b40 = uStack_18;
    uRam20103b41 = (undefined1)iStack_14;
    iVar1 = FUN_0c2f1f44(&UNK_0c3b2c55);
    if (-1 < iVar1) {
      return;
    }
    iVar2 = FUN_0c3042a4(3);
    if (iVar2 != 0) {
      FUN_0c130d20(3,0x2cb53e50,0x2ccfeca0,iVar1);
    }
    iVar1 = FUN_0c3042a4(7);
    if (iVar1 != 0) {
      FUN_0c130d20(7,0x2cb536f4,0);
    }
    FUN_0c2f7678(uRam20103aec,4,0);
    return;
  case 2:
    uVar3 = 0xd;
    break;
  case 3:
    uVar3 = 0xc;
    break;
  default:
    goto LAB_0c2f4956;
  }
  FUN_0c2f7678(uRam20103aec,uVar3,0);
LAB_0c2f4956:
  return;
}


