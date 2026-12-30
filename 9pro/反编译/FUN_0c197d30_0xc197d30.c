// FUN_0c197d30 @ 0xc197d30  (thumb)

undefined4 FUN_0c197d30(int param_1,undefined2 param_2,int param_3)

{
  undefined4 uVar1;
  ushort uVar2;
  undefined2 uVar3;
  
  *(undefined2 *)(param_1 + 0xc) = param_2;
  uVar2 = *(short *)(param_1 + 10) + 1;
  *(ushort *)(param_1 + 10) = uVar2;
  if (*(ushort *)(param_1 + 0xe) < uVar2) {
    *(undefined1 *)(param_3 + 0x76) = 1;
    *(undefined2 *)(param_1 + 0xe) = 0x3c;
    uVar2 = *(ushort *)(param_1 + 10);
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
      *(undefined2 *)(param_1 + 0xe) = uVar3;
    }
    *(undefined2 *)(param_1 + 10) = 0;
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


