// FUN_0c78adf0 @ 0xc78adf0  (thumb)

void FUN_0c78adf0(int param_1,int param_2)

{
  byte bVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  
  if ((param_2 != 0) && (puVar3 = *(undefined2 **)(param_2 + 0xb00), puVar3 != (undefined2 *)0x0)) {
    switch(uRam200e42fc) {
    case 0x202:
      *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(puVar3 + 0x982);
      bVar1 = *(byte *)(puVar3 + 0x963);
      *(undefined2 **)(param_1 + 0x38) = puVar3 + 0x963;
      *(int *)(param_1 + 0x3c) = (int)puVar3 + 0x12c7;
      *(ushort *)(param_1 + 0x34) = (ushort)bVar1;
      *(undefined4 *)(param_1 + 0x40) = 1;
      *(undefined1 *)(param_1 + 0x36) = 0;
      return;
    case 0x204:
      uVar2 = *puVar3;
      *(undefined2 **)(param_1 + 0x38) = puVar3;
      *(undefined2 **)(param_1 + 0x3c) = puVar3 + 2;
      *(undefined2 *)(param_1 + 0x34) = uVar2;
      *(undefined4 *)(param_1 + 0x40) = 4;
      *(undefined1 *)(param_1 + 0x36) = 2;
      return;
    case 0x205:
      uVar2 = *puVar3;
      *(undefined2 **)(param_1 + 0x38) = puVar3;
      *(undefined2 **)(param_1 + 0x3c) = puVar3 + 2;
      *(undefined2 *)(param_1 + 0x34) = uVar2;
      *(undefined4 *)(param_1 + 0x40) = 4;
      *(undefined1 *)(param_1 + 0x36) = 2;
      uVar2 = *puVar3;
      *(undefined2 **)(param_1 + 0x54) = puVar3;
      *(undefined2 **)(param_1 + 0x58) = puVar3 + 1;
      *(undefined4 *)(param_1 + 0x5c) = 4;
      *(undefined2 *)(param_1 + 0x50) = uVar2;
      *(undefined1 *)(param_1 + 0x52) = 2;
      return;
    case 0x20b:
      uVar2 = puVar3[0x321];
      *(undefined1 *)(param_1 + 0x36) = 0;
      *(undefined2 *)(param_1 + 0x34) = uVar2;
      *(undefined2 **)(param_1 + 0x38) = puVar3 + 0x321;
      *(undefined4 *)(param_1 + 0x40) = 4;
      *(undefined2 **)(param_1 + 0x3c) = puVar3 + 0x323;
      uVar2 = puVar3[0x321];
      *(undefined2 **)(param_1 + 0x54) = puVar3 + 0x321;
      *(undefined2 **)(param_1 + 0x58) = puVar3 + 0x322;
      *(undefined2 *)(param_1 + 0x50) = uVar2;
      *(undefined4 *)(param_1 + 0x5c) = 4;
      *(undefined1 *)(param_1 + 0x52) = 2;
      return;
    case 0x20e:
      *(undefined2 *)(param_1 + 0x34) = puVar3[0x642];
      *(undefined2 **)(param_1 + 0x38) = puVar3 + 0x642;
      *(undefined2 **)(param_1 + 0x3c) = puVar3 + 0x644;
      *(undefined4 *)(param_1 + 0x40) = 4;
      *(undefined1 *)(param_1 + 0x36) = 2;
      uVar2 = puVar3[0x642];
      *(undefined2 **)(param_1 + 0x54) = puVar3 + 0x642;
      *(undefined2 **)(param_1 + 0x58) = puVar3 + 0x643;
      *(undefined4 *)(param_1 + 0x5c) = 4;
      *(undefined2 *)(param_1 + 0x50) = uVar2;
      *(undefined1 *)(param_1 + 0x52) = 2;
    }
    return;
  }
  return;
}


