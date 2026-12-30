// FUN_0c197df8 @ 0xc197df8  (thumb)

undefined4 FUN_0c197df8(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  ushort uVar2;
  undefined2 uVar3;
  
  *(undefined4 *)(param_1 + 0x10) = 0xf0000;
  uVar2 = *(short *)(param_1 + 8) + 1;
  *(ushort *)(param_1 + 8) = uVar2;
  if (*(ushort *)(param_1 + 0xc) < uVar2) {
    *(undefined1 *)(param_3 + 0x76) = 1;
    *(undefined2 *)(param_1 + 0xc) = 0x3c;
    uVar2 = *(ushort *)(param_1 + 8);
    if (0x3c < uVar2) {
      if (uVar2 < 0xb5) {
        uVar3 = 0xb4;
      }
      else if (uVar2 < 0x12d) {
        uVar3 = 300;
      }
      else {
        uVar3 = 600;
      }
      *(undefined2 *)(param_1 + 0xc) = uVar3;
    }
    *(undefined2 *)(param_1 + 8) = 0;
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


