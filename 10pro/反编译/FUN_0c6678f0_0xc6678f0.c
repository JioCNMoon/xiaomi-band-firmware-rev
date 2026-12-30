// FUN_0c6678f0 @ 0xc6678f0  (thumb)

undefined4
FUN_0c6678f0(ushort param_1,uint param_2,undefined1 param_3,int param_4,int param_5,short param_6,
            int param_7,undefined4 param_8)

{
  undefined2 *puVar1;
  
  if ((((((param_1 & 0xff00) == 0x800) && (1 < param_2)) && ((param_4 == 0 || (param_5 != 0)))) &&
      (((param_6 == 0 || (param_7 != 0)) && (cRam20127fe8 != '\0')))) &&
     (puVar1 = (undefined2 *)FUN_0c660614(0x20), puVar1 != (undefined2 *)0x0)) {
    puVar1[4] = param_1;
    *(int *)(puVar1 + 8) = param_5;
    *(char *)(puVar1 + 5) = (char)param_2;
    *(int *)(puVar1 + 0xc) = param_7;
    *(undefined1 *)((int)puVar1 + 0xb) = param_3;
    *(undefined4 *)(puVar1 + 0xe) = param_8;
    puVar1[6] = (short)param_4;
    puVar1[10] = param_6;
    *puVar1 = 0x511;
    FUN_0c66b65c();
    return 0;
  }
  return 3;
}


