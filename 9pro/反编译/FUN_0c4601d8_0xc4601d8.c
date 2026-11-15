//  @ 0xc4601d8  (thumb)

void FUN_0c4601d8(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  
  if (cRam200cada0 != '\0') {
    puVar4 = (undefined4 *)puRam200d2800[1];
    puVar1 = puRam200d2800;
    while (puVar3 = puVar4, puVar1 != (undefined4 *)0x200d27fc) {
      if ((*(char *)(puVar1 + 2) == '\x05') && (puVar1[3] == 1)) goto LAB_0c460222;
      puVar4 = (undefined4 *)puVar3[1];
      puVar1 = puVar3;
    }
    puVar1 = (undefined4 *)func_0x0c07110c(1,0x40);
    if (puVar1 == (undefined4 *)0x0) {
      func_0x0c06b0e8(3,0x2c77f250,0x2c6eeaad,0x2c79155d);
    }
    else {
LAB_0c460222:
      uVar5 = func_0x0c06b470(0);
      puVar4 = puVar1 + 4;
      func_0x0c068350(puVar4,0x30,0x2c76e702);
      iVar2 = func_0x0c434888(puVar4);
      func_0x0c068350(iVar2 + (int)puVar4,0x30 - iVar2,0x2c64bb12,0x2c5e42d2,uVar5);
      func_0x0c3e1a5c();
      iVar2 = func_0x0c434888(puVar4);
      func_0x0c068350(iVar2 + (int)puVar4,0x30 - iVar2,0x2c76e702);
      *(undefined1 *)(puVar1 + 2) = 5;
      puVar1[3] = 1;
      *puVar1 = puRam200d27fc;
      puVar1[1] = 0x200d27fc;
      *(undefined4 **)((int)puRam200d27fc + 4) = puVar1;
      puRam200d27fc = puVar1;
      func_0x0c06b0e8(6,0x2c77f270,0x2c6eeaad,0x2c79155d,*(undefined1 *)(puVar1 + 2),puVar1[3],
                      puVar4);
    }
  }
  return;
}


