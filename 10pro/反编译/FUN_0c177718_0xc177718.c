// FUN_0c177718 @ 0xc177718  (thumb)

undefined4 FUN_0c177718(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_40 [20];
  int iStack_2c;
  
  if (((param_1 == 0) || (param_2 == 0)) || (iVar1 = FUN_0c10ad34(2,0x80006,0), iVar1 < 0)) {
    uVar2 = 0xffffffff;
  }
  else {
    FUN_0c130ab8(auStack_40,param_1,0x10);
    iStack_2c = param_2;
    uVar2 = FUN_0c1101a4(iVar1,0x733,auStack_40);
    FUN_0c0f9e48(iVar1);
  }
  return uVar2;
}


