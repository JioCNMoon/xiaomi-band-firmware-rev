// FUN_0c74847c @ 0xc74847c  (thumb)

void FUN_0c74847c(undefined4 *param_1,uint param_2,uint param_3,uint param_4)

{
  ushort *puVar1;
  ushort *puVar2;
  undefined4 uVar3;
  
  for (puVar2 = (ushort *)*param_1; puVar2 != (ushort *)0x0; puVar2 = *(ushort **)(puVar2 + -2)) {
    if (param_2 == *puVar2) {
      puVar1 = puVar2;
      if (puVar2[1] < 5) {
        uVar3 = *(undefined4 *)(puVar2 + -2);
        FUN_0c72af30(param_1,puVar2);
        puVar1 = (ushort *)FUN_0c72add4(9);
        puVar1[1] = 5;
        *puVar1 = (ushort)param_2;
        FUN_0c72ae34(param_1,uVar3,puVar1);
        status_init(puVar2 + -2);
      }
      goto LAB_0c7484d6;
    }
    if (param_2 < *puVar2) break;
  }
  puVar1 = (ushort *)FUN_0c72add4(9);
  puVar1[1] = 5;
  *puVar1 = (ushort)param_2;
  FUN_0c72ae34(param_1,puVar2,puVar1);
LAB_0c7484d6:
  *(char *)(puVar1 + 4) = (char)param_4;
  *(uint *)(puVar1 + 2) =
       (param_3 & 0x1f) << 3 | 2 | (param_4 >> 0x18) << 8 | (param_4 >> 0x10 & 0xff) << 0x10 |
       (param_4 >> 8) << 0x18;
  return;
}


