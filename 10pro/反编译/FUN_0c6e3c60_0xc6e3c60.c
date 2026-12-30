// FUN_0c6e3c60 @ 0xc6e3c60  (thumb)

void FUN_0c6e3c60(void)

{
  char cVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  char *in_r3;
  char *unaff_r4;
  
  cVar1 = *in_r3;
  *unaff_r4 = cVar1;
  unaff_r4[1] = cRam20136e49;
  puVar3 = puRam201411b4;
  unaff_r4[2] = *(char *)(puRam201411b4 + 0x57b);
  *(undefined4 *)(unaff_r4 + 4) = *puVar3;
  unaff_r4[10] = *(char *)(puVar3 + 0x559);
  uVar2 = *(undefined2 *)((int)puVar3 + 0x1562);
  unaff_r4[0xb] = (char)uVar2;
  *(undefined2 *)(unaff_r4 + 0xc) = uVar2;
  unaff_r4[0x10] = *(char *)((int)puVar3 + 0x15da);
  unaff_r4[0xf] = *(char *)((int)puVar3 + 0x15d9);
  unaff_r4[0xe] = *(char *)(puVar3 + 0x576);
  unaff_r4[0x11] = (char)puVar3[0x5d4];
  *(int *)(unaff_r4 + 0x14) = (int)(puVar3[0x5b2] + puVar3[0x5c9]) / 2;
  unaff_r4[0x18] = cRam20136e4a;
  if ((cVar1 == '\x02') || (cVar1 == '\x04')) {
    unaff_r4[8] = *(char *)(puVar3 + 1);
    unaff_r4[9] = *(char *)((int)puVar3 + 0x1557);
  }
  return;
}


