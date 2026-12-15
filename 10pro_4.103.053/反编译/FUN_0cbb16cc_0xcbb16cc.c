// FUN_0cbb16cc @ 0xcbb16cc  (thumb)

undefined4 FUN_0cbb16cc(char *param_1,int param_2)

{
  char cVar1;
  ushort uVar2;
  undefined4 uVar3;
  char cVar4;
  char *pcVar5;
  uint uVar6;
  
  switch(*(undefined1 *)(param_2 + 3)) {
  case 8:
    cVar4 = '\x01';
    break;
  case 9:
    cVar4 = '\x02';
    break;
  case 10:
    uVar2 = *(ushort *)(param_1 + 0x28);
    if (uVar2 != 8) {
      *(ushort *)(param_1 + 0x28) = uVar2 + 1;
      *(ushort *)(param_1 + 0x26) = (ushort)(1 << (uVar2 & 0xff)) | *(ushort *)(param_1 + 0x26);
      return 0;
    }
    FUN_0cb5f1e4(0x2cd75a34);
    return 0xffffffff;
  case 0xb:
    cVar4 = '\x03';
    break;
  case 0xc:
    if (*(ushort *)(param_1 + 0x28) == 0) {
      FUN_0cb5f1e4(0x2cd75a68);
      return 0xffffffff;
    }
    uVar6 = *(ushort *)(param_1 + 0x28) - 1;
    *(short *)(param_1 + 0x28) = (short)uVar6;
    *(ushort *)(param_1 + 0x26) = *(ushort *)(param_1 + 0x26) & ~(ushort)(1 << (uVar6 & 0xff));
  default:
    return 0;
  }
  pcVar5 = (char *)**(undefined4 **)(param_1 + 0x2c);
  cVar1 = *param_1;
  do {
    if (pcVar5 == (char *)0x0) {
      pcVar5 = (char *)FUN_0cb5fbec(2);
      if (pcVar5 == (char *)0x0) {
        uVar3 = 0xffffffff;
      }
      else {
        FUN_0cb5f1e4(0x2cd759d8,cVar1,cVar4);
        pcVar5[1] = cVar1;
        *pcVar5 = cVar4;
        FUN_0cb5fc0c(*(undefined4 *)(param_1 + 0x2c),pcVar5);
LAB_0cbb1692:
        uVar3 = 0;
      }
      return uVar3;
    }
    if ((*pcVar5 == cVar4) && (pcVar5[1] == cVar1)) {
      FUN_0cb5f1e4(0x2cd75a04,cVar1,cVar4);
      goto LAB_0cbb1692;
    }
    pcVar5 = *(char **)(pcVar5 + -8);
  } while( true );
}


