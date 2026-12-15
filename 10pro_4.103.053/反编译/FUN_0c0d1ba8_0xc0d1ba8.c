// FUN_0c0d1ba8 @ 0xc0d1ba8  (thumb)

byte FUN_0c0d1ba8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  byte abStack_29 [5];
  
  abStack_29[0] = 4;
  bVar3 = 4;
  if (param_1 != 0) {
    if (*(char *)(param_1 + 0x97e) == '\x01') {
      bVar3 = 0;
    }
    else {
      iVar2 = *(int *)(param_1 + 0xe88);
      if ((*(short *)(iVar2 + 0x2c) == 0) && (5 < *(ushort *)(iVar2 + 0x77a))) {
        *(undefined4 *)(iVar2 + 0x50) = param_3;
        *(undefined4 *)(iVar2 + 0x54) = param_4;
        *(undefined2 *)(*(int *)(param_1 + 0xe88) + 0x2c) =
             *(undefined2 *)(*(int *)(param_1 + 0xe88) + 0x77a);
        uVar4 = *(ushort *)(*(int *)(param_1 + 0xe88) + 0x2c) - 5;
        while( true ) {
          iVar2 = *(int *)(param_1 + 0xe88);
          uVar1 = uVar4 & 0xffff;
          if (*(ushort *)(iVar2 + 0x2c) <= uVar1) break;
          uVar4 = uVar1 + 1;
          if (1 < *(byte *)(iVar2 + uVar1 + 0x70)) {
            *(char *)(iVar2 + 0x24) = *(char *)(iVar2 + 0x24) + '\x01';
          }
        }
      }
      iVar2 = *(int *)(param_1 + 0xe88);
      uVar4 = (uint)*(byte *)(iVar2 + 0x24) + (uint)*(ushort *)(iVar2 + 0x2c);
      if ((uVar4 < *(ushort *)(iVar2 + 0x77a)) &&
         ((int)((uint)*(ushort *)(iVar2 + 0x77a) - (uint)*(ushort *)(iVar2 + 0x2c)) < 0x19)) {
        for (; uVar4 = uVar4 & 0xffff, uVar4 <= *(ushort *)(*(int *)(param_1 + 0xe88) + 0x77a);
            uVar4 = uVar4 + 1) {
          func_0x0c0eeacc(4,0x200a4ac2,0x200a6516,(int)cRam2ce47c6c,0x200a4ac2,uVar4 - 1);
          *(undefined1 *)(*(int *)(param_1 + 0xe88) + (uVar4 - 1) + 0x70) = 1;
        }
      }
      iVar2 = FUN_0c0d6010(*(undefined4 *)(param_1 + 0xe88),abStack_29);
      if (iVar2 == 0) {
        func_0x0c0eeacc(4,0x200a4ac2,0x200a6525,(int)cRam2ce47c6c,0x200a4ac2,abStack_29[0],
                        *(undefined1 *)(*(int *)(param_1 + 0xe88) + 0x78c));
      }
      iVar2 = *(int *)(param_1 + 0xe88);
      uVar4 = (uint)*(ushort *)(iVar2 + 0x77a);
      bVar3 = abStack_29[0];
      if (uVar4 != 0) {
        bVar3 = *(byte *)(iVar2 + uVar4 + 0x6f);
        func_0x0c0eeacc(4,0x200a4ac2,0x200a653d,(int)cRam2ce47c6c,0x200a4ac2,bVar3,uVar4,
                        *(undefined1 *)(iVar2 + 0x24));
        if (bVar3 < 2) {
          iVar2 = *(int *)(param_1 + 0xe88);
          *(undefined4 *)(iVar2 + 0x58) = param_3;
          *(undefined4 *)(iVar2 + 0x5c) = param_4;
          bVar3 = 1;
        }
        else if (bVar3 != 2) {
          bVar3 = 3;
        }
      }
    }
  }
  return bVar3;
}


