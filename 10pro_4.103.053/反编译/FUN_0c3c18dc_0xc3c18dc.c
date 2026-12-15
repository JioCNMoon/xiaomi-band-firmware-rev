// FUN_0c3c18dc @ 0xc3c18dc  (thumb)

int FUN_0c3c18dc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                int param_5,undefined4 param_6,int *param_7)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_c4 [172];
  
  iVar1 = FUN_0c282e4c(auStack_c4,param_1);
  if (iVar1 != 0) {
    FUN_0c3c09e8(3,0x2cc10be4,0x2cc10ce8,0x317,0x2cc103f8,0x2cc10ce8,0x2cc10c80);
    return -1;
  }
  iVar1 = FUN_0c282fa8(auStack_c4,3,param_4,param_5);
  if (iVar1 == 0) {
    iVar1 = FUN_0c2831b0(auStack_c4,param_2,param_3,param_6,param_7);
    if ((iVar1 == 0) && (*param_7 == param_5)) goto LAB_0c3c1944;
    uVar3 = 0x323;
    uVar2 = 0x2cc10d28;
  }
  else {
    uVar3 = 0x31d;
    uVar2 = 0x2cc10d00;
  }
  FUN_0c3c09e8(3,0x2cc10be4,0x2cc10ce8,uVar3,0x2cc103f8,0x2cc10ce8,uVar2);
LAB_0c3c1944:
  FUN_0c283298(auStack_c4);
  return iVar1;
}


