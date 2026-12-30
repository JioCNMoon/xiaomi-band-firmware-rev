// FUN_0c44e4e4 @ 0xc44e4e4  (thumb)

undefined4
FUN_0c44e4e4(ushort param_1,undefined1 param_2,int param_3,int param_4,short param_5,int param_6,
            undefined4 param_7)

{
  undefined4 uVar1;
  undefined2 *puVar2;
  
  if (((((param_1 & 0xff00) == 0x800) && ((param_3 == 0 || (param_4 != 0)))) &&
      ((param_5 == 0 || (param_6 != 0)))) &&
     ((cRam200bc1f8 != '\0' &&
      (puVar2 = (undefined2 *)FUN_0c10e820(0x20), puVar2 != (undefined2 *)0x0)))) {
    *puVar2 = 0x511;
    *(undefined1 *)(puVar2 + 5) = 0x19;
    puVar2[4] = param_1;
    *(undefined1 *)((int)puVar2 + 0xb) = param_2;
    puVar2[6] = (short)param_3;
    *(int *)(puVar2 + 8) = param_4;
    puVar2[10] = param_5;
    *(int *)(puVar2 + 0xc) = param_6;
    *(undefined4 *)(puVar2 + 0xe) = param_7;
    FUN_0c1166b8();
    uVar1 = 0;
  }
  else {
    uVar1 = 3;
  }
  return uVar1;
}


