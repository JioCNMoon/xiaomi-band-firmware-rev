// FUN_0c110430 @ 0xc110430  (thumb)

char FUN_0c110430(undefined4 param_1,uint param_2,uint param_3,int param_4)

{
  char cVar1;
  undefined2 *puVar2;
  undefined1 unaff_r4;
  int unaff_r6;
  char in_CY;
  
  while( true ) {
    if (in_CY != '\0') {
      return '\x03';
    }
    if (*(char *)(param_4 + 0x18) == -0x40) break;
    param_3 = param_3 + 1;
    param_4 = param_4 + 0x3c;
    in_CY = param_2 <= param_3;
  }
  puVar2 = (undefined2 *)FUN_0c10e820(10);
  if (puVar2 == (undefined2 *)0x0) {
    return '\x03';
  }
  *(undefined1 *)((int)puVar2 + 9) = unaff_r4;
  *puVar2 = 0x206;
  *(undefined1 *)(puVar2 + 4) = 0xc0;
  *(undefined1 *)(unaff_r6 + 0x149) = unaff_r4;
  FUN_0c1166b8();
  FUN_0c110210(uRam200bb7f0,12000);
  cVar1 = cRam200bbc30;
  if (cRam200bbc30 != '\0') {
    FUN_0c06b0e8(3,0x2c64d3f6,cRam200bbc30);
    return cVar1;
  }
  return '\0';
}


