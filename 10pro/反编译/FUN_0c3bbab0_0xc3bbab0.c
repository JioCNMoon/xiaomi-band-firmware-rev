// FUN_0c3bbab0 @ 0xc3bbab0  (thumb)

void FUN_0c3bbab0(int param_1,undefined1 param_2)

{
  int iVar1;
  uint uVar2;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  undefined1 auStack_38 [8];
  undefined8 uStack_30;
  undefined1 uStack_28;
  undefined1 uStack_27;
  
  iVar1 = FUN_0c3b3a68();
  if (-1 < iVar1) {
    if (*(char *)(param_1 + 0x24) != '\0') {
      FUN_0c130d20(4,0x2cb7a624,0x2cb7a74c);
      return;
    }
    uVar2 = (uint)*(byte *)(param_1 + 0x25);
    if (uVar2 != 0) {
      FUN_0c130d20(4,0x2cb7a634,0x2cb7a74c);
      return;
    }
    func_0x0c4c8980(auStack_38,0,0x20);
    auStack_38[0] = 7;
    uStack_48 = uVar2;
    uStack_44 = uVar2;
    uStack_40 = uVar2;
    uStack_3c = uVar2;
    FUN_0c141fe0(0,&uStack_48);
    uStack_30 = CONCAT44(uStack_44,uStack_48);
    uStack_28 = *(undefined1 *)(param_1 + 0x10);
    uStack_27 = param_2;
    FUN_0c2297a0(iVar1,auStack_38,uRam2cd46490);
    FUN_0c130d20(4,0x2cb7a7d0,0x2cb7a74c,*(undefined1 *)(param_1 + 0x10),uStack_30);
  }
  return;
}


