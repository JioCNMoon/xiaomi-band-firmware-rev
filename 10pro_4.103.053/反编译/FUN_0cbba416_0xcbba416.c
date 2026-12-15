// FUN_0cbba416 @ 0xcbba416  (thumb)

undefined4 FUN_0cbba416(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  ushort uVar3;
  bool bVar4;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  ushort uStack00000010;
  short sStack00000012;
  byte in_stack_00000014;
  
  if (param_1 == 0) {
    uVar1 = 0xffffff27;
  }
  else if (*(short *)(param_1 + 100) == sRam2ce9e202) {
    if (in_stack_00000014 < 2) {
      *(byte *)(param_1 + 0x52) = in_stack_00000014;
      *(short *)(param_1 + 0x4e) = sStack00000012;
      if (uStack00000010 < 0x20) {
        *(ushort *)(param_1 + 0x50) = uStack00000010;
        bVar4 = *(short *)(param_1 + 0x4c) == 3;
        uVar3 = uStack00000010;
        if (bVar4) {
          uVar3 = uStack00000010 + sStack00000012;
        }
        if (bVar4) {
          *(ushort *)(param_1 + 0x4e) = uVar3;
        }
        uStack00000004 = param_2;
        uStack00000008 = param_3;
        uStack0000000c = param_4;
        FUN_0cbb9a80();
        iVar2 = FUN_0cbb9064(param_1 + 0x1f8,(int)*(short *)(param_1 + 0x4e),
                             (int)*(short *)(param_1 + 0x50),(int)*(char *)(param_1 + 0x52),
                             (int)*(short *)(param_1 + 0x88),param_2,param_3);
        if (iVar2 == -1) {
          uVar1 = 0xffffff23;
        }
        else {
          uVar1 = 0;
          *(short *)(param_1 + 0x36) = sStack00000012;
          *(byte *)(param_1 + 0x38) = in_stack_00000014;
          *(ushort *)(param_1 + 0x34) = uStack00000010;
        }
      }
      else {
        *(undefined2 *)(param_1 + 0x66) = 0xff28;
        uVar1 = 0xffffff24;
      }
    }
    else {
      *(undefined2 *)(param_1 + 0x66) = 0xff28;
      uVar1 = 0xffffff25;
    }
  }
  else {
    *(undefined2 *)(param_1 + 0x66) = 0xff2a;
    uVar1 = 0xffffff26;
  }
  return uVar1;
}


