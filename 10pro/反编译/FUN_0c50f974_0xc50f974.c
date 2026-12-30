// FUN_0c50f974 @ 0xc50f974  (thumb)

void FUN_0c50f974(undefined4 param_1,undefined4 *param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *unaff_r4;
  int *unaff_r5;
  byte *unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  
  *param_2 = param_3;
  if (param_4 == 0) {
    uVar3 = 0x2cbc279c;
    uVar1 = 0x2cbc27b4;
  }
  else {
    uVar3 = 0x2cbc2764;
    uVar1 = 0x2cbc2780;
  }
  uVar1 = FUN_0c125c54(uVar1,uVar3);
  FUN_0c12a8bc(unaff_r7 + 8,0x20,uVar1,*(undefined2 *)(*unaff_r5 + (uint)*unaff_r6 * 0x14 + 0xe));
  func_0x0c4c8980(0x201177b4,0,0x20);
  uVar1 = func_0x0c4c85b0(unaff_r7 + 8);
  func_0x0c4c8db0(0x201177b4,unaff_r7 + 8,uVar1);
  func_0x0c4c91b0(uRam201178e8,1);
  func_0x0c4c9490(uRam201178e8,unaff_r7 + 8);
  func_0x0c4c8960(uRam201178e4,1);
  func_0x0c4c9188(*unaff_r8,5,0,0xffffffc5);
  iVar2 = FUN_0c3fb834();
  if (iVar2 == 0) {
    func_0x0c4c9188(uRam201178e8,4,0x10,0xffffffe5);
    func_0x0c4c9188(*unaff_r4,6,0xfffffff0,0xffffffe2);
    func_0x0c4c9188(uRam201178e4,4,0x10,0xffffffe5);
  }
  else {
    func_0x0c4c9188(uRam201178e4,6,0xfffffff0,0xffffffe5);
    func_0x0c4c9188(uRam201178e8,6,0xfffffff0,0xffffffe5);
    func_0x0c4c9188(*unaff_r4,4,0x10,0xffffffe2);
  }
  uRam200d86ac = 0;
  uRam200d86a8 = 0;
  if (iRam20117888 == 0) {
    uRam200d86a8 = 0;
    uRam200d86ac = 0;
    return;
  }
  if (iRam20117884 == 0) {
    uRam200d86a8 = 0;
    uRam200d86ac = 0;
    return;
  }
  func_0x0c4c8e30(iRam20117888,0xff,0);
  func_0x0c4c8960(iRam20117888,2);
  func_0x0c4c8e30(iRam20117884,0x66,0);
  func_0x0c4c91b0(iRam20117884,2);
  if (bRam201177f8 < (byte)(*(char *)(iRam201178f4 + 8) - 1U)) {
    if (bRam201177f8 == 0) goto FUN_0c50fa74;
  }
  else {
    func_0x0c4c8e30(iRam20117888,0x66,0);
    func_0x0c4c91b0(iRam20117888,2);
  }
  func_0x0c4c8e30(iRam20117884,0xff,0);
  func_0x0c4c8960(iRam20117884,2);
FUN_0c50fa74:
  if (iRam20117890 != 0) {
    func_0x0c4c8960(iRam20117890,1);
  }
  return;
}


