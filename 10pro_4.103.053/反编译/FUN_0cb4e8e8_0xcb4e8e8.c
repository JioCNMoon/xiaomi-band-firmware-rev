// FUN_0cb4e8e8 @ 0xcb4e8e8  (thumb)

int FUN_0cb4e8e8(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined4 unaff_r4;
  
  iVar1 = FUN_0cb4ebcc(piRam2014c37c);
  if (iVar1 != 0) {
    return iVar1;
  }
  puVar2 = (undefined4 *)*piRam2014c37c;
  if (puVar2 != (undefined4 *)0x0) {
    uRam2014c4c8 = *puVar2;
    func_0x0cbbb388(0x2014c4d2,(int)puVar2 + 10,6,uRam2014c4c8,piRam2014c37c,unaff_r4);
    uRam2014c4dc = puVar2[5];
    uRam2014c4e0 = puVar2[6];
    uRam2014c4e4 = puVar2[7];
    uRam2014c4cc = puVar2[1];
    uRam2014c4d8 = *(undefined1 *)(puVar2 + 4);
    puVar3 = (undefined1 *)((int)puVar2 + 0x1f);
    uRam2014c4d0 = (undefined2)puVar2[2];
    puVar4 = (undefined1 *)0x2014c4e8;
    do {
      puVar3 = puVar3 + 1;
      puVar5 = puVar4 + 1;
      *puVar4 = *puVar3;
      puVar4 = puVar5;
    } while (puVar5 != (undefined1 *)0x2014c503);
    return 0;
  }
  return -2;
}


