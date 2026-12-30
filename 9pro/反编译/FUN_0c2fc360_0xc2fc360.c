// FUN_0c2fc360 @ 0xc2fc360  (thumb)

undefined4 FUN_0c2fc360(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  bool bVar3;
  
  cVar1 = *(char *)(param_1 + 1);
  if (cVar1 == '\x02') {
    if (*(char *)(param_1 + 2) != '\0') {
      bVar3 = *(char *)(param_1 + 2) == '\x11';
LAB_0c2fc378:
      if (!bVar3) goto LAB_0c2fc37a;
    }
LAB_0c2fc396:
    uVar2 = FUN_0c2fc328();
  }
  else {
    if (cVar1 == '\x06') {
      if ((*(byte *)(param_1 + 2) < 0x12) &&
         (-1 < (-0x20042 >> (uint)*(byte *)(param_1 + 2)) << 0x1f)) goto LAB_0c2fc396;
    }
    else if (cVar1 == '\x01') {
      if (*(char *)(param_1 + 2) != '\0') {
        bVar3 = *(char *)(param_1 + 2) == '\x06';
        goto LAB_0c2fc378;
      }
      goto LAB_0c2fc396;
    }
LAB_0c2fc37a:
    uVar2 = 0xffffffa3;
  }
  return uVar2;
}


