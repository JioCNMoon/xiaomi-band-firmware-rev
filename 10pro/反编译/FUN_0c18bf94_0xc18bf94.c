// FUN_0c18bf94 @ 0xc18bf94  (thumb)

int FUN_0c18bf94(uint *param_1,uint *param_2)

{
  int iVar1;
  char cVar2;
  uint *puVar3;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  undefined1 auStack_20 [4];
  
  puVar3 = &uStack_50;
  func_0x0c4c8980(&uStack_50,0,0x30);
  do {
    cVar2 = *(char *)((int)param_1 + 0xf) + '\x01';
    *(char *)((int)param_1 + 0xf) = cVar2;
    if (((((cVar2 == '\0') &&
          (cVar2 = *(char *)((int)param_1 + 0xe) + '\x01', *(char *)((int)param_1 + 0xe) = cVar2,
          cVar2 == '\0')) &&
         (cVar2 = *(char *)((int)param_1 + 0xd) + '\x01', *(char *)((int)param_1 + 0xd) = cVar2,
         cVar2 == '\0')) &&
        (((cVar2 = (char)param_1[3] + '\x01', *(char *)(param_1 + 3) = cVar2, cVar2 == '\0' &&
          (cVar2 = *(char *)((int)param_1 + 0xb) + '\x01', *(char *)((int)param_1 + 0xb) = cVar2,
          cVar2 == '\0')) &&
         ((cVar2 = *(char *)((int)param_1 + 10) + '\x01', *(char *)((int)param_1 + 10) = cVar2,
          cVar2 == '\0' &&
          ((cVar2 = *(char *)((int)param_1 + 9) + '\x01', *(char *)((int)param_1 + 9) = cVar2,
           cVar2 == '\0' &&
           (cVar2 = (char)param_1[2] + '\x01', *(char *)(param_1 + 2) = cVar2, cVar2 == '\0'))))))))
       && ((cVar2 = *(char *)((int)param_1 + 7) + '\x01', *(char *)((int)param_1 + 7) = cVar2,
           cVar2 == '\0' &&
           (((((cVar2 = *(char *)((int)param_1 + 6) + '\x01', *(char *)((int)param_1 + 6) = cVar2,
               cVar2 == '\0' &&
               (cVar2 = *(char *)((int)param_1 + 5) + '\x01', *(char *)((int)param_1 + 5) = cVar2,
               cVar2 == '\0')) &&
              (cVar2 = (char)param_1[1] + '\x01', *(char *)(param_1 + 1) = cVar2, cVar2 == '\0')) &&
             ((cVar2 = *(char *)((int)param_1 + 3) + '\x01', *(char *)((int)param_1 + 3) = cVar2,
              cVar2 == '\0' &&
              (cVar2 = *(char *)((int)param_1 + 2) + '\x01', *(char *)((int)param_1 + 2) = cVar2,
              cVar2 == '\0')))) &&
            (cVar2 = *(char *)((int)param_1 + 1) + '\x01', *(char *)((int)param_1 + 1) = cVar2,
            cVar2 == '\0')))))) {
      *(char *)param_1 = (char)*param_1 + '\x01';
    }
    iVar1 = FUN_0c181f2c(param_1 + 8,1,param_1,puVar3);
    if (iVar1 != 0) goto LAB_0c18c0f2;
    puVar3 = (uint *)((int)puVar3 + 0x10);
  } while (puVar3 != (uint *)auStack_20);
  uStack_48 = param_2[2] ^ uStack_48;
  uStack_44 = param_2[3] ^ uStack_44;
  uStack_40 = param_2[4] ^ uStack_40;
  uStack_3c = param_2[5] ^ uStack_3c;
  uStack_38 = param_2[6] ^ uStack_38;
  uStack_50 = *param_2 ^ uStack_50;
  uStack_34 = param_2[7] ^ uStack_34;
  uStack_30 = param_2[8] ^ uStack_30;
  uStack_2c = param_2[9] ^ uStack_2c;
  uStack_28 = param_2[10] ^ uStack_28;
  uStack_24 = param_2[0xb] ^ uStack_24;
  uStack_4c = uStack_4c ^ param_2[1];
  iVar1 = FUN_0c180e4c(param_1 + 8,&uStack_50,0x100);
  if (iVar1 == 0) {
    *param_1 = uStack_30;
    param_1[1] = uStack_2c;
    param_1[2] = uStack_28;
    param_1[3] = uStack_24;
  }
LAB_0c18c0f2:
  FUN_0c1996f0(&uStack_50,0x30);
  return iVar1;
}


