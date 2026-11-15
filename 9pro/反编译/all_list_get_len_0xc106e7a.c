// all_list_get_len @ 0xc106e7a  (thumb)

uint all_list_get_len(void)

{
  byte bVar1;
  uint *puVar2;
  uint uVar3;
  
  puVar2 = (uint *)FUN_0c0ffbb0();
  bVar1 = (byte)puVar2[2];
  uVar3 = bVar1 & 0x3f;
  if (uVar3 == 7) {
LAB_0c106e94:
    uVar3 = FUN_0c1055ee();
  }
  else {
    if (uVar3 != 0x16) {
      if (uVar3 == 2) goto LAB_0c106e94;
      if ((bVar1 & 0x40) == 0) {
        return bVar1 & 0x40;
      }
    }
    uVar3 = *puVar2;
  }
  return uVar3;
}


